#include "all-declarations-11.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18ConditionalJumpTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ConditionalJumpTerminator::method_enterTerminatorReferencedLabels (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                         const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                         GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 532)) ;
      GGS_U_33__32_ var_blockIndex_20084 ;
      const GGS_Ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mTargetLabelWhenTrue (), var_blockIndex_20084, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 533)) ;
      GGS_Ipic_31__38_Block var_b_20104 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_20084, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_20104, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 535)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_Ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
    test_4 = ioArgument_ioReferencedBlockSet.getter_contains (temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 541)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 541)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_6.readProperty_mTargetLabelWhenFalse ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 542)) ;
      GGS_U_33__32_ var_blockIndex_20466 ;
      const GGS_Ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_7.readProperty_mTargetLabelWhenFalse (), var_blockIndex_20466, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 543)) ;
      GGS_Ipic_31__38_Block var_b_20486 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_20466, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_20486, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 545)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18SingleInstructionTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SingleInstructionTerminator::method_enterTerminatorReferencedLabels (const GGS_SymbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                                           const GGS__5B_Ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                                           GGS_StringSet & /* ioArgument__5F_ioReferencedBlockSet */,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18AbstractConditionTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_AbstractConditionTerminator::method_enterTerminatorReferencedLabels (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                           const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                           GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_enterTerminatorReferencedLabels ((cPtr_Ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 567)) ;
  const GGS_Ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_enterTerminatorReferencedLabels ((cPtr_Ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 568)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_JSR.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::method_enterInstructionReferencedLabels (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                        const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                        GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 590)) ;
      GGS_U_33__32_ var_blockIndex_22391 ;
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mTargetLabel (), var_blockIndex_22391, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 591)) ;
      GGS_Ipic_31__38_Block var_b_22411 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_22391, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_22411, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 593)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_computed_rcall.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_enterInstructionReferencedLabels (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                                     const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                                     GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_34_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 607)) ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_22978 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_22978.hasCurrentObject ()) {
    callExtensionMethod_enterInstructionReferencedLabels ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_22978.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 613)) ;
    enumerator_22978.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_condition_skip_instruction.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::method_enterInstructionReferencedLabels (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                     const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                     GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_enterInstructionReferencedLabels ((cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 627)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_JSR.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                           const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                           const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                           const GGS_LocatedString constinArgument_inBlockLabel,
                                                                           GGS_Bool & outArgument_outOptimizationDone,
                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                           GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                           GGS_Bool & outArgument_outNOPsubstitution,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  outArgument_outOptimizedInstruction = temp_0 ;
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_U_33__32_ var_targetBlockIndex_24862 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_1.readProperty_mTargetLabel (), var_targetBlockIndex_24862, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 670)) ;
  GGS_Ipic_31__38_Block var_targetBloc_24886 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_24862, inCompiler COMMA_HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inOptimizeFlagStruct.readProperty_mRemoveEmptyRoutine ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 673)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (var_targetBloc_24886.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outOptimizationDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [E] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)) ;
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to empty ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)).add_operation (GGS_String (" routine deleted"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 680)) ;
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_Ipic_31__38_InstructionWithNoOperand::init_21__21_ (temp_4.readProperty_mInstructionLocation (), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_nop (SOURCE_FILE ("ipic18_optimize_block.galgas4", 681)), inCompiler COMMA_HERE) ;
      outArgument_outNOPsubstitution = GGS_Bool (true) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoRETLWreplacedByMOVLW ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 684)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (var_targetBloc_24886.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_Ipic_31__38_RetlwTerminator temp_6 ;
        if (var_targetBloc_24886.readProperty_mTerminator ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (var_targetBloc_24886.readProperty_mTerminator ().ptr ())) {
            temp_6 = (cPtr_Ipic_31__38_RetlwTerminator *) var_targetBloc_24886.readProperty_mTerminator ().ptr () ;
          }else{
            inCompiler->castError ("Ipic_31__38_RetlwTerminator", var_targetBloc_24886.readProperty_mTerminator ().ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 688)) ;
          }
        }
        GGS_Ipic_31__38_RetlwTerminator var_t_25915 = temp_6 ;
        outArgument_outOptimizationDone = GGS_Bool (true) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [R] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)) ;
        const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to RETLW ").add_operation (temp_7.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)).add_operation (GGS_String (" routine transformed to MOVLW"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 692)) ;
        const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_8 = this ;
        outArgument_outOptimizedInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_optimize_block.galgas4", 695)), var_t_25915.readProperty_mLiteralValue (), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 698)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24886.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (var_targetBloc_24886.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          outArgument_outOptimizedInstruction = var_targetBloc_24886.readProperty_mInstructionList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
          outArgument_outOptimizationDone = GGS_Bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [I] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)) ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to single instruction routine ").add_operation (temp_10.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)).add_operation (GGS_String (" replaced by this single instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 706)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_computed_rcall.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                        const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                                        const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                        const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                        GGS_Bool & outArgument_outOptimizationDone,
                                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                                        GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                        GGS_Bool & outArgument_outNOPsubstitution,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_optimizedInstructionList_27650 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_27739 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_27739.hasCurrentObject ()) {
    GGS_Bool var_opt_27770 = GGS_Bool (false) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27739.current (HERE).readProperty_mInstruction ().ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_2 ;
        if (enumerator_27739.current (HERE).readProperty_mInstruction ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_Ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27739.current (HERE).readProperty_mInstruction ().ptr ())) {
            temp_2 = (cPtr_Ipic_31__38__5F_intermediate_5F_JSR *) enumerator_27739.current (HERE).readProperty_mInstruction ().ptr () ;
          }else{
            inCompiler->castError ("Ipic_31__38__5F_intermediate_5F_JSR", enumerator_27739.current (HERE).readProperty_mInstruction ().ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 729)) ;
          }
        }
        GGS_Ipic_31__38__5F_intermediate_5F_JSR var_jsr_27855 = temp_2 ;
        GGS_U_33__32_ var_targetBlockIndex_27988 ;
        constinArgument_inSymbolTable.method_searchKey (var_jsr_27855.readProperty_mTargetLabel (), var_targetBlockIndex_27988, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 730)) ;
        GGS_Ipic_31__38_Block var_targetBloc_28016 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_27988, inCompiler COMMA_HERE) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (var_targetBloc_28016.readProperty_mTerminator ().ptr ())).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_28016.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 733)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 732)).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_28016.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 735)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 734)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                var_opt_27770 = GGS_Bool (true) ;
                outArgument_outOptimizationDone = GGS_Bool (true) ;
                var_optimizedInstructionList_27650.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::init_21__21_ (var_jsr_27855.readProperty_mInstructionLocation (), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [e] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (var_jsr_27855.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)).add_operation (GGS_String (" to empty routine replaced by BLANK 0"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 741)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_28016.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 743)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 742)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  GGS_Ipic_31__38_SequentialInstruction var_inst_28969 = var_targetBloc_28016.readProperty_mInstructionList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
                  GalgasBool test_6 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_6) {
                    test_6 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) var_inst_28969.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 745)).objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_6) {
                      var_opt_27770 = GGS_Bool (true) ;
                      outArgument_outOptimizationDone = GGS_Bool (true) ;
                      var_optimizedInstructionList_27650.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_inst_28969, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [i] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (var_jsr_27855.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)).add_operation (GGS_String (" to one instruction routine replaced by routine instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)) ;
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
      test_7 = var_opt_27770.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 756)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        var_optimizedInstructionList_27650.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (enumerator_27739.current (HERE).readProperty_mInstruction (), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)) ;
      }
    }
    enumerator_27739.gotoNextObject () ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_10 = this ;
      outArgument_outOptimizedInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_optimizedInstructionList_27650, temp_10.readProperty_mUsesRCALL (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_11 = this ;
    outArgument_outOptimizedInstruction = temp_11 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_BitTestSkip.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                          const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                          const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                          const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                          GGS_Bool & outArgument_outOptimizationDone,
                                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                                          GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                          GGS_Bool & outArgument_outNOPsubstitution,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_Ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_30618 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  GGS_Bool joker_30652 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_30618, joker_30652, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 783)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_30618, temp_3.readProperty_mSkipIfSet (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_6 = this ;
    outArgument_outOptimizedInstruction = temp_6 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_compare_register.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                  const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                                  const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                  const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                  GGS_Bool & outArgument_outOptimizationDone,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                  GGS_Bool & outArgument_outNOPsubstitution,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_Ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_31696 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_Bool joker_31730 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_31696, joker_31730, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 818)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_31696, temp_3.readProperty_mCompareInstruction (), temp_4.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
    outArgument_outOptimizedInstruction = temp_5 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_FDA.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                  const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                  const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                  const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                  GGS_Bool & outArgument_outOptimizationDone,
                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                  GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                  GGS_Bool & outArgument_outNOPsubstitution,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_Ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_32752 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  GGS_Bool joker_32786 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_32752, joker_32786, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 852)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_32752, temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_6 = this ;
    outArgument_outOptimizedInstruction = temp_6 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine instructionListOptimization?????!&!
//--------------------------------------------------------------------------------------------------

void routine_instructionListOptimization_3F__3F__3F__3F__3F__21__26__21_ (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                          const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                          const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                          const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ constinArgument_inInstructionList,
                                                                          const GGS_LocatedString constinArgument_inBlockLabel,
                                                                          GGS_Bool & outArgument_outOptimizationDone,
                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                          GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & outArgument_outOptimizedInstructionList,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone.drop () ; // Release 'out' argument
  outArgument_outOptimizedInstructionList.drop () ; // Release 'out' argument
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outOptimizedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33834 (constinArgument_inInstructionList) ;
  while (enumerator_33834.hasCurrentObject ()) {
    GGS_Bool var_optimizationDone_33999 ;
    GGS_Ipic_31__38_SequentialInstruction var_optimizedInstruction_34084 ;
    GGS_Bool var_nopsubstitution_34122 ;
    callExtensionMethod_optimizeInstruction ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_33834.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimizationDone_33999, ioArgument_ioListFileContents, var_optimizedInstruction_34084, var_nopsubstitution_34122, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 892)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationDone_33999.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outOptimizationDone = GGS_Bool (true) ;
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_nopsubstitution_34122.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 905)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outOptimizedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_optimizedInstruction_34084, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)) ;
      }
    }
    enumerator_33834.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlocks&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlocks_26__26_ (GGS_String & ioArgument_ioListFileContents,
                                                 GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_OptimizeFlagStruct var_optimizeFlagStruct_39853 = GGS_OptimizeFlagStruct::init_21__21__21__21__21__21__21_ (GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).getter_containsCharacter (GGS_Char (utf32 (69)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).getter_containsCharacter (GGS_Char (utf32 (82)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).getter_containsCharacter (GGS_Char (utf32 (74)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).getter_containsCharacter (GGS_Char (utf32 (77)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).getter_containsCharacter (GGS_Char (utf32 (73)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).getter_containsCharacter (GGS_Char (utf32 (105)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)), GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).getter_containsCharacter (GGS_Char (utf32 (101)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)), inCompiler COMMA_HERE) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BLOCK REPRESENTATION OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Optimization flags:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1074)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [D] Dead code elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1076)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [E] Empty routine elimination: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mRemoveEmptyRoutine (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [e] In Computed RCALL, empty routine call replaced by BLANK: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [I] Call to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [i] In Computed RCALL, rcall to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [J] JSR followed by RETURN replaced by JUMP: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mJSRfollowedByRETreplacedByJUMP (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [M] MOVLW followed by RETURN replaced by RETLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mMOVLWfollowedByRETreplacedByRETLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [P] JUMP propagation: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1083)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [R] Call to RETLW replaced by MOVLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39853.readProperty_mJSRtoRETLWreplacedByMOVLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] Useless test elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1085)) ;
  {
  routine_print_3F_ (GGS_String ("Optimizations:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1086)) ;
  }
  GGS_Bool var_optimizationDone_42536 = GGS_Bool (true) ;
  GGS_U_33__32_ var_optimizationPass_42573 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_42602 = true ;
  while (loop_42602) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationDone_42536.operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).boolEnum () ;
      loop_42602 = test_0 == GalgasBool::boolTrue ;
      if (loop_42602) {
        var_optimizationDone_42536 = GGS_Bool (false) ;
        var_optimizationPass_42573 = var_optimizationPass_42573.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1092)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n--- Pass ").add_operation (var_optimizationPass_42573.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (GGS_String (" blocks)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)) ;
        GGS_U_33__32_ var_blockCountBeforeOptimization_42856 = ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)) ;
        {
        routine_print_3F_ (GGS_String ("  Pass ").add_operation (var_optimizationPass_42573.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (GGS_String (" : "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (var_blockCountBeforeOptimization_42856.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (GGS_String (" blocks.\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)) ;
        }
        GGS_SymbolTableForBlockOptimization var_symbolTable_43076 = GGS_SymbolTableForBlockOptimization::init (HERE) ;
        UpEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_43137 (ioArgument_ioGeneratedBlockList) ;
        GGS_U_33__32_ index_43128 (uint32_t (0)) ;
        while (enumerator_43137.hasCurrentObject ()) {
          {
          var_symbolTable_43076.setter_insertKey (enumerator_43137.current (HERE).readProperty_mLabel (), index_43128, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1099)) ;
          }
          enumerator_43137.gotoNextObject () ;
          index_43128.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1098)) ;
        }
        GGS_StringSet var_referencedBlockSet_43306 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_43352 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43352.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_43352.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1104)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              extensionMethod_enterReferencedLabels (enumerator_43352.current (HERE), var_symbolTable_43076, ioArgument_ioGeneratedBlockList, var_referencedBlockSet_43306, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1105)) ;
            }
          }
          enumerator_43352.gotoNextObject () ;
        }
        GGS__5B_Ipic_31__38_Block_5D_ var_optimizedBlockList_43646 = GGS__5B_Ipic_31__38_Block_5D_::init (HERE) ;
        UpEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_43696 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43696.hasCurrentObject ()) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = var_referencedBlockSet_43306.getter_contains (enumerator_43696.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)).operator_or (GGS_Bool (ComparisonKind::notEqual, enumerator_43696.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_Ipic_31__38_Block var_optimizedBlock_44002 ;
              extensionMethod_optimize (enumerator_43696.current (HERE), var_symbolTable_43076, var_optimizeFlagStruct_39853, ioArgument_ioGeneratedBlockList, var_optimizationDone_42536, ioArgument_ioListFileContents, var_optimizedBlock_44002, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1116)) ;
              var_optimizedBlockList_43646.plusPlusAssignOperation (var_optimizedBlock_44002  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1124)) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [D] ").add_operation (enumerator_43696.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)).add_operation (GGS_String (": not referenced, deleted\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)) ;
            var_optimizationDone_42536 = GGS_Bool (true) ;
          }
          enumerator_43696.gotoNextObject () ;
        }
        ioArgument_ioGeneratedBlockList = var_optimizedBlockList_43646 ;
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization.\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1132)) ;
  {
  routine_print_3F_ (GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1133)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_withNoOperand.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_withNoOperand::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                    const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                    const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                    const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                    const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                    const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                    GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_withNoOperand temp_0 = this ;
  const GGS_Pic_31__38_Instruction_5F_withNoOperand temp_1 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38_InstructionWithNoOperand::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mKind (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FDA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FDA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                          const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_ConstantMap constinArgument_inConstantMap,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                          GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_5935 ;
  const GGS_Pic_31__38_Instruction_5F_FDA temp_0 = this ;
  const GGS_Pic_31__38_Instruction_5F_FDA temp_1 = this ;
  GGS_BitSliceTable joker_5964 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, temp_1.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 160)), var_ipicregisterdescription_5935, joker_5964, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 155)) ;
  const GGS_Pic_31__38_Instruction_5F_FDA temp_2 = this ;
  const GGS_Pic_31__38_Instruction_5F_FDA temp_3 = this ;
  const GGS_Pic_31__38_Instruction_5F_FDA temp_4 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), var_ipicregisterdescription_5935, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                         const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_6860 ;
  const GGS_Pic_31__38_Instruction_5F_FA temp_0 = this ;
  GGS_BitSliceTable joker_6889 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_6860, joker_6889, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 185)) ;
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code var_code_6925 ;
  const GGS_Pic_31__38_Instruction_5F_FA temp_1 = this ;
  switch (temp_1.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_6925 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 197)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_6925 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 198)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_code_6925 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_mulwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 199)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_code_6925 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_negf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 200)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_code_6925 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 201)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)), GGS_String ("*** INTERNAL ERROR ***"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)) ;
      var_code_6925.drop () ; // Release error dropped variable
    }
    break ;
  }
  const GGS_Pic_31__38_Instruction_5F_FA temp_3 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_code_6925, var_ipicregisterdescription_6860, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_MOVFF.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_MOVFF::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                            const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                            GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_sourceIPICregisterDescription_8232 ;
  const GGS_Pic_31__38_Instruction_5F_MOVFF temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_RegisterExpression *) temp_0.readProperty_mSourceRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_sourceIPICregisterDescription_8232, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 223)) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_destinationIPICregisterDescription_8498 ;
  const GGS_Pic_31__38_Instruction_5F_MOVFF temp_1 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_RegisterExpression *) temp_1.readProperty_mDestinationRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_destinationIPICregisterDescription_8498, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 230)) ;
  const GGS_Pic_31__38_Instruction_5F_MOVFF temp_2 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_sourceIPICregisterDescription_8232, var_destinationIPICregisterDescription_8498, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FBA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FBA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                          const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_ConstantMap constinArgument_inConstantMap,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                          GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_9383 ;
  GGS_BitSliceTable var_bitSliceTable_9431 ;
  const GGS_Pic_31__38_Instruction_5F_FBA temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_9383, var_bitSliceTable_9431, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 255)) ;
  GGS_U_33__32_ var_bitNumber_9599 ;
  const GGS_Pic_31__38_Instruction_5F_FBA temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_9431, var_bitNumber_9599, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 265)) ;
  const GGS_Pic_31__38_Instruction_5F_FBA temp_2 = this ;
  const GGS_Pic_31__38_Instruction_5F_FBA temp_3 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mBitOrientedOp (), var_ipicregisterdescription_9383, var_bitNumber_9599, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_literalOperation.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_literalOperation::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                       const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                       const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                       const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                       const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                       const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                       GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_10304 ;
  const GGS_Pic_31__38_Instruction_5F_literalOperation temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_10304, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 291)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_10304.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_10304.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 293)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_10304.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)).add_operation (GGS_String (" (should be between -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_literalOperation temp_4 = this ;
  const GGS_Pic_31__38_Instruction_5F_literalOperation temp_5 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralInstruction (), var_result_10304.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_fnop.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_fnop::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                           const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_11204 ;
  const GGS_Pic_31__38_Instruction_5F_fnop temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_11204, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 315)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_11204.objectCompare (GGS_S_36__34_ (int64_t (4095LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_11204.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 317)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_fnop temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_11204.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)).add_operation (GGS_String (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_fnop temp_4 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), var_result_11204.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 323)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LFSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LFSR::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                           const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Pic_31__38_Instruction_5F_LFSR temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mFSRindex ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_LFSR temp_2 = this ;
      const GGS_Pic_31__38_Instruction_5F_LFSR temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFSRindex ().readProperty_location (), GGS_String ("the LFSR register idx (").add_operation (temp_3.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)).add_operation (GGS_String (") should be lower or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)) ;
    }
  }
  GGS_S_36__34_ var_result_12204 ;
  const GGS_Pic_31__38_Instruction_5F_LFSR temp_5 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_5.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_12204, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 342)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterThan, var_result_12204.objectCompare (GGS_S_36__34_ (int64_t (4095LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_12204.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 344)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Pic_31__38_Instruction_5F_LFSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_12204.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)).add_operation (GGS_String (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_LFSR temp_9 = this ;
  const GGS_Pic_31__38_Instruction_5F_LFSR temp_10 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mFSRindex (), var_result_12204.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 350)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JSR::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                          const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                          const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                          const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                          GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_13059 ;
  GGS_U_33__32_ var_requiredBank_13080 ;
  GGS_U_33__32_ var_returnedBank_13103 ;
  GGS_Bool var_preservesBank_13127 ;
  const GGS_Pic_31__38_Instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_13059, var_requiredBank_13080, var_returnedBank_13103, var_preservesBank_13127, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 366)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_13080.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_13080.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_JSR temp_2 = this ;
      GGS_String var_errorMessage_13220 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (var_requiredBank_13080.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)) ;
      var_errorMessage_13220.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 369)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 370)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_13220.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 371)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_13220.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)) ;
      }
      const GGS_Pic_31__38_Instruction_5F_JSR temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_13220, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 375)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_13059.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Pic_31__38_Instruction_5F_JSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a BRA, GOTO, Bcc or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 378)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_13127.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 380)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_13103 ;
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = constinArgument_inShouldPreserveBSR.boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_Pic_31__38_Instruction_5F_JSR temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("the routine call should preserve bank selection"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 383)) ;
        }
      }
    }
  }
  const GGS_Pic_31__38_Instruction_5F_JSR temp_13 = this ;
  const GGS_Pic_31__38_Instruction_5F_JSR temp_14 = this ;
  const GGS_Pic_31__38_Instruction_5F_JSR temp_15 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (temp_13.readProperty_mInstructionLocation (), temp_14.readProperty_mTargetLabel (), temp_15.readProperty_mKind (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_checkbank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checkbank::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Pic_31__38_Instruction_5F_checkbank temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mBankIndex ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_checkbank temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("Bank index should be <= 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 414)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 415)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_Pic_31__38_Instruction_5F_checkbank temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: there is no selected bank"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 416)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_Pic_31__38_Instruction_5F_checkbank temp_8 = this ;
        test_7 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (temp_8.readProperty_mBankIndex ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_Pic_31__38_Instruction_5F_checkbank temp_9 = this ;
          const GGS_Pic_31__38_Instruction_5F_checkbank temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: the selected bank is ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (GGS_String (", required bank is "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (temp_10.readProperty_mBankIndex ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)) ;
        }
      }
    }
  }
  const GGS_Pic_31__38_Instruction_5F_checkbank temp_12 = this ;
  ioArgument_ioCurrentBank = temp_12.readProperty_mBankIndex () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_checknobank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checknobank::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                 GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                 const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                 const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                 const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                 const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                 GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                 GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                 GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                 const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 442)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_checknobank temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("checknobank fail: the ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)).add_operation (GGS_String (" bank is selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 444)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18PiccoloSimpleInstruction.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_PiccoloSimpleInstruction::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_RoutineMap constinArgument_inRoutineMap,
                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                               const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                               const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_SequentialInstruction var_instruction_17003 ;
  const GGS_Pic_31__38_PiccoloSimpleInstruction temp_0 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_0.ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_instruction_17003, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 466)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_instruction_17003, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FOREVER.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FOREVER::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                             GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                             const GGS_RoutineMap constinArgument_inRoutineMap,
                                                             const GGS_RegisterTable constinArgument_inRegisterTable,
                                                             const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                             const GGS_ConstantMap constinArgument_inConstantMap,
                                                             const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                             GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                             GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_LocatedString & ioArgument_ioBlockLabel,
                                                             GGS_String & ioArgument_ioListFileContents,
                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                             const GGS_RoutineKind constinArgument_inRoutineKind,
                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 500)) ;
    }
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 503)) ;
    }
    break ;
  }
  GGS_U_33__32_ var_finalBank_18059 = ioArgument_ioCurrentBank ;
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_4 = this ;
  GGS_LocatedString var_loopLabel_18118 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 508)) ;
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_5 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 511)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_loopLabel_18118, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 514)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 515)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 510)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_loopLabel_18118 ;
  {
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_6 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_6.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 521)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_Pic_31__38_Instruction_5F_FOREVER temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mEndOfInstructionList (), GGS_String ("\"forever\" instruction list execution is endless"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 541)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    const GGS_Pic_31__38_Instruction_5F_FOREVER temp_10 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 544)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), var_loopLabel_18118, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 547)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 548)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 543)) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_18059)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_Pic_31__38_Instruction_5F_FOREVER temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEndOfInstructionList (), GGS_String ("\"forever\" instruction list does not leave bank selection unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 554)) ;
    }
  }
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 557)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_nobanksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_nobanksel::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_nobanksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"nobank\" here: bank selection should be preserved (use it in a \"banksave\" construct)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 579)) ;
    }
  }
  ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 581)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_savebank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_savebank::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                              GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                              const GGS_RoutineMap constinArgument_inRoutineMap,
                                                              const GGS_RegisterTable constinArgument_inRegisterTable,
                                                              const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                              const GGS_ConstantMap constinArgument_inConstantMap,
                                                              const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                              GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                              GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                              GGS_LocatedString & ioArgument_ioBlockLabel,
                                                              GGS_String & ioArgument_ioListFileContents,
                                                              GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                              const GGS_RoutineKind constinArgument_inRoutineKind,
                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RegisterExpression var_bsrregister_21343 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("BSR"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 606)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 607)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 608)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_bsr_5F_ipicregisterdescription_21642 ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_RegisterExpression *) var_bsrregister_21343.ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_bsr_5F_ipicregisterdescription_21642, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 610)) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_save_5F_IPICregisterDescription_21937 ;
  const GGS_Pic_31__38_Instruction_5F_savebank temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_RegisterExpression *) temp_0.readProperty_mRegister ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_save_5F_IPICregisterDescription_21937, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 618)) ;
  const GGS_Pic_31__38_Instruction_5F_savebank temp_1 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_bsr_5F_ipicregisterdescription_21642, var_save_5F_IPICregisterDescription_21937, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 631)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 626)) ;
  GGS_U_33__32_ var_finalBank_22281 = ioArgument_ioCurrentBank ;
  {
  const GGS_Pic_31__38_Instruction_5F_savebank temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_22281, GGS_Bool (false), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 636)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_savebank temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfSaveBankInstruction (), GGS_String ("useless saving: execution does not reach the end of \"savebank\" instruction list"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 655)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_savebank temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_save_5F_IPICregisterDescription_21937, var_bsr_5F_ipicregisterdescription_21642, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 663)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 658)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_repetitionStatique.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_repetitionStatique::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                        GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                        const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                        const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                        const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                        const GGS_ConstantMap constinArgument_inConstantMap,
                                                                        const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                        GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                        GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                        GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                        GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                        const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                        const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_23914 ;
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_23914, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 686)) ;
  GGS_S_36__34_ var_upperBound_24021 ;
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_1 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_24021, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 687)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_23914.objectCompare (var_upperBound_24021)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_23914.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (var_upperBound_24021.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_24021.subtract_operation (var_lowerBound_23914, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 691)).objectCompare (GGS_S_36__34_ (int64_t (16777215LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_24021.subtract_operation (var_lowerBound_23914, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).add_operation (GGS_String (") too large (should be <= 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)) ;
      }
    }
  }
  GGS_U_33__32_ var_finalBank_24457 = ioArgument_ioCurrentBank ;
  GGS_ConstantMap var_tempConstantMap_24495 = constinArgument_inConstantMap ;
  {
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_8 = this ;
  var_tempConstantMap_24495.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_23914, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 697)) ;
  }
  {
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_9 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_9.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_tempConstantMap_24495, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_24457, GGS_Bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 698)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("useless do: execution does not reach the end of enclosed instruction list"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 717)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_Bool (ComparisonKind::notEqual, var_finalBank_24457.objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list should not modify bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 720)) ;
    }
  }
  GGS_S_36__34_ var_idx_25331 = var_lowerBound_23914.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 723)) ;
  bool loop_25354 = true ;
  while (loop_25354) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      GGS_Bool test_17 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_25331.objectCompare (var_upperBound_24021)) ;
      if (GalgasBool::boolTrue == test_17.boolEnum ()) {
        test_17 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_16 = test_17.boolEnum () ;
      loop_25354 = test_16 == GalgasBool::boolTrue ;
      if (loop_25354) {
        GGS_ConstantMap var_constantMap_25429 = constinArgument_inConstantMap ;
        {
        const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_18 = this ;
        var_constantMap_25429.setter_insertKey (temp_18.readProperty_mConstantName (), var_idx_25331, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 726)) ;
        }
        {
        const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_19 = this ;
        routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_19.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_25429, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, GGS_Bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 727)) ;
        }
        var_idx_25331.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 745)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_banksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_banksel::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                             GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                             const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                             const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                             const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_banksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 768)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Pic_31__38_Instruction_5F_banksel temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_banksel temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mBankIndex ().readProperty_location (), GGS_String ("selected bank idx should be lower or equal to 15"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 771)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 772)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_Pic_31__38_Instruction_5F_banksel temp_8 = this ;
      test_7 = GGS_Bool (ComparisonKind::notEqual, temp_8.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_Pic_31__38_Instruction_5F_banksel temp_9 = this ;
        ioArgument_ioCurrentBank = temp_9.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        const GGS_Pic_31__38_Instruction_5F_banksel temp_10 = this ;
        const GGS_Pic_31__38_Instruction_5F_banksel temp_11 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mBankIndex (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_Pic_31__38_Instruction_5F_banksel temp_13 = this ;
        test_12 = temp_13.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_Pic_31__38_Instruction_5F_banksel temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticWarning (temp_14.readProperty_mBankIndex ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_banksel_register.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_banksel_5F_register::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                         const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                                         const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                         GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                         GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                         const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 801)) ;
    }
  }
  GGS_U_33__32_ var_registerAddress_28343 ;
  const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_3 = this ;
  callExtensionMethod_getRegisterAddress ((cPtr_RegisterExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), ioArgument_ioUsedRegisters, var_registerAddress_28343, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 803)) ;
  GGS_U_33__32_ var_newBank_28458 = var_registerAddress_28343.right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 811)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_newBank_28458)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioCurrentBank = var_newBank_28458 ;
      const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_5 = this ;
      const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_5.readProperty_mInstructionLocation (), GGS_LocatedU_33__32_::init_21__21_ (var_newBank_28458, temp_6.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 818)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 814)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_8 = this ;
      test_7 = temp_8.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_Pic_31__38_Instruction_5F_banksel_5F_register temp_9 = this ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticWarning (temp_9.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (var_newBank_28458.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_TBLRD.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLRD::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                            GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_TBLRD temp_0 = this ;
  const GGS_Pic_31__38_Instruction_5F_TBLRD temp_1 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mOption (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_TBLWT.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLWT::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                            GGS_Ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_TBLWT temp_0 = this ;
  const GGS_Pic_31__38_Instruction_5F_TBLWT temp_1 = this ;
  outArgument_outInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mOption (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_MNOP.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_MNOP::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                          const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                          const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Pic_31__38_Instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 881)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_MNOP temp_4 = this ;
  const GGS_Pic_31__38_Instruction_5F_MNOP temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 888)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 884)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_NOPBRA.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_NOPBRA::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                            const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                            const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                            GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Pic_31__38_Instruction_5F_NOPBRA temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Pic_31__38_Instruction_5F_NOPBRA temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 912)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_NOPBRA temp_4 = this ;
  const GGS_Pic_31__38_Instruction_5F_NOPBRA temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 919)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 915)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LTBLPTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LTBLPTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                             GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_RegisterTable constinArgument_inRegisterTable,
                                                             const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_ConstantMap constinArgument_inConstantMap,
                                                             const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                             const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_32746 ;
  const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_32746, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 941)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_32746.objectCompare (GGS_S_36__34_ (int64_t (16777215LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_32746.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 943)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_32746.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)).add_operation (GGS_String (" (should be between 0 and 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)) ;
    }
  }
  GGS_U_33__32_ var_address_32965 = var_result_32746.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 946)) ;
  const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_4 = this ;
  GGS_RegisterExpression var_tblptru_33015 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 950)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 951)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_33351 ;
  GGS_BitSliceTable joker_33383 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptru_33015.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33351, joker_33383, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 953)) ;
  GGS_U_33__32_ var_upper_33419 = var_address_32965.right_shift_operation (GGS_BigInt::bigintFromU64 (16UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 963)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, var_upper_33419.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 967)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 970)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 965)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::equal, var_upper_33419.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_8 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 975)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 978)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 973)) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 983)), var_upper_33419, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 986)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 981)) ;
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_10 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 990)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 993)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 988)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_11 = this ;
  GGS_RegisterExpression var_tblptrh_34380 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 999)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1000)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_34705 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrh_34380.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33351, joker_34705, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1002)) ;
  GGS_U_33__32_ var_high_34741 = var_address_32965.right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)) ;
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, var_high_34741.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_13 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_13.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1016)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1019)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1014)) ;
    }
  }
  if (GalgasBool::boolFalse == test_12) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, var_high_34741.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_15 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_15.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1024)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1027)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1022)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_16 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1032)), var_high_34741, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1035)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1030)) ;
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_17 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1039)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1042)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1037)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_18 = this ;
  GGS_RegisterExpression var_tblptrl_35705 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1048)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1049)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_36029 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrl_35705.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33351, joker_36029, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1051)) ;
  GGS_U_33__32_ var_low_36065 = var_address_32965.operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1061)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::equal, var_low_36065.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_20 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1065)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1068)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1063)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::equal, var_low_36065.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_22 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1073)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1076)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1071)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_23 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_23.readProperty_mInstructionLocation (), GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1081)), var_low_36065, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1084)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1079)) ;
      const GGS_Pic_31__38_Instruction_5F_LTBLPTR temp_24 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_24.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1088)), var_outIPICregisterDescription_33351, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1091)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1086)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LDATA16PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                      GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                      const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                      const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                      const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                      const GGS_ConstantMap constinArgument_inConstantMap,
                                                                      const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_data_37719 ;
  GGS_Bool var_isData_38__37730 ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_37719, var_isData_38__37730, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1115)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__37730.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_String ("this data is a byte array; use ldata8ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1117)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_37719.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1120)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_String ("index should be < ").add_operation (var_data_37719.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_8 = this ;
  GGS_RegisterExpression var_tblptru_37985 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1126)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1127)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_38321 ;
  GGS_BitSliceTable joker_38353 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptru_37985.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38321, joker_38353, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1129)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_9 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_10 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1142)), GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1145)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1139)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1149)), var_outIPICregisterDescription_38321, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1152)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1147)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_13 = this ;
  GGS_RegisterExpression var_tblptrh_38788 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1158)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1159)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_39112 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrh_38788.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38321, joker_39112, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1161)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_14 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_15 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1174)), GGS_U_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1177)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1171)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1181)), var_outIPICregisterDescription_38321, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1184)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1179)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_18 = this ;
  GGS_RegisterExpression var_tblptrl_39545 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1190)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1191)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_39870 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrl_39545.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38321, joker_39870, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1193)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_19 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_20 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1206)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1209)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1203)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1213)), var_outIPICregisterDescription_38321, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1216)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1211)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LDATA8PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                  const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                  const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_ConstantMap constinArgument_inConstantMap,
                                                                  const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                  const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_data_41000 ;
  GGS_Bool var_isData_38__41011 ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_41000, var_isData_38__41011, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1239)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__41011.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1240)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_String ("this data is a 16-bit word array; use ldata16ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1241)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_41000.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_String ("index should be < ").add_operation (var_data_41000.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_8 = this ;
  GGS_RegisterExpression var_tblptru_41290 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1250)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1251)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_41626 ;
  GGS_BitSliceTable joker_41658 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptru_41290.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41626, joker_41658, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1253)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_9 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_10 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1269)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1263)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1273)), var_outIPICregisterDescription_41626, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1276)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1271)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_13 = this ;
  GGS_RegisterExpression var_tblptrh_42089 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1282)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1283)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_42413 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrh_42089.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41626, joker_42413, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1285)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_14 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_15 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1301)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1295)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1305)), var_outIPICregisterDescription_41626, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1308)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1303)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_18 = this ;
  GGS_RegisterExpression var_tblptrl_42842 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1314)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1315)), inCompiler COMMA_HERE) ;
  GGS_BitSliceTable joker_43167 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tblptrl_42842.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41626, joker_43167, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1317)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_19 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_20 = this ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1333)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1327)) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1337)), var_outIPICregisterDescription_41626, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1340)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1335)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JUMP.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMP::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                          const GGS_RoutineMap constinArgument_inRoutineMap,
                                                          const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_LocatedString & ioArgument_ioBlockLabel,
                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_44319 ;
  GGS_U_33__32_ var_requiredBank_44340 ;
  const GGS_Pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  GGS_U_33__32_ joker_44354 ; // Joker input parameter
  GGS_Bool joker_44358 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_44319, var_requiredBank_44340, joker_44354, joker_44358, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1363)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_44340.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_44340.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_JUMP temp_2 = this ;
      GGS_String var_errorMessage_44440 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (var_requiredBank_44340.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)) ;
      var_errorMessage_44440.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1366)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1367)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_44440.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1368)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_44440.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)) ;
      }
      const GGS_Pic_31__38_Instruction_5F_JUMP temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_44440, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1372)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_44319.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1374)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Pic_31__38_Instruction_5F_JUMP temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1375)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_JUMP temp_9 = this ;
  const GGS_Pic_31__38_Instruction_5F_JUMP temp_10 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1379)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1382)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1383)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1378)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1388)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_rcall.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                       const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                       const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                       const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_ConstantMap constinArgument_inConstantMap,
                                                                       const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                       const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                       const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_someReturnsBank_46025 = GGS_Bool (false) ;
  GGS_U_33__32_ var_returnedBankSelection_46062 = ioArgument_ioCurrentBank ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_46122 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_46122.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_46180 ;
    GGS_U_33__32_ var_requiredBank_46201 ;
    GGS_U_33__32_ var_returnedBank_46224 ;
    GGS_Bool var_preservesBank_46248 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_46122.current (HERE), var_isNoReturn_46180, var_requiredBank_46201, var_returnedBank_46224, var_preservesBank_46248, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1413)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_46201.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_46201.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_46345 = GGS_String ("the routine '").add_operation (enumerator_46122.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (var_requiredBank_46201.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)) ;
        var_errorMessage_46345.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1416)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1417)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_46345.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1418)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_46345.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_46122.current (HERE).readProperty_location (), var_errorMessage_46345, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1422)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_isNoReturn_46180.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_46122.current (HERE).readProperty_location (), GGS_String ("for being named in a computed rcall, the '").add_operation (enumerator_46122.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)).add_operation (GGS_String ("' routine should be declared without the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)) ;
      }
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = constinArgument_inShouldPreserveBSR.operator_and (var_preservesBank_46248.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_46122.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_46122.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)).add_operation (GGS_String ("' routine should preserved bank selection"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).operator_and (var_preservesBank_46248.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_someReturnsBank_46025.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1430)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              var_returnedBankSelection_46062 = var_returnedBank_46224 ;
              var_someReturnsBank_46025 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = GGS_Bool (ComparisonKind::notEqual, var_returnedBankSelection_46062.objectCompare (var_returnedBank_46224)).boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                GGS_String var_errorMessage_47224 = GGS_String ("the '").add_operation (enumerator_46122.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)).add_operation (GGS_String ("' routine returns "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)) ;
                GalgasBool test_11 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_11) {
                  test_11 = GGS_Bool (ComparisonKind::equal, var_returnedBank_46224.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1435)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_11) {
                    var_errorMessage_47224.plusAssignOperation(GGS_String ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1436)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_11) {
                  var_errorMessage_47224.plusAssignOperation(GGS_String ("bank selection set to  ").add_operation (var_returnedBank_46224.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)) ;
                }
                var_errorMessage_47224.plusAssignOperation(GGS_String (", but previous routine(s) return(s) "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1440)) ;
                GalgasBool test_12 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_12) {
                  test_12 = GGS_Bool (ComparisonKind::equal, var_returnedBankSelection_46062.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1441)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_12) {
                    var_errorMessage_47224.plusAssignOperation(GGS_String ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1442)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_12) {
                  var_errorMessage_47224.plusAssignOperation(GGS_String ("bank selection set to  ").add_operation (var_returnedBankSelection_46062.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)) ;
                }
                GenericArray <FixItDescription> fixItArray13 ;
                inCompiler->emitSemanticError (enumerator_46122.current (HERE).readProperty_location (), var_errorMessage_47224, fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1446)) ;
              }
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_14 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_14) {
          test_14 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).operator_and (var_preservesBank_46248 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).boolEnum () ;
          if (GalgasBool::boolTrue == test_14) {
          }
        }
      }
    }
    enumerator_46122.gotoNextObject () ;
  }
  ioArgument_ioCurrentBank = var_returnedBankSelection_46062 ;
  GGS_S_36__34_ var_size_47966 ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_15 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_15.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_47966, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1454)) ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::lowerThan, var_size_47966.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_17 = this ;
      GenericArray <FixItDescription> fixItArray18 ;
      inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_47966.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), fixItArray18  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)) ;
    }
  }
  if (GalgasBool::boolFalse == test_16) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::greaterThan, var_size_47966.objectCompare (GGS_S_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_20 = this ;
        GenericArray <FixItDescription> fixItArray21 ;
        inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_47966.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)).add_operation (GGS_String (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)) ;
      }
    }
    if (GalgasBool::boolFalse == test_19) {
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_23 = this ;
        test_22 = GGS_Bool (ComparisonKind::notEqual, var_size_47966.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)).objectCompare (temp_23.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_24 = this ;
          const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_25 = this ;
          GenericArray <FixItDescription> fixItArray26 ;
          inCompiler->emitSemanticError (temp_24.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_25.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (var_size_47966.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), fixItArray26  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)) ;
        }
      }
    }
  }
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_targetInstructionList_48491 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_27 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_48574 (temp_27.readProperty_mTargetLabels ()) ;
  while (enumerator_48574.hasCurrentObject ()) {
    var_targetInstructionList_48491.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (enumerator_48574.current (HERE).readProperty_location (), enumerator_48574.current (HERE), GGS_JumpInstructionKind::class_func_relative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)) ;
    enumerator_48574.gotoNextObject () ;
  }
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_28 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_29 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_28.readProperty_mInstructionLocation (), var_targetInstructionList_48491, temp_29.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1473)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1468)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_goto.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                      GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                      const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                      const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                      const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                      const GGS_ConstantMap constinArgument_inConstantMap,
                                                                      const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_49584 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_49584.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_49642 ;
    GGS_U_33__32_ var_requiredBank_49663 ;
    GGS_U_33__32_ joker_49677 ; // Joker input parameter
    GGS_Bool joker_49681 ; // Joker input parameter
    constinArgument_inRoutineMap.method_searchKey (enumerator_49584.current (HERE), var_isNoReturn_49642, var_requiredBank_49663, joker_49677, joker_49681, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1497)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_49663.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_49663.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_49767 = GGS_String ("the routine '").add_operation (enumerator_49584.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (var_requiredBank_49663.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)) ;
        var_errorMessage_49767.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1500)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1501)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_49767.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1502)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_49767.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_49584.current (HERE).readProperty_location (), var_errorMessage_49767, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1506)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, GGS_RoutineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_49642.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_49584.current (HERE).readProperty_location (), GGS_String ("for being named in a computed goto, the '").add_operation (enumerator_49584.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)).add_operation (GGS_String ("' routine should be declared with the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)) ;
      }
    }
    enumerator_49584.gotoNextObject () ;
  }
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed goto instruction"), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1516)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_50628 ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_8 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_8.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_50628, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1519)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::lowerThan, var_size_50628.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_50628.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::greaterThan, var_size_50628.objectCompare (GGS_S_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_50628.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)).add_operation (GGS_String (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_16 = this ;
        test_15 = GGS_Bool (ComparisonKind::notEqual, var_size_50628.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)).objectCompare (temp_16.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_17 = this ;
          const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_18 = this ;
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_18.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (var_size_50628.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)) ;
        }
      }
    }
  }
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_20 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_21 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_22 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1529)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_ComputedGotoTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), temp_21.readProperty_mTargetLabels (), temp_22.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1536)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1528)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1541)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_bra.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                     GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                     const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                     const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                     const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                     GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                     GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                     const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                     const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_allPreserveBankSetting_52235 = GGS_Bool (true) ;
  GGS_Bool var_allReturnBank_52278 = GGS_Bool (true) ;
  GGS_U_33__32_ var_returnedBankValue_52312 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1565)) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_52355 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_52355.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_52413 ;
    GGS_U_33__32_ var_requiredBank_52434 ;
    GGS_U_33__32_ var_returnedBank_52457 ;
    GGS_Bool var_preservesBank_52481 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_52355.current (HERE), var_isNoReturn_52413, var_requiredBank_52434, var_returnedBank_52457, var_preservesBank_52481, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1567)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_52434.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_52434.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_52608 = GGS_String ("the routine '").add_operation (enumerator_52355.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (var_requiredBank_52434.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)) ;
        var_errorMessage_52608.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1571)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1572)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_52608.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1573)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_52608.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_52355.current (HERE).readProperty_location (), var_errorMessage_52608, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1577)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_preservesBank_52481.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_allReturnBank_52278 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::notEqual, var_returnedBankValue_52312.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_returnedBankValue_52312.objectCompare (var_returnedBank_52457)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (enumerator_52355.current (HERE).readProperty_location (), GGS_String ("this routine ensures setting of bank '").add_operation (var_returnedBank_52457.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_String ("', but "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_String ("previous routine(s) ensure setting of bank '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (var_returnedBankValue_52312.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)).add_operation (GGS_String ("'."), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        var_allPreserveBankSetting_52235 = GGS_Bool (false) ;
        var_returnedBankValue_52312 = var_returnedBank_52457 ;
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, GGS_RoutineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_52413.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_52355.current (HERE).readProperty_location (), GGS_String ("for being named in a computed bra from a regular routine, the '").add_operation (enumerator_52355.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)).add_operation (GGS_String ("' routine should be declared without any \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)) ;
      }
    }
    enumerator_52355.gotoNextObject () ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_allReturnBank_52278.operator_and (var_allPreserveBankSetting_52235.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBankValue_52312 ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_allReturnBank_52278.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).operator_and (var_allPreserveBankSetting_52235.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_String ("invoked routine should either all preserve bank, eihter return the same selected bank"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1597)) ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_inShouldPreserveBSR.operator_and (var_allPreserveBankSetting_52235.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_String ("invoked routine(s) do(es) not preserve bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1600)) ;
    }
  }
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_16 = this ;
      GenericArray <FixItDescription> fixItArray17 ;
      inCompiler->emitSemanticError (temp_16.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed bra instruction"), fixItArray17  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1607)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_54393 ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_18 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_18.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_54393, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1610)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::lowerThan, var_size_54393.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_54393.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = GGS_Bool (ComparisonKind::greaterThan, var_size_54393.objectCompare (GGS_S_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_23 = this ;
        GenericArray <FixItDescription> fixItArray24 ;
        inCompiler->emitSemanticError (temp_23.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_54393.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)).add_operation (GGS_String (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), fixItArray24  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)) ;
      }
    }
    if (GalgasBool::boolFalse == test_22) {
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_26 = this ;
        test_25 = GGS_Bool (ComparisonKind::notEqual, var_size_54393.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)).objectCompare (temp_26.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_27 = this ;
          const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_28 = this ;
          GenericArray <FixItDescription> fixItArray29 ;
          inCompiler->emitSemanticError (temp_27.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_28.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (var_size_54393.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), fixItArray29  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)) ;
        }
      }
    }
  }
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_30 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_31 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_32 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1620)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_ComputedBraTerminator::init_21__21__21_ (temp_30.readProperty_mInstructionLocation (), temp_31.readProperty_mTargetLabels (), temp_32.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1627)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1619)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1632)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_retlw.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                       const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                       const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                       const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_ConstantMap constinArgument_inConstantMap,
                                                                       const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                       const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                       const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a \"noreturn\" routine does not accept computed retlw instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1656)) ;
    }
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed retlw instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1658)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_56386 ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_4 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_4.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_56386, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1661)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::lowerThan, var_size_56386.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_56386.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::greaterThan, var_size_56386.objectCompare (GGS_S_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_9 = this ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_56386.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)).add_operation (GGS_String (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_12 = this ;
        test_11 = GGS_Bool (ComparisonKind::notEqual, var_size_56386.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)).objectCompare (temp_12.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_13 = this ;
          const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("the constant list length (").add_operation (temp_14.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (var_size_56386.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)) ;
        }
      }
    }
  }
  GGS__5B_U_33__32__5D_ var_literalValues_56931 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_16 = this ;
  UpEnumerator__5B_ImmediatLocatedExpression_5D_ enumerator_56971 (temp_16.readProperty_mImmediateExpressionList ()) ;
  GGS_U_33__32_ index_56957 (uint32_t (0)) ;
  while (enumerator_56971.hasCurrentObject ()) {
    GGS_S_36__34_ var_v_57069 ;
    callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_56971.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_v_57069, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1672)) ;
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = GGS_Bool (ComparisonKind::greaterThan, var_v_57069.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_v_57069.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1673)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_18 = this ;
        GenericArray <FixItDescription> fixItArray19 ;
        inCompiler->emitSemanticError (temp_18.readProperty_mInstructionLocation (), GGS_String ("immediate value with idx ").add_operation (index_56957.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_String (" is evaluated as "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (var_v_57069.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_String (" (should be <= 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)) ;
      }
    }
    var_literalValues_56931.plusPlusAssignOperation (var_v_57069.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)) ;
    enumerator_56971.gotoNextObject () ;
    index_56957.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1671)) ;
  }
  const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_20 = this ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw temp_21 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1680)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_ComputedRETLWTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), var_literalValues_56931, temp_21.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1687)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1679)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1692)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JUMPCC.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMPCC::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_RoutineMap constinArgument_inRoutineMap,
                                                            const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_Pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_LocatedString & ioArgument_ioBlockLabel,
                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_58450 ;
  GGS_U_33__32_ var_requiredBank_58471 ;
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  GGS_U_33__32_ joker_58485 ; // Joker input parameter
  GGS_Bool joker_58489 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_58450, var_requiredBank_58471, joker_58485, joker_58489, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1713)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_58471.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_58471.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_2 = this ;
      GGS_String var_errorMessage_58571 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (var_requiredBank_58471.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)) ;
      var_errorMessage_58571.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1716)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1717)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_58571.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1718)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_58571.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)) ;
      }
      const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_58571, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1722)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_58450.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1724)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1725)) ;
    }
  }
  GGS_ConditionalBranchMode var_mode_59085 ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_10 = this ;
    test_9 = temp_10.readProperty_mIsBcc ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_mode_59085 = GGS_ConditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1730)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    var_mode_59085 = GGS_ConditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1732)) ;
  }
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_11 = this ;
  GGS_LocatedString var_label_30__59274 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1736)) ;
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_12 = this ;
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_13 = this ;
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_14 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1739)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_12.readProperty_mInstructionLocation (), temp_13.readProperty_mConditionalBranch (), temp_14.readProperty_mTargetLabel (), var_mode_59085, var_label_30__59274, var_mode_59085, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1749)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1738)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_label_30__59274 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_BitTest.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                   GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                   const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                   const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                   const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                   const GGS_ConstantMap constinArgument_inConstantMap,
                                                                   const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                   GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                   GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                   const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                   const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_60752 ;
  GGS_BitSliceTable var_bitSliceTable_60800 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_60752, var_bitSliceTable_60800, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1776)) ;
  GGS_U_33__32_ var_bitNumber_60968 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_60800, var_bitNumber_60968, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1786)) ;
  GGS_U_33__32_ var_currentBank_61023 = ioArgument_ioCurrentBank ;
  GGS_Ipic_31__38_SequentialInstruction var_embeddedInstruction_61317 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_61023, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_61317, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1795)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_61023.objectCompare (var_currentBank_61023)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1808)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_6 = this ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_61317, temp_7.readProperty_mSkipIfSet (), var_ipicregisterdescription_60752, var_bitNumber_60968, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1818)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1811)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_FA_SEMI_COLON.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                               GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                               const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                               const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                               const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                               GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code var_baseCode_62458 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  switch (temp_0.readProperty_mOpCode ().enumValue ()) {
  case GGS_If_5F_semi_5F_colon_5F_op::Enumeration::invalid:
    break ;
  case GGS_If_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfseq:
    {
      var_baseCode_62458 = GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfseq (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1842)) ;
    }
    break ;
  case GGS_If_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfsgt:
    {
      var_baseCode_62458 = GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfsgt (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1843)) ;
    }
    break ;
  case GGS_If_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfslt:
    {
      var_baseCode_62458 = GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfslt (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1844)) ;
    }
    break ;
  case GGS_If_5F_semi_5F_colon_5F_op::Enumeration::enum_tstfsz:
    {
      var_baseCode_62458 = GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_tstfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1845)) ;
    }
    break ;
  }
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_63089 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_1 = this ;
  GGS_BitSliceTable joker_63118 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_1.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_63089, joker_63118, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1847)) ;
  GGS_U_33__32_ var_currentBank_63189 = ioArgument_ioCurrentBank ;
  GGS_Ipic_31__38_SequentialInstruction var_embeddedInstruction_63483 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_63189, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_63483, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1859)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_63189.objectCompare (var_currentBank_63189)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1872)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_63483, var_baseCode_62458, var_ipicregisterdescription_63089, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1881)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1875)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_IncDec.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                  const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                  const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_ConstantMap constinArgument_inConstantMap,
                                                                  const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                  const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code var_baseCode_64606 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_1 = this ;
    const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_2 = this ;
    test_0 = temp_1.readProperty_mIncrement ().operator_and (temp_2.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1905)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_64606 = GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1906)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_4 = this ;
      const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_5 = this ;
      test_3 = temp_4.readProperty_mIncrement ().operator_and (temp_5.readProperty_mSkipIfZero ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_baseCode_64606 = GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_infsnz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1908)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_7 = this ;
        const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_8 = this ;
        test_6 = temp_7.readProperty_mIncrement ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).operator_and (temp_8.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_baseCode_64606 = GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1910)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        var_baseCode_64606 = GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_dcfsnz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1912)) ;
      }
    }
  }
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_65247 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_9 = this ;
  GGS_BitSliceTable joker_65276 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_9.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_65247, joker_65276, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1915)) ;
  GGS_U_33__32_ var_currentBank_65347 = ioArgument_ioCurrentBank ;
  GGS_Ipic_31__38_SequentialInstruction var_embeddedInstruction_65641 ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_10 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_65347, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_65641, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1927)) ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_65347.objectCompare (var_currentBank_65347)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1940)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_14 = this ;
  const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_15 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), var_embeddedInstruction_65641, var_baseCode_64606, var_ipicregisterdescription_65247, temp_15.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1950)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1943)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_structured_if.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_structured_5F_if::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                      GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                      const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                      const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                      const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                      const GGS_ConstantMap constinArgument_inConstantMap,
                                                                      const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                      GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                      GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                      GGS_String & ioArgument_ioListFileContents,
                                                                      GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                      const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_elseBranchFinalBank_66796 = ioArgument_ioCurrentBank ;
  GGS_U_33__32_ var_thenBranchFinalBank_66844 = ioArgument_ioCurrentBank ;
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  GGS_LocatedString var_conditionTrueLabel_66905 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1977)) ;
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  GGS_LocatedString var_conditionFalseLabel_67033 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), temp_1.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1979)) ;
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_2 = this ;
  GGS_LocatedString var_exitLabel_67162 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1981)) ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_testTerminator_67591 ;
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_3 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) temp_3.readProperty_mIfCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_66905, var_conditionFalseLabel_67033, ioArgument_ioUsedRegisters, var_testTerminator_67591, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1983)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1997)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_67591, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2001)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1996)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_conditionTrueLabel_66905 ;
  {
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_4 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_4.readProperty_mThenInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_thenBranchFinalBank_66844, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2007)) ;
  }
  GGS_Bool var_thenContinuesInSequence_68363 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_thenContinuesInSequence_68363.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_6 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2028)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_exitLabel_67162, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2031)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2032)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2027)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_conditionFalseLabel_67033 ;
  {
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_7 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_7.readProperty_mElseInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_elseBranchFinalBank_66796, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2039)) ;
  }
  GGS_Bool var_elseContinuesInSequence_69262 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_elseContinuesInSequence_69262.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_9 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2060)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_exitLabel_67162, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2063)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2064)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2059)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, var_elseBranchFinalBank_66796.objectCompare (var_thenBranchFinalBank_66844)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      ioArgument_ioCurrentBank = var_elseBranchFinalBank_66796 ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_11 = this ;
    GenericArray <FixItDescription> fixItArray12 ;
    inCompiler->emitSemanticError (temp_11.readProperty_mEndOfElsePartLocation (), GGS_String ("This branch does not leave bank selection value as the first one does"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2073)) ;
    var_elseBranchFinalBank_66796 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2074)) ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_thenContinuesInSequence_68363.operator_or (var_elseContinuesInSequence_69262 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2077)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      ioArgument_ioBlockLabel = var_exitLabel_67162 ;
    }
  }
  if (GalgasBool::boolFalse == test_13) {
    ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2080)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_macro.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_macro::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                           GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                           const GGS_RoutineMap constinArgument_inRoutineMap,
                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                           const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                           const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                           GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_LocatedString & ioArgument_ioBlockLabel,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                           const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                           const GGS_RoutineKind constinArgument_inRoutineKind,
                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LocatedString_5D_ var_constantNameList_70823 ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_70846 ;
  const GGS_Pic_31__38_Instruction_5F_macro temp_0 = this ;
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), var_constantNameList_70823, var_instructionList_70846, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2103)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Pic_31__38_Instruction_5F_macro temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)).objectCompare (var_constantNameList_70823.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Pic_31__38_Instruction_5F_macro temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), var_constantNameList_70823.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).add_operation (GGS_String (" argument(s) required"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2105)) ;
    }
  }
  GGS_ConstantMap var_constantMap_71036 = constinArgument_inConstantMap ;
  const GGS_Pic_31__38_Instruction_5F_macro temp_5 = this ;
  UpEnumerator__5B_ImmediatLocatedExpression_5D_ enumerator_71094 (temp_5.readProperty_mExpressionList ()) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_71127 (var_constantNameList_70823) ;
  while (enumerator_71094.hasCurrentObject () && enumerator_71127.hasCurrentObject ()) {
    GGS_S_36__34_ var_expressionValue_71210 ;
    callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_71094.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, var_constantMap_71036, var_expressionValue_71210, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2110)) ;
    {
    var_constantMap_71036.setter_insertKey (enumerator_71127.current (HERE), var_expressionValue_71210, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2111)) ;
    }
    enumerator_71094.gotoNextObject () ;
    enumerator_71127.gotoNextObject () ;
  }
  {
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_70846, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_71036, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2114)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_do_while.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_do_5F_while::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                 GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                 const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                 const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                 const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                 const GGS_ConstantMap constinArgument_inConstantMap,
                                                                 const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                 GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                 GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                 GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                 GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                 const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                 const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  GGS_LocatedString var_startLabel_72438 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2154)) ;
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2157)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_startLabel_72438, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2160)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2161)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2156)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_startLabel_72438 ;
  GGS_U_33__32_ var_repeatedBranchFinalBank_72961 = ioArgument_ioCurrentBank ;
  {
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mRepeatedInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_repeatedBranchFinalBank_72961, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2168)) ;
  }
  GGS_Bool var_repeatedInstructionsContinuesInSequence_73427 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_repeatedBranchFinalBank_72961)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2188)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_repeatedInstructionsContinuesInSequence_73427.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2190)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch makes the next code unreachable"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2191)) ;
    }
  }
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_9 = this ;
  UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ enumerator_73852 (temp_9.readProperty_mWhilePartList ()) ;
  while (enumerator_73852.hasCurrentObject ()) {
    const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_10 = this ;
    GGS_LocatedString var_conditionTrueLabel_73893 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2197)) ;
    const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_11 = this ;
    GGS_LocatedString var_conditionFalseLabel_74025 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2199)) ;
    GGS_Ipic_31__38_AbstractBlockTerminator var_testTerminator_74484 ;
    callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) enumerator_73852.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_73893, var_conditionFalseLabel_74025, ioArgument_ioUsedRegisters, var_testTerminator_74484, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2201)) ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2214)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_74484, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2218)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2213)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    ioArgument_ioBlockLabel = var_conditionTrueLabel_73893 ;
    GGS_U_33__32_ var_branchFinalBank_74805 = ioArgument_ioCurrentBank ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_73852.current (HERE).readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_74805, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2224)) ;
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_branchFinalBank_74805)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_73852.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2243)) ;
      }
    }
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_73852.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch makes the next code unreachable"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2246)) ;
      }
    }
    const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_16 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2249)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), var_startLabel_72438, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2252)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2253)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2248)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    ioArgument_ioBlockLabel = var_conditionFalseLabel_74025 ;
    enumerator_73852.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExitBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_ExitBlockTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & /* ioArgument__5F_ioVisitedBlockSet */,
                                                                            const GGS_BlockInstructionBlockMap /* constinArgument__5F_inBlockMap */,
                                                                            const GGS_String constinArgument_inCurrentBlockName,
                                                                            const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                            GGS_BlockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                            GGS_Bool & /* ioArgument__5F_ioContinueAccessibilityExploration */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioContinuesInSequence = GGS_Bool (true) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (GGS_String ("-") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2295)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_otherInitialBlockSetting_77378 ;
      GGS_String var_otherBlockName_77416 ;
      ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (GGS_String ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)), var_otherInitialBlockSetting_77378, var_otherBlockName_77416, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_77378.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_ExitBlockTerminationForBlockInstruction temp_2 = this ;
          GGS_String temp_3 ;
          const GalgasBool test_4 = GGS_Bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            temp_3 = GGS_String ("no bank") ;
          }else if (GalgasBool::boolFalse == test_4) {
            temp_3 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)) ;
          }
          GGS_String temp_5 ;
          const GalgasBool test_6 = GGS_Bool (ComparisonKind::equal, var_otherInitialBlockSetting_77378.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            temp_5 = GGS_String ("no bank") ;
          }else if (GalgasBool::boolFalse == test_6) {
            temp_5 = var_otherInitialBlockSetting_77378.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)) ;
          }
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mLocation (), GGS_String ("this block exits from block instruction and sets bank selection to ").add_operation (temp_3, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)).add_operation (GGS_String (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)).add_operation (var_otherBlockName_77416, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_String ("' block also exits, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_String ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)) ;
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
//   Overriding extension proc GotoTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_GotoTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_BlockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_String constinArgument_inCurrentBlockName,
                                                                       const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_BlockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                       GGS_Bool & ioArgument_ioContinueAccessibilityExploration,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_GotoTerminationForBlockInstruction temp_1 = this ;
    test_0 = ioArgument_ioVisitedBlockSet.getter_contains (temp_1.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GotoTerminationForBlockInstruction temp_2 = this ;
      ioArgument_ioVisitedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mNextBlock ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2320)) ;
      ioArgument_ioContinueAccessibilityExploration = GGS_Bool (true) ;
      const GGS_GotoTerminationForBlockInstruction temp_3 = this ;
      GGS__5B_Pic_31__38_PiccoloInstruction_5D_ joker_78684 ; // Joker input parameter
      GGS_AbstractBlockTerminationForBlockInstruction joker_78688 ; // Joker input parameter
      GGS_Location joker_78692 ; // Joker input parameter
      constinArgument_inBlockMap.method_searchKey (temp_3.readProperty_mNextBlock (), joker_78684, joker_78688, joker_78692, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2322)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_GotoTerminationForBlockInstruction temp_5 = this ;
        test_4 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (temp_5.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2323)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_otherInitialBlockSetting_78847 ;
          GGS_String var_otherBlockName_78885 ;
          const GGS_GotoTerminationForBlockInstruction temp_6 = this ;
          ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (temp_6.readProperty_mNextBlock (), var_otherInitialBlockSetting_78847, var_otherBlockName_78885, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2324)) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_78847.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              const GGS_GotoTerminationForBlockInstruction temp_8 = this ;
              const GGS_GotoTerminationForBlockInstruction temp_9 = this ;
              GGS_String temp_10 ;
              const GalgasBool test_11 = GGS_Bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                temp_10 = GGS_String ("no bank") ;
              }else if (GalgasBool::boolFalse == test_11) {
                temp_10 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)) ;
              }
              GGS_String temp_12 ;
              const GalgasBool test_13 = GGS_Bool (ComparisonKind::equal, var_otherInitialBlockSetting_78847.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                temp_12 = GGS_String ("no bank") ;
              }else if (GalgasBool::boolFalse == test_13) {
                temp_12 = var_otherInitialBlockSetting_78847.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)) ;
              }
              GenericArray <FixItDescription> fixItArray14 ;
              inCompiler->emitSemanticError (temp_8.readProperty_mNextBlock ().readProperty_location (), GGS_String ("this block goes to '").add_operation (temp_9.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_String ("' block and sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_String (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)).add_operation (var_otherBlockName_78885, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_String ("' block goes to the same block, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (temp_12, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_String ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        {
        const GGS_GotoTerminationForBlockInstruction temp_15 = this ;
        ioArgument_ioBlockInitialBankSelectionMap.setter_insertKey (temp_15.readProperty_mNextBlock (), constinArgument_inInitialBlockSetting, constinArgument_inCurrentBlockName, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2333)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TestTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_TestTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_BlockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_String constinArgument_inCurrentBlockName,
                                                                       const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_BlockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                       GGS_Bool & ioArgument_ioContinueAccessibilityExploration,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TestTerminationForBlockInstruction temp_0 = this ;
  callExtensionMethod_addVisitedBlocks ((cPtr_AbstractBlockTerminationForBlockInstruction *) temp_0.readProperty_mTrueTermination ().ptr (), ioArgument_ioVisitedBlockSet, constinArgument_inBlockMap, constinArgument_inCurrentBlockName, constinArgument_inInitialBlockSetting, ioArgument_ioBlockInitialBankSelectionMap, ioArgument_ioContinuesInSequence, ioArgument_ioContinueAccessibilityExploration, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2348)) ;
  const GGS_TestTerminationForBlockInstruction temp_1 = this ;
  callExtensionMethod_addVisitedBlocks ((cPtr_AbstractBlockTerminationForBlockInstruction *) temp_1.readProperty_mFalseTermination ().ptr (), ioArgument_ioVisitedBlockSet, constinArgument_inBlockMap, constinArgument_inCurrentBlockName, constinArgument_inInitialBlockSetting, ioArgument_ioBlockInitialBankSelectionMap, ioArgument_ioContinuesInSequence, ioArgument_ioContinueAccessibilityExploration, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2357)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GotoTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_GotoTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                    const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                    const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                    const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                    GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                    const GGS_String constinArgument_inLabelForBlock,
                                                                    GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GotoTerminationForBlockInstruction temp_0 = this ;
  const GGS_GotoTerminationForBlockInstruction temp_1 = this ;
  const GGS_GotoTerminationForBlockInstruction temp_2 = this ;
  outArgument_outTerminator = GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mNextBlock ().readProperty_location (), GGS_LocatedString::init_21__21_ (constinArgument_inLabelForBlock.add_operation (temp_1.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2382)), temp_2.readProperty_mNextBlock ().readProperty_location (), inCompiler COMMA_HERE), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2383)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExitBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_ExitBlockTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                         const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                         const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                         const GGS_String constinArgument_inLabelForBlock,
                                                                         GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExitBlockTerminationForBlockInstruction temp_0 = this ;
  const GGS_ExitBlockTerminationForBlockInstruction temp_1 = this ;
  outArgument_outTerminator = GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mLocation (), GGS_LocatedString::init_21__21_ (constinArgument_inLabelForBlock.add_operation (GGS_String ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2401)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2402)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TestTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_TestTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                    const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                    const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                    const GGS_ConstantMap constinArgument_inConstantMap,
                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                    GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                    const GGS_String constinArgument_inLabelForBlock,
                                                                    GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TestTerminationForBlockInstruction temp_0 = this ;
  GGS_LocatedString var_conditionTrueLabel_82232 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2419)) ;
  const GGS_TestTerminationForBlockInstruction temp_1 = this ;
  GGS_LocatedString var_conditionFalseLabel_82349 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2421)) ;
  const GGS_TestTerminationForBlockInstruction temp_2 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) temp_2.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_82232, var_conditionFalseLabel_82349, ioArgument_ioUsedRegisters, outArgument_outTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2423)) ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_trueTerminator_83059 ;
  const GGS_TestTerminationForBlockInstruction temp_3 = this ;
  callExtensionMethod_generateBlock ((cPtr_AbstractBlockTerminationForBlockInstruction *) temp_3.readProperty_mTrueTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_trueTerminator_83059, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2436)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2448)), var_conditionTrueLabel_82232, GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_trueTerminator_83059, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2452)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2447)) ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_falseTerminator_83566 ;
  const GGS_TestTerminationForBlockInstruction temp_4 = this ;
  callExtensionMethod_generateBlock ((cPtr_AbstractBlockTerminationForBlockInstruction *) temp_4.readProperty_mFalseTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_falseTerminator_83566, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2456)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2468)), var_conditionFalseLabel_82349, GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_falseTerminator_83566, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2472)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2467)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_block.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_block::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                           GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                           const GGS_RoutineMap constinArgument_inRoutineMap,
                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                           const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                           const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                           GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_LocatedString & ioArgument_ioBlockLabel,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                           const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                           const GGS_RoutineKind constinArgument_inRoutineKind,
                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_labelForBlock_84477 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2498)) ;
  const GGS_Pic_31__38_Instruction_5F_block temp_0 = this ;
  const GGS_Pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_Pic_31__38_Instruction_5F_block temp_2 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2501)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mStartBlockName ().readProperty_location (), GGS_LocatedString::init_21__21_ (var_labelForBlock_84477.add_operation (temp_1.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2506)), temp_2.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2507)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2508)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2500)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GGS_BlockInstructionBlockMap var_blockMap_85047 = GGS_BlockInstructionBlockMap::init (HERE) ;
  const GGS_Pic_31__38_Instruction_5F_block temp_3 = this ;
  UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ enumerator_85101 (temp_3.readProperty_mBlockList ()) ;
  while (enumerator_85101.hasCurrentObject ()) {
    {
    var_blockMap_85047.setter_insertKey (enumerator_85101.current (HERE).readProperty_mBlockName (), enumerator_85101.current (HERE).readProperty_mInstructionList (), enumerator_85101.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_85101.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2515)) ;
    }
    enumerator_85101.gotoNextObject () ;
  }
  const GGS_Pic_31__38_Instruction_5F_block temp_4 = this ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ joker_85316 ; // Joker input parameter
  GGS_AbstractBlockTerminationForBlockInstruction joker_85320 ; // Joker input parameter
  GGS_Location joker_85324 ; // Joker input parameter
  var_blockMap_85047.method_searchKey (temp_4.readProperty_mStartBlockName (), joker_85316, joker_85320, joker_85324, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2518)) ;
  GGS_BlockInitialBankSelectionMap var_blockInitialBankSelectionMap_85334 = GGS_BlockInitialBankSelectionMap::init (HERE) ;
  {
  const GGS_Pic_31__38_Instruction_5F_block temp_5 = this ;
  var_blockInitialBankSelectionMap_85334.setter_insertKey (temp_5.readProperty_mStartBlockName (), ioArgument_ioCurrentBank, GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2520)) ;
  }
  const GGS_Pic_31__38_Instruction_5F_block temp_6 = this ;
  GGS_StringSet var_accessibleBlockSet_85520 = GGS_StringSet::init_21_string (temp_6.readProperty_mStartBlockName ().readProperty_string () COMMA_HERE) ;
  GGS_StringSet var_handledBlockSet_85596 = GGS_StringSet::init (HERE) ;
  GGS_Bool var_continueAccessibilityExploration_85633 = GGS_Bool (true) ;
  GGS_Bool var_continuesInSequence_85686 = GGS_Bool (false) ;
  bool loop_85723 = true ;
  while (loop_85723) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = var_continueAccessibilityExploration_85633.boolEnum () ;
      loop_85723 = test_7 == GalgasBool::boolTrue ;
      if (loop_85723) {
        var_continueAccessibilityExploration_85633 = GGS_Bool (false) ;
        UpEnumerator_StringSet enumerator_85864 (var_accessibleBlockSet_85520.subtract_operation (var_handledBlockSet_85596, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2528))) ;
        while (enumerator_85864.hasCurrentObject ()) {
          var_handledBlockSet_85596.plusPlusAssignOperation (enumerator_85864.current (HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2529)) ;
          GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_86025 ;
          GGS_AbstractBlockTerminationForBlockInstruction var_blockTermination_86099 ;
          GGS_Location var_endOfBlock_86139 ;
          var_blockMap_85047.method_searchKey (enumerator_85864.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2531)), var_instructionList_86025, var_blockTermination_86099, var_endOfBlock_86139, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2530)) ;
          GGS_U_33__32_ var_currentBank_86263 ;
          GGS_String joker_86276 ; // Joker input parameter
          var_blockInitialBankSelectionMap_85334.method_searchKey (enumerator_85864.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)), var_currentBank_86263, joker_86276, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)) ;
          ioArgument_ioBlockLabel = GGS_LocatedString::init_21__21_ (var_labelForBlock_84477.add_operation (enumerator_85864.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), var_blockMap_85047.getter_locationForKey (enumerator_85864.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), inCompiler COMMA_HERE) ;
          {
          routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_86025, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_currentBank_86263, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2539)) ;
          }
          GGS_Ipic_31__38_AbstractBlockTerminator var_terminator_87149 ;
          callExtensionMethod_generateBlock ((cPtr_AbstractBlockTerminationForBlockInstruction *) var_blockTermination_86099.ptr (), constinArgument_inAccessBankSplitOffset, var_currentBank_86263, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, var_labelForBlock_84477, var_terminator_87149, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2557)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (var_endOfBlock_86139, GGS_String ("execution will not reach the end of the block, but endless block is not allowed"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2569)) ;
            }
          }
          ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2572)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_terminator_87149, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2576)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2571)) ;
          ioArgument_ioGeneratedInstructionList = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
          callExtensionMethod_addVisitedBlocks ((cPtr_AbstractBlockTerminationForBlockInstruction *) var_blockTermination_86099.ptr (), var_accessibleBlockSet_85520, var_blockMap_85047, enumerator_85864.current (HERE), var_currentBank_86263, var_blockInitialBankSelectionMap_85334, var_continuesInSequence_85686, var_continueAccessibilityExploration_85633, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2581)) ;
          enumerator_85864.gotoNextObject () ;
        }
      }
    }
  }
  const GGS_Pic_31__38_Instruction_5F_block temp_10 = this ;
  UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ enumerator_87853 (temp_10.readProperty_mBlockList ()) ;
  while (enumerator_87853.hasCurrentObject ()) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = var_accessibleBlockSet_85520.getter_contains (enumerator_87853.current (HERE).readProperty_mBlockName ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_Pic_31__38_Instruction_5F_block temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticWarning (enumerator_87853.current (HERE).readProperty_mBlockName ().readProperty_location (), GGS_String ("this block is not accessible from '").add_operation (temp_12.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)).add_operation (GGS_String ("' block"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)) ;
      }
    }
    enumerator_87853.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_continuesInSequence_85686.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_Pic_31__38_Instruction_5F_block temp_15 = this ;
      ioArgument_ioBlockLabel = GGS_LocatedString::init_21__21_ (var_labelForBlock_84477.add_operation (GGS_String ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2592)), temp_15.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE) ;
      GGS_String joker_88247 ; // Joker input parameter
      var_blockInitialBankSelectionMap_85334.method_searchKey (GGS_String ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)), ioArgument_ioCurrentBank, joker_88247, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2595)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18BccInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_BccInStructuredCondition::method_analyzeCondition (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                        const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                        const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                        GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                        const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                        const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                        GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_BccInStructuredCondition temp_0 = this ;
  const GGS_Pic_31__38_BccInStructuredCondition temp_1 = this ;
  outArgument_outCurrentBlockTerminator = GGS_Ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_0.readProperty_mConditionLocation (), temp_1.readProperty_mCondition (), constinArgument_inConditionTrueLabel, GGS_ConditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2617)), constinArgument_inConditionFalseLabel, GGS_ConditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2619)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18RegisterComparisonCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_RegisterComparisonCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                           const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                           GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                           const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                           const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_89856 ;
  const GGS_Pic_31__38_RegisterComparisonCondition temp_0 = this ;
  GGS_BitSliceTable joker_89885 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_89856, joker_89885, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2635)) ;
  GGS_Ipic_31__38_RegisterComparison var_ipicComparison_89945 ;
  GGS_Bool var_complementaryBranch_89993 ;
  const GGS_Pic_31__38_RegisterComparisonCondition temp_1 = this ;
  switch (temp_1.readProperty_mComparison ().enumValue ()) {
  case GGS_Pic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_equal:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2650)) ;
      var_complementaryBranch_89993 = GGS_Bool (false) ;
    }
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_greater:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2653)) ;
      var_complementaryBranch_89993 = GGS_Bool (false) ;
    }
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_lower:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2656)) ;
      var_complementaryBranch_89993 = GGS_Bool (false) ;
    }
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_greaterOrEqual:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2659)) ;
      var_complementaryBranch_89993 = GGS_Bool (true) ;
    }
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_lowerOrEqual:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2662)) ;
      var_complementaryBranch_89993 = GGS_Bool (true) ;
    }
    break ;
  case GGS_Pic_31__38_RegisterComparison::Enumeration::enum_notEqual:
    {
      var_ipicComparison_89945 = GGS_Ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2665)) ;
      var_complementaryBranch_89993 = GGS_Bool (true) ;
    }
    break ;
  }
  const GGS_Pic_31__38_RegisterComparisonCondition temp_2 = this ;
  GGS_Location var_location_90795 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_complementaryBranch_89993.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outCurrentBlockTerminator = GGS_Pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90795, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90795, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2673)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90795, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2674)), inCompiler COMMA_HERE), var_ipicregisterdescription_89856, var_ipicComparison_89945, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outCurrentBlockTerminator = GGS_Pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90795, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90795, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2680)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90795, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2681)), inCompiler COMMA_HERE), var_ipicregisterdescription_89856, var_ipicComparison_89945, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18IncDecRegisterInCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_IncDecRegisterInCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                         const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                         const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_92306 ;
  const GGS_Pic_31__38_IncDecRegisterInCondition temp_0 = this ;
  GGS_BitSliceTable joker_92335 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_92306, joker_92335, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2700)) ;
  const GGS_Pic_31__38_IncDecRegisterInCondition temp_1 = this ;
  GGS_Location var_location_92410 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Pic_31__38_IncDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Pic_31__38_IncDecRegisterInCondition temp_4 = this ;
      const GGS_Pic_31__38_IncDecRegisterInCondition temp_5 = this ;
      outArgument_outCurrentBlockTerminator = GGS_Ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_92410, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92410, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2715)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92410, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2716)), inCompiler COMMA_HERE), var_ipicregisterdescription_92306, temp_4.readProperty_mIncrement (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_Pic_31__38_IncDecRegisterInCondition temp_6 = this ;
    const GGS_Pic_31__38_IncDecRegisterInCondition temp_7 = this ;
    outArgument_outCurrentBlockTerminator = GGS_Ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_92410, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92410, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2723)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92410, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2724)), inCompiler COMMA_HERE), var_ipicregisterdescription_92306, temp_6.readProperty_mIncrement (), temp_7.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18RegisterTestCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_RegisterTestCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                     const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                     const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                     const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                     GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_93973 ;
  const GGS_Pic_31__38_RegisterTestCondition temp_0 = this ;
  GGS_BitSliceTable joker_94002 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_93973, joker_94002, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2744)) ;
  const GGS_Pic_31__38_RegisterTestCondition temp_1 = this ;
  GGS_Location var_location_94077 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Pic_31__38_RegisterTestCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outCurrentBlockTerminator = GGS_Pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_94077, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_94077, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2759)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_94077, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2760)), inCompiler COMMA_HERE), var_ipicregisterdescription_93973, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outCurrentBlockTerminator = GGS_Pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_94077, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_94077, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2765)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_94077, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2766)), inCompiler COMMA_HERE), var_ipicregisterdescription_93973, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18BitTestInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_BitTestInStructuredCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                            const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                            GGS__5B_Ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                            const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                            const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                            GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_95535 ;
  GGS_BitSliceTable var_bitSliceTable_95583 ;
  const GGS_Pic_31__38_BitTestInStructuredCondition temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_95535, var_bitSliceTable_95583, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2784)) ;
  GGS_U_33__32_ var_bitNumber_95751 ;
  const GGS_Pic_31__38_BitTestInStructuredCondition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_95583, var_bitNumber_95751, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2794)) ;
  const GGS_Pic_31__38_BitTestInStructuredCondition temp_2 = this ;
  GGS_Location var_location_95810 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  outArgument_outCurrentBlockTerminator = GGS_Pic_31__38_BitTestTerminator::init_21__21__21__21__21_ (var_location_95810, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95810, constinArgument_inConditionFalseLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2805)), inCompiler COMMA_HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95810, constinArgument_inConditionTrueLabel, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2806)), inCompiler COMMA_HERE), var_ipicregisterdescription_95535, var_bitNumber_95751, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18NegateCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_NegateCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                               GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                               const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                               const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                               GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_NegateCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionFalseLabel, constinArgument_inConditionTrueLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2825)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18AndCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_AndCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                            const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                            const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                            GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_conditionTrueLabel_97574 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), constinArgument_inConditionTrueLabel.readProperty_location (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2854)) ;
  const GGS_Pic_31__38_AndCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_97574, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2856)) ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_secondTestBlockTerminator_98334 ;
  const GGS_Pic_31__38_AndCondition temp_1 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_Pic_31__38_ConditionExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionTrueLabel, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, var_secondTestBlockTerminator_98334, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2869)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2883)), var_conditionTrueLabel_97574, GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_secondTestBlockTerminator_98334, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2887)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2882)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInstructionList?&??????&&&&&??&
//--------------------------------------------------------------------------------------------------

void routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                                                     GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                                                     const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                                                     const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                     const GGS_Pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                     const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                                     GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                     GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                     GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                                     GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                     const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                                                     const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_ enumerator_99409 (constinArgument_inInstructionList) ;
  while (enumerator_99409.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_99409.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2917)) ;
        ioArgument_ioBlockLabel = GGS_String ("\?").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2918)) ;
      }
    }
    callExtensionMethod_analyze ((cPtr_Pic_31__38_PiccoloInstruction *) enumerator_99409.current (HERE).ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioGeneratedBlockList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2920)) ;
    enumerator_99409.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze_data_sections???&!&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (const GGS__5B_DataElement_5D_ constinArgument_inDataDefinitionList,
                                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                     GGS_Pic_31__38__5F_dataMap & outArgument_outDataMap,
                                                                                     GGS_ConstantMap & ioArgument_ioConstantMap,
                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outDataMap.drop () ; // Release 'out' argument
  outArgument_outDataMap = GGS_Pic_31__38__5F_dataMap::init (HERE) ;
  UpEnumerator__5B_DataElement_5D_ enumerator_100679 (constinArgument_inDataDefinitionList) ;
  const bool bool_0 = true ;
  if (enumerator_100679.hasCurrentObject () && bool_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("DATA DECLARATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)) ;
    while (enumerator_100679.hasCurrentObject () && bool_0) {
      GGS__5B_U_33__32__5D_ var_data_100948 = GGS__5B_U_33__32__5D_::init (HERE) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = enumerator_100679.current (HERE).readProperty_mIsByteList ().boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GenericArray <FixItDescription> fixItArray3 ;
              inCompiler->emitSemanticError (enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_location (), GGS_String ("the data8 byte count should be even"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2965)) ;
            }
          }
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Data8 '").add_operation (enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_String ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).add_operation (GGS_String (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)) ;
          {
          ioArgument_ioConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_String ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)) ;
          }
          GGS_S_33__32_ var_byte_101376 = GGS_S_33__32_ (int32_t (0L)) ;
          UpEnumerator__5B_ImmediatLocatedExpression_5D_ enumerator_101408 (enumerator_100679.current (HERE).readProperty_mValueList ()) ;
          GGS_U_33__32_ index_101397 (uint32_t (0)) ;
          while (enumerator_101408.hasCurrentObject ()) {
            GGS_S_36__34_ var_value_101497 ;
            callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_101408.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_101497, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2972)) ;
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = GGS_Bool (ComparisonKind::lowerThan, var_value_101497.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                GenericArray <FixItDescription> fixItArray5 ;
                inCompiler->emitSemanticError (enumerator_101408.current (HERE).readProperty_mErrorLocation (), GGS_String ("data8 value is ").add_operation (var_value_101497.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)).add_operation (GGS_String (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_6 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_6) {
                test_6 = GGS_Bool (ComparisonKind::greaterThan, var_value_101497.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_6) {
                  GenericArray <FixItDescription> fixItArray7 ;
                  inCompiler->emitSemanticError (enumerator_101408.current (HERE).readProperty_mErrorLocation (), GGS_String ("data8 value is ").add_operation (var_value_101497.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)).add_operation (GGS_String (" (greater than 255"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)) ;
                }
              }
              if (GalgasBool::boolFalse == test_6) {
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_Bool (ComparisonKind::equal, index_101397.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2977)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    var_byte_101376 = var_value_101497.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2978)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_8) {
                  var_data_100948.plusPlusAssignOperation (var_value_101497.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).left_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).operator_or (var_byte_101376 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)) ;
                }
              }
            }
            enumerator_101408.gotoNextObject () ;
            index_101397.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2971)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Data16 '").add_operation (enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_String ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).add_operation (GGS_String (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)) ;
        {
        ioArgument_ioConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_String ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), enumerator_100679.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100679.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)) ;
        }
        UpEnumerator__5B_ImmediatLocatedExpression_5D_ enumerator_102168 (enumerator_100679.current (HERE).readProperty_mValueList ()) ;
        while (enumerator_102168.hasCurrentObject ()) {
          GGS_S_36__34_ var_value_102251 ;
          callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_102168.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_102251, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2988)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_Bool (ComparisonKind::lowerThan, var_value_102251.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_102168.current (HERE).readProperty_mErrorLocation (), GGS_String ("data16 value is ").add_operation (var_value_102251.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)).add_operation (GGS_String (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::greaterThan, var_value_102251.objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticError (enumerator_102168.current (HERE).readProperty_mErrorLocation (), GGS_String ("data16 value is ").add_operation (var_value_102251.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)).add_operation (GGS_String (" (greater than 2**16-1)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)) ;
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              var_data_100948.plusPlusAssignOperation (var_value_102251.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994)) ;
            }
          }
          enumerator_102168.gotoNextObject () ;
        }
      }
      {
      outArgument_outDataMap.setter_insertKey (enumerator_100679.current (HERE).readProperty_mDataName (), var_data_100948, enumerator_100679.current (HERE).readProperty_mIsByteList (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2998)) ;
      }
      enumerator_100679.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine build_ipic18_block_representation_list?????????????????????????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (const GGS_String constinArgument_inSourceFileName,
                                                                                                                                                                               const GGS_S_36__34_ constinArgument_inROMSize,
                                                                                                                                                                               const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                                                                                                               const GGS__5B_RoutineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS__5B_RoutineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS_LocatedU_33__32_ constinArgument_inBootloaderReservedROMsize,
                                                                                                                                                                               const GGS__5B_RoutineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS__5B_RoutineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                                                                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                                                                               const GGS_DeclaredByteMap constinArgument_inDeclaredByteMap,
                                                                                                                                                                               const GGS__5B_Pic_31__38_RoutineDefinition_5D_ constinArgument_inRoutineDefinitionList,
                                                                                                                                                                               const GGS_ProgramKind constinArgument_inProgramKind,
                                                                                                                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                                                                               const GGS_StringSet constinArgument_inUsedRegisters,
                                                                                                                                                                               const GGS__5B_DataElement_5D_ constinArgument_inDataList,
                                                                                                                                                                               const GGS__5B_Pic_31__38_InterruptDefinition_5D_ constinArgument_inInterruptDefinitionList,
                                                                                                                                                                               const GGS__5B_LocatedString_5D_ constinArgument_inUnusedRegisterList,
                                                                                                                                                                               const GGS_RamBankTable constinArgument_inRamBank,
                                                                                                                                                                               const GGS_Bool constinArgument_inHasHighInterrupt,
                                                                                                                                                                               const GGS_Bool constinArgument_inHasLowInterrupt,
                                                                                                                                                                               const GGS_String constinArgument_inProcessorName,
                                                                                                                                                                               const GGS_RegisterTable constinArgument_inPredefinedRegisters,
                                                                                                                                                                               const GGS_ActualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                                                                                                               const GGS_Location constinArgument_inEndOfProgram,
                                                                                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                                                                                               Compiler * inCompiler
                                                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConstantMap var_constantMap_103997 = constinArgument_inConstantMap ;
  GGS_StringSet var_usedRegisters_104031 = constinArgument_inUsedRegisters ;
  GGS_RoutineMap var_routineMap_104122 = GGS_RoutineMap::init (HERE) ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_104159 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_104159.hasCurrentObject ()) {
    {
    var_routineMap_104122.setter_insertKey (enumerator_104159.current (HERE).readProperty_mRoutineName (), enumerator_104159.current (HERE).readProperty_mIsNoReturn (), enumerator_104159.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_104159.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_104159.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3037)) ;
    }
    enumerator_104159.gotoNextObject () ;
  }
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_104354 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_104354.hasCurrentObject ()) {
    {
    var_routineMap_104122.setter_insertKey (enumerator_104354.current (HERE).readProperty_mRoutineName (), enumerator_104354.current (HERE).readProperty_mIsNoReturn (), enumerator_104354.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_104354.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_104354.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3040)) ;
    }
    enumerator_104354.gotoNextObject () ;
  }
  UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ enumerator_104556 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_104556.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_104556.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_104556.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_104556.current (HERE).readProperty_mRequiredBank ().readProperty_location (), GGS_String ("the required bank value should be lower or equal to 15"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3044)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_104556.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_104556.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_104556.current (HERE).readProperty_mReturnedBank ().readProperty_location (), GGS_String ("the returned bank value should be lower or equal to 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3047)) ;
      }
    }
    {
    var_routineMap_104122.setter_insertKey (enumerator_104556.current (HERE).readProperty_mRoutineName (), enumerator_104556.current (HERE).readProperty_mIsNoReturn (), enumerator_104556.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_104556.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_104556.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3049)) ;
    }
    enumerator_104556.gotoNextObject () ;
  }
  GGS_Pic_31__38__5F_dataMap var_dataMap_105225 ;
  {
  routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (constinArgument_inDataList, constinArgument_inRegisterTable, var_constantMap_103997, ioArgument_ioListFileContents, var_dataMap_105225, var_constantMap_103997, var_usedRegisters_104031, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3052)) ;
  }
  {
  routine_print_5F_constant_5F_definition_3F__26_ (var_constantMap_103997, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3062)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3067)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_routineMap_104122.getter_contains (GGS_String ("main") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3068)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GGS_Bool var_isNoReturn_105645 ;
          GGS_U_33__32_ var_requiredBank_105662 ;
          GGS_U_33__32_ joker_105676 ; // Joker input parameter
          GGS_Bool joker_105680 ; // Joker input parameter
          var_routineMap_104122.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)), inCompiler COMMA_HERE), var_isNoReturn_105645, var_requiredBank_105662, joker_105676, joker_105680, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = var_isNoReturn_105645.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3070)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              GenericArray <FixItDescription> fixItArray7 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)), GGS_String ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main requiresbank 0\""), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)) ;
            }
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_105662.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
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
  GGS__5B_Ipic_31__38_Block_5D_ var_generatedBlockList_106214 = GGS__5B_Ipic_31__38_Block_5D_::init (HERE) ;
  GGS_U_33__32_ var_entryPoint_106257 = GGS_U_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_106297 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_106297.hasCurrentObject ()) {
    var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, enumerator_106297.current (HERE).readProperty_mRoutineName (), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3088)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3089)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3084)) ;
    var_entryPoint_106257 = var_entryPoint_106257.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3092)) ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::equal, var_entryPoint_106257.objectCompare (GGS_U_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        var_entryPoint_106257 = GGS_U_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_Bool (ComparisonKind::equal, var_entryPoint_106257.objectCompare (GGS_U_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          var_entryPoint_106257 = GGS_U_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_106297.gotoNextObject () ;
  }
  var_entryPoint_106257 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_106886 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_106886.hasCurrentObject ()) {
    var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, GGS_String ("_entry_user_").add_operation (var_entryPoint_106257.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_106886.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_106886.current (HERE).readProperty_mRoutineName (), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3106)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3107)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3102)) ;
    var_entryPoint_106257 = var_entryPoint_106257.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3110)) ;
    enumerator_106886.gotoNextObject () ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3113)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_String (".START").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3116)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_String ("main").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3119)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3114)) ;
    }
  }
  GGS__5B_RoutineDeclaration_5D_ var_tempBootloaderRoutineDeclarationList_107771 = constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation ;
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_Bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107771.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3125)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      GGS_RoutineDeclaration var_r_108013 ;
      {
      var_tempBootloaderRoutineDeclarationList_107771.setter_removeFirst (var_r_108013, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3126)) ;
      }
      GGS_LocatedString var_routineName_108024 = var_r_108013.readProperty_mRoutineName () ;
      var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (4U)), GGS_String ("_entry_bootloader_04").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3130)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_108024.readProperty_location (), var_routineName_108024, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3132)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3133)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3128)) ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (8U)), GGS_String (".HIGH_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3141)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_String ("_high_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3144)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3139)) ;
    }
  }
  var_entryPoint_106257 = GGS_U_33__32_ (uint32_t (12U)) ;
  bool loop_108905 = true ;
  while (loop_108905) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107771.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::lowerThan, var_entryPoint_106257.objectCompare (GGS_U_33__32_ (uint32_t (24U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).boolEnum () ;
      loop_108905 = test_16 == GalgasBool::boolTrue ;
      if (loop_108905) {
        GGS_RoutineDeclaration var_r_109053 ;
        {
        var_tempBootloaderRoutineDeclarationList_107771.setter_removeFirst (var_r_109053, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3152)) ;
        }
        GGS_LocatedString var_routineName_109064 = var_r_109053.readProperty_mRoutineName () ;
        var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, GGS_String ("_entry_bootloader_").add_operation (var_entryPoint_106257.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_109064.readProperty_location (), var_routineName_109064, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3158)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3159)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3154)) ;
        var_entryPoint_106257 = var_entryPoint_106257.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3162)) ;
      }
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (24U)), GGS_String (".LOW_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3168)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), GGS_String ("_low_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3171)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3166)) ;
    }
  }
  var_entryPoint_106257 = GGS_U_33__32_ (uint32_t (28U)) ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_109935 (var_tempBootloaderRoutineDeclarationList_107771) ;
  while (enumerator_109935.hasCurrentObject ()) {
    var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, GGS_String ("_entry_bootloader_").add_operation (var_entryPoint_106257.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_109935.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_109935.current (HERE).readProperty_mRoutineName (), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3182)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3183)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3178)) ;
    var_entryPoint_106257 = var_entryPoint_106257.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3186)) ;
    enumerator_109935.gotoNextObject () ;
  }
  GGS_U_33__32_ var_localLabelIndex_110452 = GGS_U_33__32_ (uint32_t (0U)) ;
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
      UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ enumerator_110519 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_110519.hasCurrentObject ()) {
        GalgasBool test_19 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_19) {
          test_19 = GGS_Bool (ComparisonKind::equal, enumerator_110519.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("low"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            GGS_U_33__32_ var_currentBank_110607 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3194)) ;
            GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_110651 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
            GGS_LocatedString var_currentBlockLabel_110733 = GGS_LocatedString::init_21__21_ (GGS_String ("_low_interrupt"), enumerator_110519.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_110519.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_106214, constinArgument_inAccessBankSplitOffset, var_routineMap_104122, constinArgument_inRegisterTable, var_dataMap_105225, var_constantMap_103997, constinArgument_inMacroMap, var_localLabelIndex_110452, var_generatedInstructionList_110651, var_currentBlockLabel_110733, ioArgument_ioListFileContents, var_currentBank_110607, enumerator_110519.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3210)), GGS_RoutineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3212)), var_usedRegisters_104031, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3197)) ;
            }
            GalgasBool test_20 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_20) {
              test_20 = GGS_Bool (ComparisonKind::equal, var_currentBlockLabel_110733.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_20) {
                GenericArray <FixItDescription> fixItArray21 ;
                inCompiler->emitSemanticError (enumerator_110519.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3216)) ;
              }
            }
            var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3220)), var_currentBlockLabel_110733, var_generatedInstructionList_110651, GGS_Ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_110519.current (HERE).readProperty_mInterruptName ().readProperty_location (), enumerator_110519.current (HERE).readProperty_mFastReturn (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3224)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3219)) ;
          }
        }
        enumerator_110519.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ enumerator_111940 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_111940.hasCurrentObject ()) {
        GalgasBool test_23 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_23) {
          test_23 = GGS_Bool (ComparisonKind::equal, enumerator_111940.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("high"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_23) {
            GGS_U_33__32_ var_currentBank_112029 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3234)) ;
            GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_112074 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
            GGS_LocatedString var_currentBlockLabel_112155 = GGS_LocatedString::init_21__21_ (GGS_String ("_high_interrupt"), enumerator_111940.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_111940.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_106214, constinArgument_inAccessBankSplitOffset, var_routineMap_104122, constinArgument_inRegisterTable, var_dataMap_105225, var_constantMap_103997, constinArgument_inMacroMap, var_localLabelIndex_110452, var_generatedInstructionList_112074, var_currentBlockLabel_112155, ioArgument_ioListFileContents, var_currentBank_112029, enumerator_111940.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3250)), GGS_RoutineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3252)), var_usedRegisters_104031, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3237)) ;
            }
            GalgasBool test_24 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_24) {
              test_24 = GGS_Bool (ComparisonKind::equal, var_currentBlockLabel_112155.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_24) {
                GenericArray <FixItDescription> fixItArray25 ;
                inCompiler->emitSemanticError (enumerator_111940.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray25  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3256)) ;
              }
            }
            var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3260)), var_currentBlockLabel_112155, var_generatedInstructionList_112074, GGS_Ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_111940.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_Bool (true), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3264)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3259)) ;
          }
        }
        enumerator_111940.gotoNextObject () ;
      }
    }
  }
  UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ enumerator_113300 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_113300.hasCurrentObject ()) {
    GGS_U_33__32_ var_currentBank_113335 = enumerator_113300.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ () ;
    GGS_RoutineKind var_routineKind_113383 ;
    GalgasBool test_26 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_26) {
      test_26 = enumerator_113300.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_26) {
        var_routineKind_113383 = GGS_RoutineKind::class_func_noReturnRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3275)) ;
      }
    }
    if (GalgasBool::boolFalse == test_26) {
      var_routineKind_113383 = GGS_RoutineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3277)) ;
    }
    GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_113557 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    GGS_LocatedString var_currentBlockLabel_113634 = enumerator_113300.current (HERE).readProperty_mRoutineName () ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_113300.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_106214, constinArgument_inAccessBankSplitOffset, var_routineMap_104122, constinArgument_inRegisterTable, var_dataMap_105225, var_constantMap_103997, constinArgument_inMacroMap, var_localLabelIndex_110452, var_generatedInstructionList_113557, var_currentBlockLabel_113634, ioArgument_ioListFileContents, var_currentBank_113335, enumerator_113300.current (HERE).readProperty_mPreservesBank (), var_routineKind_113383, var_usedRegisters_104031, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3281)) ;
    }
    GGS_Bool var_continuesInSequence_114106 = GGS_Bool (ComparisonKind::notEqual, var_currentBlockLabel_113634.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      test_27 = var_continuesInSequence_114106.boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3303)), var_currentBlockLabel_113634, var_generatedInstructionList_113557, GGS_Ipic_31__38_ReturnTerminator::init_21_ (enumerator_113300.current (HERE).readProperty_mRoutineName ().readProperty_location (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3307)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3302)) ;
      }
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = enumerator_113300.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).operator_and (GGS_Bool (ComparisonKind::notEqual, enumerator_113300.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_currentBank_113335.objectCompare (enumerator_113300.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_113300.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution will not set bank selection to ").add_operation (enumerator_113300.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)), fixItArray29  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)) ;
      }
    }
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = enumerator_113300.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_114106 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3315)).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
        GenericArray <FixItDescription> fixItArray31 ;
        inCompiler->emitSemanticError (enumerator_113300.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution should not reach the end of a \"noreturn\" routine"), fixItArray31  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3316)) ;
      }
    }
    enumerator_113300.gotoNextObject () ;
  }
  GGS_RegisterExpression var_wregregister_115010 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("WREG"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3323)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3324)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3325)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_wreg_5F_ipicregisterdescription_115336 ;
  GGS_BitSliceTable joker_115370 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_wregregister_115010.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103997, GGS_Bool (false), var_wreg_5F_ipicregisterdescription_115336, joker_115370, var_usedRegisters_104031, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3327)) ;
  GGS_RegisterExpression var_toslregister_115439 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSL"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3339)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3340)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3341)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_tosl_5F_ipicregisterdescription_115764 ;
  GGS_BitSliceTable joker_115798 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_toslregister_115439.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103997, GGS_Bool (true), var_tosl_5F_ipicregisterdescription_115764, joker_115798, var_usedRegisters_104031, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3343)) ;
  GGS_RegisterExpression var_toshregister_115867 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3355)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3356)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3357)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_tosh_5F_ipicregisterdescription_116191 ;
  GGS_BitSliceTable joker_116225 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_toshregister_115867.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103997, GGS_Bool (true), var_tosh_5F_ipicregisterdescription_116191, joker_116225, var_usedRegisters_104031, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3359)) ;
  GGS_RegisterExpression var_tosuregister_116294 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSU"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3371)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3372)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3373)), inCompiler COMMA_HERE) ;
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression var_tosu_5F_ipicregisterdescription_116618 ;
  GGS_BitSliceTable joker_116652 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_RegisterExpression *) var_tosuregister_116294.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103997, GGS_Bool (true), var_tosu_5F_ipicregisterdescription_116618, joker_116652, var_usedRegisters_104031, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3375)) ;
  GGS_Ipic_31__38_SequentialInstruction var_addwf_5F_wreg_116692 = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3387)), GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3388)), var_wreg_5F_ipicregisterdescription_115336, GGS_Bool (true), inCompiler COMMA_HERE) ;
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_32 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)) ;
  temp_32.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_addwf_5F_wreg_116692, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)) ;
  GGS_Ipic_31__38_Block var_goto_34_Block_116931 = GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3395)), GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3396)), temp_32, GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3399)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_106214.plusPlusAssignOperation (var_goto_34_Block_116931  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3402)) ;
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_goto_32_InstructionList_117287 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  var_goto_32_InstructionList_117287.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_addwf_5F_wreg_116692, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3405)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3405)) ;
  var_goto_32_InstructionList_117287.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3407)), GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3408)), var_tosl_5F_ipicregisterdescription_115764, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3410)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3406)) ;
  var_goto_32_InstructionList_117287.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3412)), GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3413)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3414)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3411)) ;
  var_goto_32_InstructionList_117287.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3416)), GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3417)), var_tosh_5F_ipicregisterdescription_116191, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3419)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3415)) ;
  var_goto_32_InstructionList_117287.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3421)), GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3422)), var_tosu_5F_ipicregisterdescription_116618, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3426)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3420)) ;
  GGS_Ipic_31__38_Block var_goto_32_Block_118246 = GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3431)), GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3432)), var_goto_32_InstructionList_117287, GGS_Ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3434)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3435)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_106214.plusPlusAssignOperation (var_goto_32_Block_118246  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3438)) ;
  var_entryPoint_106257 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_118591 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_118591.hasCurrentObject ()) {
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      test_33 = enumerator_118591.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, enumerator_118591.current (HERE).readProperty_mRoutineName (), GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_118591.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_118591.current (HERE).readProperty_mRoutineName (), GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3447)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3448)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3443)) ;
      }
    }
    if (GalgasBool::boolFalse == test_33) {
      GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_instructionList_118976 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
      GalgasBool test_34 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_34) {
        test_34 = GGS_Bool (ComparisonKind::notEqual, enumerator_118591.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3453)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_34) {
          var_instructionList_118976.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)), enumerator_118591.current (HERE).readProperty_mReturnedBank (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)) ;
        }
      }
      var_generatedBlockList_106214.plusPlusAssignOperation (GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106257, enumerator_118591.current (HERE).readProperty_mRoutineName (), var_instructionList_118976, GGS_Ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3460)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3461)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3456)) ;
    }
    var_entryPoint_106257 = var_entryPoint_106257.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3465)) ;
    enumerator_118591.gotoNextObject () ;
  }
  GGS_StringSet var_unusedDeclarationUnicity_119541 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_119591 (constinArgument_inUnusedRegisterList) ;
  while (enumerator_119591.hasCurrentObject ()) {
    GalgasBool test_35 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_35) {
      test_35 = constinArgument_inRegisterTable.getter_contains (enumerator_119591.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3470)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3470)).boolEnum () ;
      if (GalgasBool::boolTrue == test_35) {
        GenericArray <FixItDescription> fixItArray36 ;
        inCompiler->emitSemanticError (enumerator_119591.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119591.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)).add_operation (GGS_String ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)), fixItArray36  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)) ;
      }
    }
    if (GalgasBool::boolFalse == test_35) {
      GalgasBool test_37 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_37) {
        test_37 = var_unusedDeclarationUnicity_119541.getter_contains (enumerator_119591.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3472)).boolEnum () ;
        if (GalgasBool::boolTrue == test_37) {
          GenericArray <FixItDescription> fixItArray38 ;
          inCompiler->emitSemanticWarning (enumerator_119591.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119591.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)).add_operation (GGS_String ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)), fixItArray38  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)) ;
        }
      }
      if (GalgasBool::boolFalse == test_37) {
        GalgasBool test_39 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_39) {
          test_39 = var_usedRegisters_104031.getter_contains (enumerator_119591.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3474)).boolEnum () ;
          if (GalgasBool::boolTrue == test_39) {
            GenericArray <FixItDescription> fixItArray40 ;
            inCompiler->emitSemanticWarning (enumerator_119591.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119591.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)).add_operation (GGS_String ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)), fixItArray40  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_119541.plusPlusAssignOperation (enumerator_119591.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3477)) ;
    enumerator_119591.gotoNextObject () ;
  }
  UpEnumerator_DeclaredByteMap enumerator_120045 (constinArgument_inDeclaredByteMap) ;
  while (enumerator_120045.hasCurrentObject ()) {
    GalgasBool test_41 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_41) {
      test_41 = var_usedRegisters_104031.getter_contains (enumerator_120045.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_and (var_unusedDeclarationUnicity_119541.getter_contains (enumerator_120045.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).boolEnum () ;
      if (GalgasBool::boolTrue == test_41) {
        GenericArray <FixItDescription> fixItArray42 ;
        inCompiler->emitSemanticWarning (enumerator_120045.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_120045.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).add_operation (GGS_String ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)), fixItArray42  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)) ;
      }
    }
    enumerator_120045.gotoNextObject () ;
  }
  {
  routine_displayBlockList_3F__26__3F_ (GGS_String ("INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3485)) ;
  }
  GalgasBool test_43 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_43) {
    test_43 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3487)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_43) {
      {
      routine_ipic_31__38_OptimizeBlocks_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3488)) ;
      }
      {
      routine_displayBlockList_3F__26__3F_ (GGS_String ("OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3489)) ;
      }
    }
  }
  GalgasBool test_44 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_44) {
    test_44 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3492)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_44) {
      {
      routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (constinArgument_inSourceFileName, ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3493)) ;
      }
    }
  }
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3500)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
      {
      routine_ipic_31__38_RelativesResolution_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3501)) ;
      }
    }
  }
  GalgasBool test_46 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_46) {
    test_46 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)).boolEnum () ;
    if (GalgasBool::boolTrue == test_46) {
      {
      routine_ipic_31__38_StackComputations_26__3F_ (ioArgument_ioListFileContents, var_generatedBlockList_106214, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3508)) ;
      }
    }
  }
  GGS_BlockDurationMap var_blockDurationMap_121574 = GGS_BlockDurationMap::init (HERE) ;
  GalgasBool test_47 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_47) {
    test_47 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3515)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_47) {
      {
      routine_ipic_31__38_DurationComputations_26__21_ (var_generatedBlockList_106214, var_blockDurationMap_121574, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3516)) ;
      }
    }
  }
  GalgasBool test_48 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_48) {
    test_48 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3519)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_48) {
      GGS_U_33__32_ var_usedROMsize_122168 ;
      GGS_GeneratedCodeMap var__5F_generatedCodeMap_122209 ;
      {
      routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (constinArgument_inSourceFileName, constinArgument_inProgramKind, constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ (), constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3524)), constinArgument_inProcessorName, constinArgument_inPredefinedRegisters, constinArgument_inRegisterTable, var_dataMap_105225, constinArgument_inActualConfigurationMap, ioArgument_ioListFileContents, var_generatedBlockList_106214, var_usedROMsize_122168, var__5F_generatedCodeMap_122209, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3520)) ;
      }
      GGS_String var_verboseMessage_122317 = GGS_String ("Resource usage:\n") ;
      var_verboseMessage_122317.plusAssignOperation(GGS_String ("  ROM, used ").add_operation (var_usedROMsize_122168.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)) ;
      var_verboseMessage_122317.plusAssignOperation(GGS_String (" / ").add_operation (constinArgument_inROMSize.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)) ;
      var_verboseMessage_122317.plusAssignOperation(var_usedROMsize_122168.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).divide_operation (constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).add_operation (GGS_String ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)) ;
      UpEnumerator_RamBankTable enumerator_122559 (constinArgument_inRamBank) ;
      while (enumerator_122559.hasCurrentObject ()) {
        GGS_U_33__32_ var_bankSize_122582 = enumerator_122559.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_122559.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3541)) ;
        GGS_U_33__32_ var_usedSize_122649 = enumerator_122559.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_122559.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3542)) ;
        var_verboseMessage_122317.plusAssignOperation(GGS_String ("  Bank '").add_operation (enumerator_122559.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)).add_operation (GGS_String ("': "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)) ;
        var_verboseMessage_122317.plusAssignOperation(var_usedSize_122649.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)).add_operation (GGS_String (" / "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)) ;
        var_verboseMessage_122317.plusAssignOperation(var_bankSize_122582.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)) ;
        var_verboseMessage_122317.plusAssignOperation(var_usedSize_122649.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).divide_operation (var_bankSize_122582, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).add_operation (GGS_String ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)) ;
        enumerator_122559.gotoNextObject () ;
      }
      {
      routine_print_3F_ (var_verboseMessage_122317, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3548)) ;
      }
    }
  }
  {
  routine_ipic_31__38_PrintDurations_26__3F_ (ioArgument_ioListFileContents, var_blockDurationMap_121574, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3551)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function sortKey
//--------------------------------------------------------------------------------------------------

GGS_String function_sortKey (const GGS__5B_Cluster_5D_ & constinArgument_inClusterList,
                             Compiler * inCompiler
                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  UpEnumerator__5B_Cluster_5D_ enumerator_610 (constinArgument_inClusterList) ;
  while (enumerator_610.hasCurrentObject ()) {
    result.plusAssignOperation(enumerator_610.current (HERE).readProperty_mBlockList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 21)) ;
    enumerator_610.gotoNextObject () ;
    if (enumerator_610.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("."), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 23)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine perform_cluster_ordering?&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_cluster_5F_ordering_3F__26__26_ (const GGS__5B_Cluster_5D_ constinArgument_inInitialClusterList,
                                                         GGS__5B_Ipic_31__38_Block_5D_ & ioArgument_ioBlockList,
                                                         GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimize_938 = GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).operator_or (GGS_BuildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).getter_containsCharacter (GGS_Char (utf32 (66)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_BuildOptionValue::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_optimize_938.operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 36)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Option '--").add_operation (GGS_BuildOptionInvocationString::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)).add_operation (GGS_String ("': this optimization is not performed.n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_clusterCount_1321 = constinArgument_inInitialClusterList.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 39)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CLUSTER ORDERING OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)) ;
    GGS_String temp_1 ;
    const GalgasBool test_2 = GGS_Bool (ComparisonKind::greaterThan, var_clusterCount_1321.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      temp_1 = GGS_String ("s") ;
    }else if (GalgasBool::boolFalse == test_2) {
      temp_1 = GGS_String::makeEmptyString () ;
    }
    GGS_String var_s_1616 = GGS_String ("Cluster ordering optimization (").add_operation (var_clusterCount_1321.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_String (" cluster"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_String ("):\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)) ;
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1616.add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)) ;
    {
    routine_print_3F_ (var_s_1616, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 46)) ;
    }
    GGS__5B_Cluster_5D_ var_clusterList_1850 = constinArgument_inInitialClusterList ;
    GGS_NeededConversionForClusterOrder var_neededConversionForClusterOrder_1905 = GGS_NeededConversionForClusterOrder::init (HERE) ;
    GGS_Bool var_continue_1981 = GGS_Bool (true) ;
    GGS_U_33__32_ var_pass_2012 = GGS_U_33__32_ (uint32_t (0U)) ;
    bool loop_2031 = true ;
    while (loop_2031) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = var_continue_1981.boolEnum () ;
        loop_2031 = test_3 == GalgasBool::boolTrue ;
        if (loop_2031) {
          var_pass_2012.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 53)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_pass_2012.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)) ;
          GGS__5B_Ipic_31__38_Block_5D_ var_workingBlockList_2183 = GGS__5B_Ipic_31__38_Block_5D_::init (HERE) ;
          GGS_SymbolTableForClusterOrdering var_symbolTable_2228 = GGS_SymbolTableForClusterOrdering::init (HERE) ;
          UpEnumerator__5B_Cluster_5D_ enumerator_2290 (var_clusterList_1850) ;
          GGS_U_33__32_ index_2280 (uint32_t (0)) ;
          while (enumerator_2290.hasCurrentObject ()) {
            var_workingBlockList_2183.plusAssignOperation(enumerator_2290.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 59)) ;
            UpEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_2381 (enumerator_2290.current (HERE).readProperty_mBlockList ()) ;
            while (enumerator_2381.hasCurrentObject ()) {
              {
              var_symbolTable_2228.setter_insertKey (enumerator_2381.current (HERE).readProperty_mLabel (), index_2280, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 61)) ;
              }
              enumerator_2381.gotoNextObject () ;
            }
            enumerator_2290.gotoNextObject () ;
            index_2280.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 58)) ;
          }
          GGS_U_33__32_ var_insertionIdx_2537 = var_workingBlockList_2183.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 65)) ;
          DownEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_2598 (ioArgument_ioBlockList) ;
          bool bool_4 = var_continue_1981.isValidAndTrue () ;
          if (enumerator_2598.hasCurrentObject () && bool_4) {
            while (enumerator_2598.hasCurrentObject () && bool_4) {
              var_continue_1981 = GGS_Bool (ComparisonKind::notEqual, enumerator_2598.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 67)))) ;
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = var_continue_1981.boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  {
                  var_symbolTable_2228.setter_insertKey (enumerator_2598.current (HERE).readProperty_mLabel (), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 69)) ;
                  }
                  {
                  var_workingBlockList_2183.setter_insert (enumerator_2598.current (HERE), var_insertionIdx_2537, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 70)) ;
                  }
                }
              }
              enumerator_2598.gotoNextObject () ;
              if (enumerator_2598.hasCurrentObject ()) {
                bool_4 = var_continue_1981.isValidAndTrue () ;
              }
            }
          }
          GGS_BranchOverflowMap var_overflowMap_3008 ;
          {
          routine_ipic_31__38_RelativeBranchOverflow_3F__3F__21_ (var_workingBlockList_2183, ioArgument_ioBlockList, var_overflowMap_3008, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 74)) ;
          }
          GGS_U_33__32_ var_overflowCount_3038 = GGS_U_33__32_ (uint32_t (0U)) ;
          UpEnumerator__5B_String_3A__5B_String_5D__5D_ enumerator_3078 (var_overflowMap_3008.readProperty_dictionary ()) ;
          while (enumerator_3078.hasCurrentObject ()) {
            UpEnumerator__5B_String_5D_ enumerator_3138 (enumerator_3078.current_value (HERE)) ;
            while (enumerator_3138.hasCurrentObject ()) {
              var_overflowCount_3038.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 82)) ;
              GGS_U_33__32_ var_sourceCluster_3238 ;
              var_symbolTable_2228.method_searchKey (enumerator_3078.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 83)), var_sourceCluster_3238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 83)) ;
              GGS_U_33__32_ var_targetCluster_3306 ;
              var_symbolTable_2228.method_searchKey (enumerator_3138.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)), var_targetCluster_3306, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_3078.current_key (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (var_sourceCluster_3238.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (") --> "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (enumerator_3138.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (var_targetCluster_3306.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (")\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)) ;
              enumerator_3138.gotoNextObject () ;
            }
            enumerator_3078.gotoNextObject () ;
          }
          {
          var_neededConversionForClusterOrder_1905.setter_insertKey (function_sortKey (var_clusterList_1850, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 89)).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 89)), var_overflowCount_3038, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 88)) ;
          }
          GGS_String var_s_3604 = GGS_String ("  Pass ").add_operation (var_pass_2012.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_Bool (ComparisonKind::equal, var_overflowCount_3038.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_s_3604.plusAssignOperation(GGS_String ("no branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 94)) ;
            }
          }
          if (GalgasBool::boolFalse == test_6) {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_Bool (ComparisonKind::equal, var_overflowCount_3038.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                var_s_3604.plusAssignOperation(GGS_String ("1 branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 96)) ;
              }
            }
            if (GalgasBool::boolFalse == test_7) {
              var_s_3604.plusAssignOperation(var_overflowCount_3038.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)).add_operation (GGS_String (" branch overflows"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)) ;
            }
          }
          {
          routine_print_3F_ (var_s_3604, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 100)) ;
          }
          GGS_Bool var_correctionLoop_3901 = GGS_Bool (true) ;
          UpEnumerator__5B_String_3A__5B_String_5D__5D_ enumerator_3946 (var_overflowMap_3008.readProperty_dictionary ()) ;
          bool bool_8 = var_correctionLoop_3901.isValidAndTrue () ;
          if (enumerator_3946.hasCurrentObject () && bool_8) {
            while (enumerator_3946.hasCurrentObject () && bool_8) {
              UpEnumerator__5B_String_5D_ enumerator_4027 (enumerator_3946.current_value (HERE)) ;
              bool bool_9 = var_correctionLoop_3901.isValidAndTrue () ;
              if (enumerator_4027.hasCurrentObject () && bool_9) {
                while (enumerator_4027.hasCurrentObject () && bool_9) {
                  GGS_U_33__32_ var_targetCluster_4117 ;
                  var_symbolTable_2228.method_searchKey (enumerator_4027.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 105)), var_targetCluster_4117, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 105)) ;
                  GalgasBool test_10 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_10) {
                    test_10 = GGS_Bool (ComparisonKind::notEqual, var_targetCluster_4117.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 106)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_10) {
                      GGS_U_33__32_ var_sourceCluster_4233 ;
                      var_symbolTable_2228.method_searchKey (enumerator_3946.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 107)), var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 107)) ;
                      GalgasBool test_11 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_11) {
                        test_11 = GGS_Bool (ComparisonKind::equal, var_sourceCluster_4233.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 108)).objectCompare (var_targetCluster_4117)).boolEnum () ;
                        if (GalgasBool::boolTrue == test_11) {
                          var_correctionLoop_3901 = GGS_Bool (false) ;
                          var_continue_1981 = GGS_Bool (true) ;
                          GGS_Cluster var_lastCluster_4413 ;
                          {
                          var_clusterList_1850.setter_remove (var_lastCluster_4413, var_targetCluster_4117, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 111)) ;
                          }
                          GGS_Cluster var_firstCluster_4487 ;
                          {
                          var_clusterList_1850.setter_remove (var_firstCluster_4487, var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 112)) ;
                          }
                          {
                          var_clusterList_1850.setter_insert (GGS_Cluster::init_21_ (var_firstCluster_4487.readProperty_mBlockList ().add_operation (var_lastCluster_4413.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 113)), inCompiler COMMA_HERE), var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 113)) ;
                          }
                          GGS_String var_m_4648 = GGS_String ("merge #").add_operation (var_targetCluster_4117.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (GGS_String (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (var_sourceCluster_4233.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)) ;
                          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_4648, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)) ;
                          {
                          routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_4648, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)) ;
                          }
                        }
                      }
                      if (GalgasBool::boolFalse == test_11) {
                        GalgasBool test_12 = GalgasBool::boolTrue ;
                        if (GalgasBool::boolTrue == test_12) {
                          test_12 = GGS_Bool (ComparisonKind::equal, var_sourceCluster_4233.objectCompare (var_targetCluster_4117.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 117)))).boolEnum () ;
                          if (GalgasBool::boolTrue == test_12) {
                            var_correctionLoop_3901 = GGS_Bool (false) ;
                            var_continue_1981 = GGS_Bool (true) ;
                            GGS_Cluster var_lastCluster_4978 ;
                            {
                            var_clusterList_1850.setter_remove (var_lastCluster_4978, var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 120)) ;
                            }
                            GGS_Cluster var_firstCluster_5052 ;
                            {
                            var_clusterList_1850.setter_remove (var_firstCluster_5052, var_targetCluster_4117, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 121)) ;
                            }
                            {
                            var_clusterList_1850.setter_insert (GGS_Cluster::init_21_ (var_firstCluster_5052.readProperty_mBlockList ().add_operation (var_lastCluster_4978.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 122)), inCompiler COMMA_HERE), var_targetCluster_4117, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 122)) ;
                            }
                            GGS_String var_m_5212 = GGS_String ("merge #").add_operation (var_sourceCluster_4233.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (GGS_String (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (var_targetCluster_4117.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)) ;
                            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_5212, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)) ;
                            {
                            routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_5212, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)) ;
                            }
                          }
                        }
                        if (GalgasBool::boolFalse == test_12) {
                          GalgasBool test_13 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_13) {
                            test_13 = GGS_Bool (ComparisonKind::lowerThan, var_sourceCluster_4233.objectCompare (var_targetCluster_4117)).boolEnum () ;
                            if (GalgasBool::boolTrue == test_13) {
                              GGS__5B_Cluster_5D_ var_candidate_5445 = var_clusterList_1850 ;
                              GGS_Cluster var_b_5520 ;
                              {
                              var_candidate_5445.setter_remove (var_b_5520, var_targetCluster_4117, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 128)) ;
                              }
                              {
                              var_candidate_5445.setter_insert (var_b_5520, var_targetCluster_4117.add_operation (var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)) ;
                              }
                              GalgasBool test_14 = GalgasBool::boolTrue ;
                              if (GalgasBool::boolTrue == test_14) {
                                test_14 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_5445, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)).boolEnum () ;
                                if (GalgasBool::boolTrue == test_14) {
                                  var_clusterList_1850 = var_candidate_5445 ;
                                  var_correctionLoop_3901 = GGS_Bool (false) ;
                                  var_continue_1981 = GGS_Bool (true) ;
                                  GGS_String var_m_5842 = GGS_String ("roll up [#").add_operation (var_targetCluster_4117.add_operation (var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (GGS_String (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (var_targetCluster_4117.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)) ;
                                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_5842, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)) ;
                                  {
                                  routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_5842, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)) ;
                                  }
                                }
                              }
                            }
                          }
                          if (GalgasBool::boolFalse == test_13) {
                            GalgasBool test_15 = GalgasBool::boolTrue ;
                            if (GalgasBool::boolTrue == test_15) {
                              test_15 = GGS_Bool (ComparisonKind::greaterThan, var_sourceCluster_4233.objectCompare (var_targetCluster_4117)).boolEnum () ;
                              if (GalgasBool::boolTrue == test_15) {
                                GGS__5B_Cluster_5D_ var_candidate_6120 = var_clusterList_1850 ;
                                GGS_Cluster var_b_6195 ;
                                {
                                var_candidate_6120.setter_remove (var_b_6195, var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 140)) ;
                                }
                                {
                                var_candidate_6120.setter_insert (var_b_6195, var_targetCluster_4117.add_operation (var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)) ;
                                }
                                GalgasBool test_16 = GalgasBool::boolTrue ;
                                if (GalgasBool::boolTrue == test_16) {
                                  test_16 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_6120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)).boolEnum () ;
                                  if (GalgasBool::boolTrue == test_16) {
                                    var_clusterList_1850 = var_candidate_6120 ;
                                    var_correctionLoop_3901 = GGS_Bool (false) ;
                                    var_continue_1981 = GGS_Bool (true) ;
                                    GGS_String var_m_6517 = GGS_String ("roll up [#").add_operation (var_targetCluster_4117.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (GGS_String (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (var_targetCluster_4117.add_operation (var_sourceCluster_4233, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)) ;
                                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_6517, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)) ;
                                    {
                                    routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_6517, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)) ;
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
                  enumerator_4027.gotoNextObject () ;
                  if (enumerator_4027.hasCurrentObject ()) {
                    bool_9 = var_correctionLoop_3901.isValidAndTrue () ;
                  }
                }
              }
              enumerator_3946.gotoNextObject () ;
              if (enumerator_3946.hasCurrentObject ()) {
                bool_8 = var_correctionLoop_3901.isValidAndTrue () ;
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
    GGS__5B_Ipic_31__38_Block_5D_ var_newBlockList_6931 = GGS__5B_Ipic_31__38_Block_5D_::init (HERE) ;
    var_continue_1981 = GGS_Bool (true) ;
    UpEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_7039 (ioArgument_ioBlockList) ;
    bool bool_17 = var_continue_1981.isValidAndTrue () ;
    if (enumerator_7039.hasCurrentObject () && bool_17) {
      while (enumerator_7039.hasCurrentObject () && bool_17) {
        var_continue_1981 = GGS_Bool (ComparisonKind::notEqual, enumerator_7039.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 163)))) ;
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = var_continue_1981.boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            var_newBlockList_6931.plusPlusAssignOperation (enumerator_7039.current (HERE)  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 165)) ;
          }
        }
        enumerator_7039.gotoNextObject () ;
        if (enumerator_7039.hasCurrentObject ()) {
          bool_17 = var_continue_1981.isValidAndTrue () ;
        }
      }
    }
    UpEnumerator__5B_Cluster_5D_ enumerator_7218 (var_clusterList_1850) ;
    while (enumerator_7218.hasCurrentObject ()) {
      var_newBlockList_6931.plusAssignOperation(enumerator_7218.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 170)) ;
      enumerator_7218.gotoNextObject () ;
    }
    GGS_U_33__32_ var_insertionIndex_7328 = var_newBlockList_6931.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 173)) ;
    var_continue_1981 = GGS_Bool (true) ;
    DownEnumerator__5B_Ipic_31__38_Block_5D_ enumerator_7405 (ioArgument_ioBlockList) ;
    bool bool_19 = var_continue_1981.isValidAndTrue () ;
    if (enumerator_7405.hasCurrentObject () && bool_19) {
      while (enumerator_7405.hasCurrentObject () && bool_19) {
        var_continue_1981 = GGS_Bool (ComparisonKind::notEqual, enumerator_7405.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 176)))) ;
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = var_continue_1981.boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            {
            var_newBlockList_6931.setter_insert (enumerator_7405.current (HERE), var_insertionIndex_7328, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 178)) ;
            }
          }
        }
        enumerator_7405.gotoNextObject () ;
        if (enumerator_7405.hasCurrentObject ()) {
          bool_19 = var_continue_1981.isValidAndTrue () ;
        }
      }
    }
    ioArgument_ioBlockList = var_newBlockList_6931 ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_condition_skip_instruction.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::getter_instructionSize (Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  result = GGS_U_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_condition_skip_instruction.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                      const GGS_String constinArgument_inBlockLabel,
                                                                                                      const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                      GGS_BranchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_Ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 41)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18InstructionWithNoOperand.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38_InstructionWithNoOperand::getter_instructionDisplay (Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS__5B_String_5D_ temp_0 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  const GGS_Ipic_31__38_InstructionWithNoOperand temp_1 = this ;
  temp_0.plusPlusAssignOperation (extensionGetter_mnemonic (temp_1.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18InstructionWithNoOperand.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_InstructionWithNoOperand::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_c_2503 ;
  const GGS_Ipic_31__38_InstructionWithNoOperand temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_clrwdt:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (4U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_daw:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (7U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_nop:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (0U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_pop:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (6U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_push:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (5U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_reset:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (255U)) ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_sleep:
    {
      var_c_2503 = GGS_U_33__32_ (uint32_t (3U)) ;
    }
    break ;
  }
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  const GGS_Ipic_31__38_InstructionWithNoOperand temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_3.plusPlusAssignOperation (var_c_2503  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (extensionGetter_mnemonic (temp_2.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_3111 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwf:
    {
      var_s_3111 = GGS_String ("ADDWF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwfc:
    {
      var_s_3111 = GGS_String ("ADDWFC") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_andwf:
    {
      var_s_3111 = GGS_String ("ANDWF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_comf:
    {
      var_s_3111 = GGS_String ("COMF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_decf:
    {
      var_s_3111 = GGS_String ("DECF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_incf:
    {
      var_s_3111 = GGS_String ("INCF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_iorwf:
    {
      var_s_3111 = GGS_String ("IORWF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_movf:
    {
      var_s_3111 = GGS_String ("MOVF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlcf:
    {
      var_s_3111 = GGS_String ("RLCF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlncf:
    {
      var_s_3111 = GGS_String ("RLNCF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrcf:
    {
      var_s_3111 = GGS_String ("RRCF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrncf:
    {
      var_s_3111 = GGS_String ("RRNCF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subfwb:
    {
      var_s_3111 = GGS_String ("SUBFWB") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwf:
    {
      var_s_3111 = GGS_String ("SUBWF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwfb:
    {
      var_s_3111 = GGS_String ("SUBWFB") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_swapf:
    {
      var_s_3111 = GGS_String ("SWAPF") ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_xorwf:
    {
      var_s_3111 = GGS_String ("XORWF") ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_1 = this ;
  var_s_3111.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_3 = this ;
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_and (temp_4.readProperty_mRegisterDescription ().readProperty_mNeedsBSR () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 130)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_3111.plusAssignOperation(GGS_String (", W, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 131)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_6 = this ;
      test_5 = temp_6.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        var_s_3111.plusAssignOperation(GGS_String (", F, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 133)) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_8 = this ;
        test_7 = temp_8.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_s_3111.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 135)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        var_s_3111.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 137)) ;
      }
    }
  }
  GGS__5B_String_5D_ temp_9 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  temp_9.plusPlusAssignOperation (var_s_3111  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  result = temp_9 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_4287 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (9216U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwfc:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (8192U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_andwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (5120U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_comf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_decf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_incf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (10240U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_iorwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (4096U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_movf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (20480U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlcf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (13312U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlncf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (17408U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrcf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (12288U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrncf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (16384U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subfwb:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (21504U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (23552U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwfb:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (22528U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_swapf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (14336U)) ;
    }
    break ;
  case GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_xorwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (6144U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4287 = var_code_4287.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 171)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 173)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_code_4287 = var_code_4287.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 174)) ;
    }
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_5 = this ;
  var_code_4287 = var_code_4287.operator_or (temp_5.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) ;
  GGS__5B_Code_5D_ temp_6 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_7 = this ;
  GGS__5B_U_33__32__5D_ temp_8 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_8.plusPlusAssignOperation (var_code_4287  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_6.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) temp_7.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), temp_8, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  outArgument_outCode = temp_6 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_FA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_5429 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_s_5429 = GGS_String ("CLRF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_s_5429 = GGS_String ("MOVWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_s_5429 = GGS_String ("MULWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_s_5429 = GGS_String ("NEGF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_s_5429 = GGS_String ("SETF") ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_1 = this ;
  var_s_5429.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  temp_2.plusPlusAssignOperation (var_s_5429  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_FA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                  GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_5990 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_5990 = GGS_U_33__32_ (uint32_t (27136U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_5990 = GGS_U_33__32_ (uint32_t (28160U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_code_5990 = GGS_U_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_code_5990 = GGS_U_33__32_ (uint32_t (27648U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_code_5990 = GGS_U_33__32_ (uint32_t (26624U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_5990 = var_code_5990.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 217)) ;
    }
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_3 = this ;
  var_code_5990 = var_code_5990.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) ;
  GGS__5B_Code_5D_ temp_4 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_5 = this ;
  GGS__5B_U_33__32__5D_ temp_6 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_6.plusPlusAssignOperation (var_code_5990  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_4.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA *) temp_5.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), temp_6, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  outArgument_outCode = temp_4 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_MOVFF.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionSize (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_MOVFF.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  GGS_String var_s_6895 = GGS_String ("MOVFF ").add_operation (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 238)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  temp_2.plusPlusAssignOperation (var_s_6895  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_MOVFF.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_code_7356 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  var_code_7356.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (49152U)).operator_or (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  var_code_7356.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251)) ;
  GGS__5B_Code_5D_ temp_2 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_3 = this ;
  temp_2.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), var_code_7356, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_literalOperation.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  GGS_String var_s_7919 = extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_String (" ; "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_2.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  temp_3.plusPlusAssignOperation (var_s_7919  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_literalOperation.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                                const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                                const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                                GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_8368 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  switch (temp_0.readProperty_mLiteralInstruction ().enumValue ()) {
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_addlw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (3840U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_andlw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (2816U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_iorlw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (2304U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_movlw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_mullw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_sublw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_xorlw:
    {
      var_code_8368 = GGS_U_33__32_ (uint32_t (2560U)) ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_8368 = var_code_8368.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 283)) ;
  GGS__5B_Code_5D_ temp_2 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_3 = this ;
  GGS__5B_U_33__32__5D_ temp_4 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_4.plusPlusAssignOperation (var_code_8368  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_2.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), temp_4, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_LFSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_LFSR.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  GGS_String var_s_9218 = GGS_String ("LFSR ").add_operation (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (temp_1.readProperty_mValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  temp_2.plusPlusAssignOperation (var_s_9218  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_LFSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_code_9622 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  var_code_9622.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (60928U)).operator_or (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().left_shift_operation (GGS_BigInt::bigintFromU64 (4UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)).operator_or (temp_1.readProperty_mValue ().right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_2 = this ;
  var_code_9622.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_2.readProperty_mValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) ;
  GGS__5B_Code_5D_ temp_3 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_4 = this ;
  temp_3.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR *) temp_4.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), var_code_9622, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_FBA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_1 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
  GGS_String var_s_10123 = extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  temp_3.plusPlusAssignOperation (var_s_10123  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_FBA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_10570 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  switch (temp_0.readProperty_mBitOrientedOp ().enumValue ()) {
  case GGS_Bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      var_code_10570 = GGS_U_33__32_ (uint32_t (36864U)) ;
    }
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      var_code_10570 = GGS_U_33__32_ (uint32_t (32768U)) ;
    }
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_btg:
    {
      var_code_10570 = GGS_U_33__32_ (uint32_t (28672U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_10570 = var_code_10570.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 343)) ;
    }
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_3 = this ;
  var_code_10570 = var_code_10570.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_4 = this ;
  var_code_10570 = var_code_10570.operator_or (temp_4.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) ;
  GGS__5B_Code_5D_ temp_5 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_6 = this ;
  GGS__5B_U_33__32__5D_ temp_7 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_7.plusPlusAssignOperation (var_code_10570  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_5.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) temp_6.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  outArgument_outCode = temp_5 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_MOVLB.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_String var_s_11265 = GGS_String ("MOVLB ").add_operation (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  temp_1.plusPlusAssignOperation (var_s_11265  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_MOVLB.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_U_33__32_ var_code_11644 = GGS_U_33__32_ (uint32_t (256U)).operator_or (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 368)) ;
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_3.plusPlusAssignOperation (var_code_11644  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_TBLRD.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  GGS_String var_s_12071 = GGS_String ("TBLRD ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  temp_1.plusPlusAssignOperation (var_s_12071  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_TBLRD.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_12442 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_TableAccessOption::Enumeration::invalid:
    break ;
  case GGS_TableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_12442 = GGS_U_33__32_ (uint32_t (8U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_12442 = GGS_U_33__32_ (uint32_t (9U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_12442 = GGS_U_33__32_ (uint32_t (10U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_12442 = GGS_U_33__32_ (uint32_t (11U)) ;
    }
    break ;
  }
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_3.plusPlusAssignOperation (var_code_12442  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_TBLWT.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  GGS_String var_s_13014 = GGS_String ("TBLWT ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  temp_1.plusPlusAssignOperation (var_s_13014  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_TBLWT.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_13385 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_TableAccessOption::Enumeration::invalid:
    break ;
  case GGS_TableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_13385 = GGS_U_33__32_ (uint32_t (12U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_13385 = GGS_U_33__32_ (uint32_t (13U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_13385 = GGS_U_33__32_ (uint32_t (14U)) ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_13385 = GGS_U_33__32_ (uint32_t (15U)) ;
    }
    break ;
  }
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_3.plusPlusAssignOperation (var_code_13385  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_MNOP.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionSize (Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 437)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_MNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  GGS_String var_s_14162 = GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  temp_1.plusPlusAssignOperation (var_s_14162  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_MNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_Code_5D_::init (HERE) ;
  GGS_U_33__32_ var_idx_14549 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_14565 = true ;
  while (loop_14565) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_idx_14549.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_14565 = test_0 == GalgasBool::boolTrue ;
      if (loop_14565) {
        GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        temp_2.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (0U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    NOP"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        var_idx_14549.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 460)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_NOPBRA.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionSize (Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 472)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_NOPBRA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  GGS_String var_s_15197 = GGS_String ("NOPBRA ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 478)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 478)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)) ;
  temp_1.plusPlusAssignOperation (var_s_15197  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_NOPBRA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                      const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                      const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                      GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_Code_5D_::init (HERE) ;
  GGS_U_33__32_ var_idx_15583 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_15599 = true ;
  while (loop_15599) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_1 = this ;
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_idx_15583.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_15599 = test_0 == GalgasBool::boolTrue ;
      if (loop_15599) {
        GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        temp_2.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (53248U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    BRA $+2"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        var_idx_15583.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 495)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_MOV_LABEL_W.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_String var_s_16012 = GGS_String ("MOVLW ((").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (temp_1.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (temp_2.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 507)) ;
  temp_3.plusPlusAssignOperation (var_s_16012  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 507)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_MOV_LABEL_W.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                  GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_address_16470 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  constinArgument_inDataAddressMap.method_searchKey (temp_0.readProperty_mLabel (), var_address_16470, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 517)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_U_33__32_ var_code_16485 = var_address_16470.add_operation (temp_1.readProperty_mOffset (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)).right_shift_operation (temp_2.readProperty_mRightShift (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)) ;
  GGS_U_33__32_ var_code_5F_MOVLW_16558 = GGS_U_33__32_ (uint32_t (3584U)) ;
  GGS__5B_Code_5D_ temp_3 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_4 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_5 = this ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_6 = this ;
  GGS__5B_U_33__32__5D_ temp_7 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522)) ;
  temp_7.plusPlusAssignOperation (var_code_16485.operator_or (var_code_5F_MOVLW_16558 COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522)) ;
  temp_3.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    MOVLW ((_data_").add_operation (temp_4.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (temp_5.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (temp_6.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_BLANK.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_String var_s_17043 = GGS_String ("BLANK ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 533)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 533)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 534)) ;
  temp_1.plusPlusAssignOperation (var_s_17043  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 534)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_BLANK.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_U_33__32_ var_code_17419 = GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 544)) ;
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  temp_2.plusPlusAssignOperation (var_code_17419  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    DW ").add_operation (var_code_17419.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_FNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_String var_s_17829 = GGS_String ("FNOP ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 555)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 555)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 556)) ;
  temp_1.plusPlusAssignOperation (var_s_17829  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 556)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_FNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_U_33__32_ var_code_18203 = GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 566)) ;
  GGS__5B_Code_5D_ temp_1 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  temp_2.plusPlusAssignOperation (var_code_18203  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  temp_1.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("    DW ").add_operation (var_code_18203.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_skip_instruction_compare_register.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::getter_instructionDisplay (Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_String var_s_18621 = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 577)) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  switch (temp_1.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_s_18621.plusAssignOperation(GGS_String ("!= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 579)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_s_18621.plusAssignOperation(GGS_String ("<= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 580)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_s_18621.plusAssignOperation(GGS_String (">= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 581)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_s_18621.plusAssignOperation(GGS_String ("!= 0"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 582)) ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
  var_s_18621.plusAssignOperation(GGS_String (" \? ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 585)) ;
  temp_3.plusPlusAssignOperation (var_s_18621  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 585)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_compare_register.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                           const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                           const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                           GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_19225 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  switch (temp_0.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_code_19225 = GGS_U_33__32_ (uint32_t (25088U)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_code_19225 = GGS_U_33__32_ (uint32_t (25600U)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_code_19225 = GGS_U_33__32_ (uint32_t (24576U)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_code_19225 = GGS_U_33__32_ (uint32_t (26112U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_19225 = var_code_19225.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 604)) ;
    }
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
  var_code_19225 = var_code_19225.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 606)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 606)) ;
  GGS_String var_s_19569 = GGS_String ("    ") ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
  switch (temp_4.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_s_19569.plusAssignOperation(GGS_String ("CPFSEQ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 610)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_s_19569.plusAssignOperation(GGS_String ("CPFSGT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 611)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_s_19569.plusAssignOperation(GGS_String ("CPFSLT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 612)) ;
    }
    break ;
  case GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_s_19569.plusAssignOperation(GGS_String ("TSTFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 613)) ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
  var_s_19569.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 615)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 615)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_7 = this ;
    test_6 = temp_7.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_19569.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 617)) ;
    }
  }
  GGS__5B_Code_5D_ temp_8 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  GGS__5B_U_33__32__5D_ temp_9 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  temp_9.plusPlusAssignOperation (var_code_19225  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  temp_8.plusPlusAssignOperation (GGS_Code::init_21__21_ (var_s_19569, temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  outArgument_outCode = temp_8 ;
  GGS__5B_Code_5D_ var_c_20038 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_10 = this ;
  callExtensionMethod_generateCode ((cPtr_Ipic_31__38_SequentialInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_20038, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 621)) ;
  outArgument_outCode.plusAssignOperation(var_c_20038, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 627)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_compare_register.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                                                         const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                         GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                                         GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_20511 = ioArgument_ioConversionCount ;
  GGS_Ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_20755 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_Ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 642)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_20755, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 641)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_20511.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
      outArgument_outModifiedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_20755, temp_4.readProperty_mCompareInstruction (), temp_5.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_skip_instruction_BitTestSkip.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_21347 = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_21347.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 667)) ;
    }
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_s_21347.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)).add_operation (GGS_String (" \? "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  GGS__5B_String_5D_ var_x_21504 = callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)) ;
  var_s_21347.plusAssignOperation(var_x_21504.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 672)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 672)) ;
  GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 673)) ;
  temp_5.plusPlusAssignOperation (var_s_21347  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 673)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_BitTestSkip.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                   const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                   const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                   GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_21899 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_21899 = GGS_U_33__32_ (uint32_t (40960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_21899 = GGS_U_33__32_ (uint32_t (45056U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
    test_2 = temp_3.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_21899 = var_code_21899.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 690)) ;
    }
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  var_code_21899 = var_code_21899.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 692)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 692)) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
  var_code_21899 = var_code_21899.operator_or (temp_5.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 693)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 693)) ;
  GGS_String var_s_22214 = GGS_String ("    ") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_7 = this ;
    test_6 = temp_7.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_22214.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 697)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_s_22214.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 699)) ;
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_8 = this ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_9 = this ;
  var_s_22214.plusAssignOperation(GGS_String (" ").add_operation (temp_8.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)).add_operation (temp_9.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)) ;
  GGS__5B_Code_5D_ temp_10 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  GGS__5B_U_33__32__5D_ temp_11 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  temp_11.plusPlusAssignOperation (var_code_21899  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  temp_10.plusPlusAssignOperation (GGS_Code::init_21__21_ (var_s_22214, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_Code_5D_ var_c_22553 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_Ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_22553, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 704)) ;
  outArgument_outCode.plusAssignOperation(var_c_22553, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 710)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_BitTestSkip.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                 const GGS_String constinArgument_inBlockLabel,
                                                                                                                 const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                 GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                                 GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_23021 = ioArgument_ioConversionCount ;
  GGS_Ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_23265 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_Ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 725)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_23265, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 724)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_23021.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_23265, temp_4.readProperty_mSkipIfSet (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_skip_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_23850 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_s_23850 = GGS_String ("DECFSZ") ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_s_23850 = GGS_String ("DCFSNZ") ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_s_23850 = GGS_String ("INCFSZ") ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_s_23850 = GGS_String ("INFSNZ") ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  var_s_23850.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 756)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 756)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_23850.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 758)) ;
    }
  }
  var_s_23850.plusAssignOperation(GGS_String (" \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 760)) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  GGS__5B_String_5D_ var_x_24152 = callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 761)) ;
  var_s_23850.plusAssignOperation(var_x_24152.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 762)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 762)) ;
  GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 763)) ;
  temp_5.plusPlusAssignOperation (var_s_23850  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 763)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                           const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                           const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                           GGS__5B_Code_5D_ & outArgument_outCode,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_binCode_24539 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_binCode_24539 = GGS_U_33__32_ (uint32_t (11264U)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_binCode_24539 = GGS_U_33__32_ (uint32_t (19456U)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_binCode_24539 = GGS_U_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_binCode_24539 = GGS_U_33__32_ (uint32_t (18432U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_binCode_24539 = var_binCode_24539.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 781)) ;
    }
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
  var_binCode_24539 = var_binCode_24539.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 783)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 783)) ;
  GGS_String var_assemblyCode_24916 = GGS_String ("    ") ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  switch (temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_assemblyCode_24916.plusAssignOperation(GGS_String ("DECFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 787)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_assemblyCode_24916.plusAssignOperation(GGS_String ("DCFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 788)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_assemblyCode_24916.plusAssignOperation(GGS_String ("INCFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 789)) ;
    }
    break ;
  case GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_assemblyCode_24916.plusAssignOperation(GGS_String ("INFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 790)) ;
    }
    break ;
  }
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
  var_assemblyCode_24916.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 792)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 792)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_7 = this ;
    test_6 = temp_7.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_assemblyCode_24916.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 794)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_binCode_24539 = var_binCode_24539.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 796)) ;
    var_assemblyCode_24916.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 797)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_9 = this ;
    test_8 = temp_9.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_binCode_24539 = var_binCode_24539.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 800)) ;
      var_assemblyCode_24916.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 801)) ;
    }
  }
  GGS__5B_Code_5D_ temp_10 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  GGS__5B_U_33__32__5D_ temp_11 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  temp_11.plusPlusAssignOperation (var_binCode_24539  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  temp_10.plusPlusAssignOperation (GGS_Code::init_21__21_ (var_assemblyCode_24916, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_Code_5D_ var_c_25643 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_Ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_25643, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 805)) ;
  outArgument_outCode.plusAssignOperation(var_c_25643, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 811)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_skip_instruction_FDA.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                                         const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                         GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                         GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_26103 = ioArgument_ioConversionCount ;
  GGS_Ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_26347 ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_Ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 826)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_26347, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 825)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_26103.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_26347, temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_JSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_JSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_JumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_JumpInstructionKind::Enumeration::enum_relative:
    {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_absolute:
    {
      result = GGS_U_33__32_ (uint32_t (4U)) ;
    }
    break ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_JSR.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                         const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                         GGS_BranchOverflowMap & ioArgument_ioOverflowMap,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_JumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_JumpInstructionKind::Enumeration::enum_relative:
    {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
        test_1 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_2.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 868)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 868)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 870)) ;
          }
        }
      }
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_absolute:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_JSR.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                  const GGS_String constinArgument_inBlockLabel,
                                                                                                  const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                  GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mKind ().enumValue ()) {
  case GGS_JumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_3.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 888)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 888)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 889)) ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_5 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String (": JSR "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (temp_4.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String (" --> CALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (temp_5.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)) ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_6 = this ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
          outArgument_outModifiedInstruction = GGS_Ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), temp_7.readProperty_mTargetLabel (), GGS_JumpInstructionKind::class_func_absolute (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 891)), inCompiler COMMA_HERE) ;
        }
      }
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_relative:
    {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_9 = this ;
        test_8 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_9.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 894)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 894)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_11 = this ;
          const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, temp_11.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)).add_operation (GGS_String (") too large for RCALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).add_operation (temp_12.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)).add_operation (GGS_String (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)) ;
        }
      }
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_absolute:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_JSR.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_JSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_29055 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_JumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
      var_s_29055 = GGS_String ("JSR ").add_operation (temp_1.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 908)) ;
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      var_s_29055 = GGS_String ("RCALL ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 909)) ;
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      var_s_29055 = GGS_String ("CALL ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 910)) ;
    }
    break ;
  }
  GGS__5B_String_5D_ temp_4 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 912)) ;
  temp_4.plusPlusAssignOperation (var_s_29055  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 912)) ;
  result = temp_4 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_JSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                    const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                    const GGS_Pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                    GGS__5B_Code_5D_ & outArgument_outCode,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_29620 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_29620, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 922)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mKind ().enumValue ()) {
  case GGS_JumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_JumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_29620, temp_2.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 925)) ;
    }
    break ;
  case GGS_JumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_Ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_29620, temp_3.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 927)) ;
    }
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_computed_rcall.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionSize (Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (4U)) ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
  result = result.add_operation (GGS_U_33__32_ (uint32_t (4U)).multiply_operation (temp_2.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)).subtract_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Ipic18_intermediate_instruction_computed_rcall.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_30512 = GGS_String ("COMPUTED ") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 951)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_30512.plusAssignOperation(GGS_String ("(uses CALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 952)) ;
    }
  }
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 954)) ;
  temp_2.plusPlusAssignOperation (var_s_30512  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 954)) ;
  result = temp_2 ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_30627 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_30627.hasCurrentObject ()) {
    UpEnumerator__5B_String_5D_ enumerator_30678 (callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_30627.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 956))) ;
    while (enumerator_30678.hasCurrentObject ()) {
      result.plusPlusAssignOperation (GGS_String ("   ").add_operation (enumerator_30678.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 957))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 957)) ;
      enumerator_30678.gotoNextObject () ;
    }
    enumerator_30627.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_computed_rcall.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                      const GGS_String constinArgument_inBlockLabel,
                                                                                                                      const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                      GGS_BranchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_BigInt temp_1 ;
  const GalgasBool test_2 = temp_0.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_2) {
    temp_1 = GGS_BigInt::bigintFromU64 (2UL) ;
  }else if (GalgasBool::boolFalse == test_2) {
    temp_1 = GGS_BigInt::bigintFromU64 (4UL) ;
  }
  GGS_U_33__32_ var_address_31078 = constinArgument_inAddress.add_operation (temp_1.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 969)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 969)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_31159 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_31159.hasCurrentObject ()) {
    callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_31159.current (HERE).readProperty_mInstruction ().ptr (), var_address_31078, constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)) ;
    var_address_31078 = var_address_31078.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 977)) ;
    enumerator_31159.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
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
//   Overriding extension proc Ipic18_intermediate_instruction_computed_rcall.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                               const GGS_String constinArgument_inBlockLabel,
                                                                                                                               const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                               GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                                               GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_unusedConversionCount_32010 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_unusedListing_32048 = GGS_String::makeEmptyString () ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
  GGS_BigInt temp_2 ;
  const GalgasBool test_3 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = GGS_BigInt::bigintFromU64 (2UL) ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = GGS_BigInt::bigintFromU64 (4UL) ;
  }
  GGS_U_33__32_ var_address_32082 = constinArgument_inAddress.add_operation (temp_2.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 998)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 998)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_32163 (temp_4.readProperty_mTargetInstructions ()) ;
  while (enumerator_32163.hasCurrentObject ()) {
    GGS_Ipic_31__38_SequentialInstruction joker_32412 ; // Joker input parameter
    callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_32163.current (HERE).readProperty_mInstruction ().ptr (), var_address_32082, constinArgument_inBlockLabel, constinArgument_inSymbolTable, var_unusedConversionCount_32010, var_unusedListing_32048, joker_32412, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1001)) ;
    var_address_32082 = var_address_32082.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1009)) ;
    enumerator_32163.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_6 = this ;
    test_5 = temp_6.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1013)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)).add_operation (GGS_String (": computed rcall needs to use CALL _computed_goto_4\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)) ;
          const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_8 = this ;
          const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
          outArgument_outModifiedInstruction = GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetInstructions (), GGS_Bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Ipic18_intermediate_instruction_computed_rcall.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                 const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                 const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                                 GGS__5B_Code_5D_ & outArgument_outCode,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_LocatedString var_target_33256 = GGS_LocatedString::init_21__21_ (GGS_String ("_computed_goto_4"), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_computetedGoto_34_Address_33373 ;
  constinArgument_inSymbolTable.method_searchKey (var_target_33256, var_computetedGoto_34_Address_33373, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1032)) ;
  GGS_U_33__32_ var_currentInstructionAddress_33404 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
    test_1 = temp_2.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_currentInstructionAddress_33404 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1036)) ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_computetedGoto_34_Address_33373, var_target_33256, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1037)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    var_currentInstructionAddress_33404 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1039)) ;
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_computetedGoto_34_Address_33373, var_target_33256, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1040)) ;
  }
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  GGS_U_33__32_ var_instructionFollowingComputedRcallAddress_33735 = var_currentInstructionAddress_33404.add_operation (temp_3.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)).multiply_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)).subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  GGS_LocatedString var_nextInstructionLabel_33857 = GGS_LocatedString::init_21__21_ (GGS_String ("_computed_").add_operation (constinArgument_inAddress.getter_xString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1043)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1043)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_idx_33963 = GGS_U_33__32_ (uint32_t (0U)) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33993 (temp_5.readProperty_mTargetInstructions ()) ;
  while (enumerator_33993.hasCurrentObject ()) {
    var_idx_33963.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1046)) ;
    GGS__5B_Code_5D_ var_instructionCode_34159 ;
    callExtensionMethod_generateCode ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_33993.current (HERE).readProperty_mInstruction ().ptr (), var_currentInstructionAddress_33404, constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_instructionCode_34159, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1047)) ;
    outArgument_outCode.plusAssignOperation(var_instructionCode_34159, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1053)) ;
    var_currentInstructionAddress_33404 = var_currentInstructionAddress_33404.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1054)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_7 = this ;
      test_6 = GGS_Bool (ComparisonKind::lowerThan, var_idx_33963.objectCompare (temp_7.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1055)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (var_currentInstructionAddress_33404, var_instructionFollowingComputedRcallAddress_33735, var_nextInstructionLabel_33857, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1056)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1056)) ;
        var_currentInstructionAddress_33404 = var_currentInstructionAddress_33404.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1057)) ;
      }
    }
    enumerator_33993.gotoNextObject () ;
  }
  outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_nextInstructionLabel_33857, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1061)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1061)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                           GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 7)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_FA_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                       GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                          GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_Pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMP::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 34)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JUMPCC.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMPCC::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FOREVER::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                     GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 52)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_repetitionStatique.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_repetitionStatique::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 61)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_checkbank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checkbank::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LDATA16PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LDATA8PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LTBLPTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LTBLPTR::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_MNOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_MNOP::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_NOPBRA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_NOPBRA::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_banksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_banksel::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_checknobank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checknobank::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_banksel_register.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_banksel_5F_register::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_bra.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                             GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4127 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4127.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4127.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 143)) ;
    enumerator_4127.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_goto.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4421 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4421.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4421.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 154)) ;
    enumerator_4421.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_rcall.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4716 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4716.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4716.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 165)) ;
    enumerator_4716.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_computed_retlw.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_do_5F_while::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                         GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mRepeatedInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 183)) ;
  }
  const GGS_Pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ enumerator_5331 (temp_1.readProperty_mWhilePartList ()) ;
  while (enumerator_5331.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_5331.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 185)) ;
    }
    enumerator_5331.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_nobanksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_nobanksel::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_savebank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_savebank::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                      GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Pic_31__38_Instruction_5F_savebank temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 203)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_structured_if.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_structured_5F_if::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                              GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mThenInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 212)) ;
  }
  {
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_1.readProperty_mElseInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 213)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_macro.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_macro::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                   GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_6650 ;
  const GGS_Pic_31__38_Instruction_5F_macro temp_0 = this ;
  GGS__5B_LocatedString_5D_ joker_6641 ; // Joker input parameter
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), joker_6641, var_instructionList_6650, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 222)) ;
  {
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (var_instructionList_6650, constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 223)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FA::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FBA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FBA::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FDA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FDA::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JSR::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_LFSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LFSR::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_MOVFF.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_MOVFF::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_TBLWT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLWT::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_TBLRD.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLRD::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_literalOperation::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_fnop.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_fnop::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_withNoOperand.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_withNoOperand::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                           GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_block.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_block::method_addUsedRoutines (const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                   GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Pic_31__38_Instruction_5F_block temp_0 = this ;
  UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ enumerator_9320 (temp_0.readProperty_mBlockList ()) ;
  while (enumerator_9320.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_9320.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 322)) ;
    }
    enumerator_9320.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine addPic18UsedRoutinesFromInstructionList??&
//--------------------------------------------------------------------------------------------------

void routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                        const GGS_Pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                        GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_ enumerator_9698 (constinArgument_inInstructionList) ;
  while (enumerator_9698.hasCurrentObject ()) {
    callExtensionMethod_addUsedRoutines ((cPtr_Pic_31__38_PiccoloInstruction *) enumerator_9698.current (HERE).ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 334)) ;
    enumerator_9698.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

GGS_StringSet function_pic_31__38__5F_computeUsedRoutines (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & constinArgument_inInterruptDefinitionList,
                                                           const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                           const GGS_Pic_31__38_MacroMap & constinArgument_inMacroMap,
                                                           const GGS__5B_RoutineDeclaration_5D_ & constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                           const GGS__5B_RoutineDeclaration_5D_ & constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  result = GGS_StringSet::init_21_string (GGS_String ("main") COMMA_HERE) ;
  UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ enumerator_10381 (constinArgument_inInterruptDefinitionList) ;
  while (enumerator_10381.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10381.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 351)) ;
    }
    enumerator_10381.gotoNextObject () ;
  }
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_10574 (constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_10574.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10574.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 359)) ;
    enumerator_10574.gotoNextObject () ;
  }
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_10722 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_10722.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10722.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 363)) ;
    enumerator_10722.gotoNextObject () ;
  }
  GGS_StringSet var_s_10873 = GGS_StringSet::init (HERE) ;
  bool loop_10892 = true ;
  while (loop_10892) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_s_10873.objectCompare (result)).boolEnum () ;
      loop_10892 = test_0 == GalgasBool::boolTrue ;
      if (loop_10892) {
        var_s_10873 = result ;
        UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ enumerator_10946 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_10946.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = result.getter_contains (enumerator_10946.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 370)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              {
              routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10946.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 371)) ;
              }
            }
          }
          enumerator_10946.gotoNextObject () ;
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
                                                                                                             const GGS__5B_RoutineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationList,
                                                                                                             const GGS_BootloaderReservedRAMmap constinArgument_inBootloaderReservedRAMmap,
                                                                                                             const GGS_LocatedU_33__32_ constinArgument_inReservedRomSize,
                                                                                                             const GGS__5B_RoutineDeclaration_5D_ constinArgument_inUserRoutineDeclarationList,
                                                                                                             const GGS__5B_RamDefinition_5D_ constinArgument_inSharedRamDefinitionList,
                                                                                                             GGS_String & outArgument_outListFileContents,
                                                                                                             GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                             GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                             GGS_RamBankTable & outArgument_outRamBank,
                                                                                                             GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outListFileContents.drop () ; // Release 'out' argument
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  GGS_String var_sourceFileBaseName_756 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)).getter_deletingPathExtension (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_756.objectCompare (constinArgument_inBootloaderName.readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inBootloaderName.readProperty_location (), GGS_String ("the bootloader name ('").add_operation (constinArgument_inBootloaderName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (var_sourceFileBaseName_756, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)), fixItArray1  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)) ;
    }
  }
  outArgument_outListFileContents = GGS_String::makeEmptyString () ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inDeviceName, outArgument_outPiccoloDeviceModel, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 25)) ;
  }
  switch (outArgument_outPiccoloDeviceModel.readProperty_mProcessorType ().enumValue ()) {
  case GGS_ProcessorType::Enumeration::invalid:
    break ;
  case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__36__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_U_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_U_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_ProcessorType::Enumeration::enum_midrange:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_String ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 29)) ;
      outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
    }
    break ;
  case GGS_ProcessorType::Enumeration::enum_baseline:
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
  UpEnumerator_BootloaderReservedRAMmap enumerator_2463 (constinArgument_inBootloaderReservedRAMmap) ;
  while (enumerator_2463.hasCurrentObject ()) {
    GGS_U_33__32_ var_firstAddress_2532 ;
    GGS_U_33__32_ var_firstFreeAddress_2551 ;
    GGS_U_33__32_ var_lastAddressPlusOne_2574 ;
    GGS__5B_U_33__32__5D_ var__5F_mirrorOffsetList_2599 ;
    outArgument_outRamBank.method_searchKey (enumerator_2463.current (HERE).readProperty_lkey (), var_firstAddress_2532, var_firstFreeAddress_2551, var_lastAddressPlusOne_2574, var__5F_mirrorOffsetList_2599, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 46)) ;
    var_firstFreeAddress_2551 = var_firstFreeAddress_2551.add_operation (enumerator_2463.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 47)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::greaterThan, var_firstFreeAddress_2551.objectCompare (var_lastAddressPlusOne_2574)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_2463.current (HERE).readProperty_mReservedSize ().readProperty_location (), GGS_String ("reserved size is greater than size of '").add_operation (enumerator_2463.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_String ("' bank ("), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (var_lastAddressPlusOne_2574.subtract_operation (var_firstAddress_2532, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)).getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), fixItArray7  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      {
      outArgument_outRamBank.setter_setMFirstFreeAddressForKey (var_firstFreeAddress_2551, enumerator_2463.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 52)) ;
      }
      outArgument_outListFileContents.plusAssignOperation(GGS_String ("'").add_operation (enumerator_2463.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String ("' RAM size : "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (enumerator_2463.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String (" bytes (from "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (var_firstAddress_2532.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String (" to "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (var_firstFreeAddress_2551.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (GGS_String (").\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)) ;
    }
    enumerator_2463.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BOOTLOADER ROUTINES").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("Routine").getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)).add_operation (GGS_String (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)) ;
  GGS_StringSet var_routineNameSet_3561 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_entryPointAddress_3596 = GGS_U_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_3637 (constinArgument_inBootloaderRoutineDeclarationList) ;
  while (enumerator_3637.hasCurrentObject ()) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_routineNameSet_3561.getter_contains (enumerator_3637.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 65)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_3637.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("This routine is already declared"), fixItArray9  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 66)) ;
      }
    }
    var_routineNameSet_3561.plusPlusAssignOperation (enumerator_3637.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 68)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_3637.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (var_entryPointAddress_3596.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)) ;
    var_entryPointAddress_3596 = var_entryPointAddress_3596.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 70)) ;
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::equal, var_entryPointAddress_3596.objectCompare (GGS_U_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        var_entryPointAddress_3596 = GGS_U_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_10) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::equal, var_entryPointAddress_3596.objectCompare (GGS_U_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          var_entryPointAddress_3596 = GGS_U_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_3637.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 77)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("USER PROGRAM ROUTINES").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("Routine").getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)).add_operation (GGS_String (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)) ;
  var_entryPointAddress_3596 = constinArgument_inReservedRomSize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_RoutineDeclaration_5D_ enumerator_4625 (constinArgument_inUserRoutineDeclarationList) ;
  while (enumerator_4625.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_routineNameSet_3561.getter_contains (enumerator_4625.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 85)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_4625.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("This routine is already declared"), fixItArray13  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 86)) ;
      }
    }
    var_routineNameSet_3561.plusPlusAssignOperation (enumerator_4625.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 88)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_4625.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (var_entryPointAddress_3596.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)) ;
    var_entryPointAddress_3596 = var_entryPointAddress_3596.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 90)) ;
    enumerator_4625.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 92)) ;
  outArgument_outRegisterTable = outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable () ;
  GGS_StringSet joker_5231 = GGS_StringSet::init (HERE) ;
  {
  GGS_DeclaredByteMap joker_5360 ; // Joker input parameter
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("SHARED VARIABLES"), constinArgument_inSharedRamDefinitionList, GGS_ConstantMap::init (HERE), joker_5231, outArgument_outRamBank, outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable (), outArgument_outListFileContents, outArgument_outRegisterTable, joker_5360, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 95)) ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze??
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_3F__3F_ (const GGS_Pic_31__38_AST constinArgument_inPiccoloModel,
                                             const GGS_String constinArgument_inSourceFileName,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceFileBaseName_554 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_semantics.galgas4", 12)).getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 12)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_554.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_String ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (var_sourceFileBaseName_554, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)), fixItArray1  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)) ;
    }
  }
  GGS_String var_listFileContents_893 = GGS_String::makeEmptyString () ;
  GGS_PiccoloDeviceModel var_piccoloDeviceModel_980 ;
  GGS_U_33__32_ var_accessBankSplitOffset_1026 ;
  GGS_RamBankTable var_ramBank_1060 ;
  GGS_BootloaderReservedRAMmap var_bootloaderReservedRAMmap_1089 ;
  GGS__5B_RoutineDeclaration_5D_ var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190 ;
  GGS__5B_RoutineDeclaration_5D_ var_userRoutineDeclarationListForBootloaderImplementation_1279 ;
  GGS__5B_RoutineDeclaration_5D_ var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362 ;
  GGS__5B_RoutineDeclaration_5D_ var_userRoutineDeclarationListForUserProgramImplementation_1452 ;
  GGS_LocatedU_33__32_ var_bootloaderReservedROMsize_1536 ;
  GGS_RegisterTable var_registerTable_1681 ;
  GGS_String var_piccoloDeviceName_1717 ;
  switch (constinArgument_inPiccoloModel.readProperty_mProgramKind ().enumValue ()) {
  case GGS_ProgramKind::Enumeration::invalid:
    break ;
  case GGS_ProgramKind::Enumeration::enum_regularProgram:
    {
      var_piccoloDeviceName_1717 = constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_string () ;
      {
      routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_980, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 33)) ;
      }
      switch (var_piccoloDeviceModel_980.readProperty_mProcessorType ().enumValue ()) {
      case GGS_ProcessorType::Enumeration::invalid:
        break ;
      case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__36__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_U_33__32_ (uint32_t (96U)) ;
        }
        break ;
      case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__38__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_U_33__32_ (uint32_t (128U)) ;
        }
        break ;
      case GGS_ProcessorType::Enumeration::enum_midrange:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_String ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 37)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      case GGS_ProcessorType::Enumeration::enum_baseline:
        {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_String ("a baseline device is not accepted here"), fixItArray3  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 38)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      }
      var_ramBank_1060 = var_piccoloDeviceModel_980.readProperty_mRamBankTable () ;
      var_bootloaderReservedRAMmap_1089 = GGS_BootloaderReservedRAMmap::init (HERE) ;
      var_registerTable_1681 = var_piccoloDeviceModel_980.readProperty_mRegisterTable () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1279 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1452 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_bootloaderReservedROMsize_1536 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 47)), inCompiler COMMA_HERE) ;
    }
    break ;
  case GGS_ProgramKind::Enumeration::enum_bootloaderProgram:
    {
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1452 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_piccoloDeviceModel_980.drop () ;
      var_piccoloDeviceName_1717.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1060.drop () ;
      var_registerTable_1681.drop () ;
      var_bootloaderReservedRAMmap_1089.drop () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190.drop () ;
      var_userRoutineDeclarationListForBootloaderImplementation_1279.drop () ;
      var_bootloaderReservedROMsize_1536.drop () ;
      cGrammar_pic_31__38__5F_grammar::performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_980, var_piccoloDeviceName_1717, var_accessBankSplitOffset_1026, var_ramBank_1060, var_registerTable_1681, var_bootloaderReservedRAMmap_1089, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190, var_userRoutineDeclarationListForBootloaderImplementation_1279, var_bootloaderReservedROMsize_1536  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 51)) ;
      UpEnumerator_RamBankTable enumerator_3657 (var_ramBank_1060) ;
      while (enumerator_3657.hasCurrentObject ()) {
        {
        var_ramBank_1060.setter_setMFirstFreeAddressForKey (enumerator_3657.current (HERE).readProperty_mFirstAddress (), enumerator_3657.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 63)) ;
        }
        enumerator_3657.gotoNextObject () ;
      }
    }
    break ;
  case GGS_ProgramKind::Enumeration::enum_userProgram:
    {
      var_piccoloDeviceModel_980.drop () ;
      var_piccoloDeviceName_1717.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1060.drop () ;
      var_registerTable_1681.drop () ;
      var_bootloaderReservedRAMmap_1089.drop () ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362.drop () ;
      var_userRoutineDeclarationListForUserProgramImplementation_1452.drop () ;
      var_bootloaderReservedROMsize_1536.drop () ;
      cGrammar_pic_31__38__5F_grammar::performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_980, var_piccoloDeviceName_1717, var_accessBankSplitOffset_1026, var_ramBank_1060, var_registerTable_1681, var_bootloaderReservedRAMmap_1089, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362, var_userRoutineDeclarationListForUserProgramImplementation_1452, var_bootloaderReservedROMsize_1536  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 66)) ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1279 = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
    }
    break ;
  }
  GGS_Pic_31__38_MacroMap var_macroMap_4497 = GGS_Pic_31__38_MacroMap::init (HERE) ;
  UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ enumerator_4554 (constinArgument_inPiccoloModel.readProperty_mMacroDefinitionList ()) ;
  while (enumerator_4554.hasCurrentObject ()) {
    {
    var_macroMap_4497.setter_insertKey (enumerator_4554.current (HERE).readProperty_mMacroName (), enumerator_4554.current (HERE).readProperty_mConstantNameList (), enumerator_4554.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 83)) ;
    }
    enumerator_4554.gotoNextObject () ;
  }
  GGS_StringSet var_usedRoutineSet_4731 = function_pic_31__38__5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList (), constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), var_macroMap_4497, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190, var_userRoutineDeclarationListForUserProgramImplementation_1452, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 86)) ;
  GGS_DeclaredRoutineMap var_declaredRoutineMap_5024 = GGS_DeclaredRoutineMap::init (HERE) ;
  UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ enumerator_5092 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_5092.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_5024.setter_insertKey (enumerator_5092.current (HERE).readProperty_mRoutineName (), enumerator_5092.current (HERE).readProperty_mRequiredBank (), enumerator_5092.current (HERE).readProperty_mReturnedBank (), enumerator_5092.current (HERE).readProperty_mPreservesBank (), enumerator_5092.current (HERE).readProperty_mIsNoReturn (), enumerator_5092.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 95)) ;
    }
    enumerator_5092.gotoNextObject () ;
  }
  GGS_StringSet var_unusedDeclarationUnicity_5366 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5431 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_5431.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_declaredRoutineMap_5024.getter_contains (enumerator_5431.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 107)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5431.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5431.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)), fixItArray5  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedDeclarationUnicity_5366.getter_contains (enumerator_5431.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 109)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticWarning (enumerator_5431.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5431.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)).add_operation (GGS_String ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)), fixItArray7  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = var_usedRoutineSet_4731.getter_contains (enumerator_5431.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 111)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticWarning (enumerator_5431.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5431.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)).add_operation (GGS_String ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)), fixItArray9  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_5366.plusPlusAssignOperation (enumerator_5431.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 114)) ;
    enumerator_5431.gotoNextObject () ;
  }
  UpEnumerator_DeclaredRoutineMap enumerator_5896 (var_declaredRoutineMap_5024) ;
  while (enumerator_5896.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_usedRoutineSet_4731.getter_contains (enumerator_5896.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_and (var_unusedDeclarationUnicity_5366.getter_contains (enumerator_5896.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticWarning (enumerator_5896.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_5896.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)), fixItArray11  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)) ;
      }
    }
    enumerator_5896.gotoNextObject () ;
  }
  GGS_StringSet var_inlinedRoutineSet_6169 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_6228 (constinArgument_inPiccoloModel.readProperty_mInlinedRoutineList ()) ;
  while (enumerator_6228.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_declaredRoutineMap_5024.getter_contains (enumerator_6228.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_6228.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_6228.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)), fixItArray13  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = var_usedRoutineSet_4731.getter_contains (enumerator_6228.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 126)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 126)).boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticWarning (enumerator_6228.current (HERE).readProperty_location (), GGS_String ("useless declaration, the '").add_operation (enumerator_6228.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)), fixItArray15  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)) ;
        }
      }
      if (GalgasBool::boolFalse == test_14) {
        var_inlinedRoutineSet_6169.plusPlusAssignOperation (enumerator_6228.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 129)) ;
      }
    }
    enumerator_6228.gotoNextObject () ;
  }
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ var_interruptDefinitionList_6559 = constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList () ;
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ var_routineDefinitionList_6660 = constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList () ;
  {
  routine_pic_31__38_PerformRoutineInline_3F__3F__26__26_ (var_inlinedRoutineSet_6169, var_declaredRoutineMap_5024, var_interruptDefinitionList_6559, var_routineDefinitionList_6660, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 134)) ;
  }
  UpEnumerator__5B_Checkpic_5D_ enumerator_6980 (constinArgument_inPiccoloModel.readProperty_mCheckpicList ()) ;
  while (enumerator_6980.hasCurrentObject ()) {
    GGS_Bool var_found_7005 = GGS_Bool (false) ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_7041 (enumerator_6980.current (HERE).readProperty_mValueList ()) ;
    bool bool_16 = var_found_7005.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
    if (enumerator_7041.hasCurrentObject () && bool_16) {
      while (enumerator_7041.hasCurrentObject () && bool_16) {
        var_found_7005 = GGS_Bool (ComparisonKind::equal, enumerator_7041.current (HERE).readProperty_string ().objectCompare (var_piccoloDeviceName_1717)) ;
        enumerator_7041.gotoNextObject () ;
        if (enumerator_7041.hasCurrentObject ()) {
          bool_16 = var_found_7005.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = var_found_7005.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 146)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GenericArray <FixItDescription> fixItArray18 ;
        inCompiler->emitSemanticError (enumerator_6980.current (HERE).readProperty_mErrorLocation (), GGS_String ("this code is not available for '").add_operation (var_piccoloDeviceName_1717, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)), fixItArray18  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)) ;
      }
    }
    enumerator_6980.gotoNextObject () ;
  }
  GGS_Bool var_hasHighInterrupt_7304 = GGS_Bool (false) ;
  GGS_Bool var_highInterruptIsFast_7342 = GGS_Bool (false) ;
  GGS_Bool var_hasLowInterrupt_7383 = GGS_Bool (false) ;
  GGS_Bool var_lowInterruptIsFast_7420 = GGS_Bool (false) ;
  UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ enumerator_7465 (var_interruptDefinitionList_6559) ;
  while (enumerator_7465.hasCurrentObject ()) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 156)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GenericArray <FixItDescription> fixItArray20 ;
        inCompiler->emitSemanticError (enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("interrupt routine is not allowed for a bootloader user program"), fixItArray20  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 157)) ;
      }
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::equal, enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("high"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        var_highInterruptIsFast_7342 = enumerator_7465.current (HERE).readProperty_mFastReturn () ;
        GalgasBool test_22 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_22) {
          test_22 = var_hasHighInterrupt_7304.boolEnum () ;
          if (GalgasBool::boolTrue == test_22) {
            GenericArray <FixItDescription> fixItArray23 ;
            inCompiler->emitSemanticError (enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("Only one 'high' interrupt routine is allowed"), fixItArray23  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 162)) ;
          }
        }
        var_hasHighInterrupt_7304 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      GalgasBool test_24 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_24) {
        test_24 = GGS_Bool (ComparisonKind::equal, enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("low"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_24) {
          var_lowInterruptIsFast_7420 = enumerator_7465.current (HERE).readProperty_mFastReturn () ;
          GalgasBool test_25 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_25) {
            test_25 = var_hasLowInterrupt_7383.boolEnum () ;
            if (GalgasBool::boolTrue == test_25) {
              GenericArray <FixItDescription> fixItArray26 ;
              inCompiler->emitSemanticError (enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("Only one 'low' interrupt routine is allowed"), fixItArray26  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 168)) ;
            }
          }
          var_hasLowInterrupt_7383 = GGS_Bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_24) {
        GenericArray <FixItDescription> fixItArray27 ;
        inCompiler->emitSemanticError (enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("An interrupt routine should be named 'low' or 'high'"), fixItArray27  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 172)) ;
      }
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = var_highInterruptIsFast_7342.operator_and (var_lowInterruptIsFast_7420 COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 174)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_7465.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("either low interrupt or high interrupt can be \"fast\", not both"), fixItArray29  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 175)) ;
      }
    }
    enumerator_7465.gotoNextObject () ;
  }
  GGS_ActualConfigurationMap var_actualConfigurationMap_8461 ;
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 180)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
      UpEnumerator__5B_ConfigDefinition_5D_ enumerator_8603 (constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList ()) ;
      while (enumerator_8603.hasCurrentObject ()) {
        GenericArray <FixItDescription> fixItArray31 ;
        inCompiler->emitSemanticError (enumerator_8603.current (HERE).readProperty_mDefinitionLocation (), GGS_String ("configuration is not allowed for a bootloader user program"), fixItArray31  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 182)) ;
        enumerator_8603.gotoNextObject () ;
      }
      var_actualConfigurationMap_8461 = GGS_ActualConfigurationMap::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_30) {
    {
    routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_980.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_893, var_actualConfigurationMap_8461, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 186)) ;
    }
  }
  GGS_U_33__32_ var_ramsize_9027 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator_RamBankTable enumerator_9056 (var_ramBank_1060) ;
  while (enumerator_9056.hasCurrentObject ()) {
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = GGS_Bool (ComparisonKind::greaterThan, enumerator_9056.current (HERE).readProperty_mLastAddressPlusOne ().objectCompare (var_ramsize_9027)).boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
        var_ramsize_9027 = enumerator_9056.current (HERE).readProperty_mLastAddressPlusOne () ;
      }
    }
    enumerator_9056.gotoNextObject () ;
  }
  GGS_ConstantMap var_constantMap_9223 = GGS_ConstantMap::init (HERE) ;
  {
  var_constantMap_9223.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("ROM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_HERE), var_piccoloDeviceModel_980.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)) ;
  }
  {
  var_constantMap_9223.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("RAM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_HERE), var_ramsize_9027.getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)) ;
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_ProgramKind::class_func_regularProgram (SOURCE_FILE ("pic18_semantics.galgas4", 206)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      GGS_LocatedString var_bootloaderSizeString_9616 = GGS_LocatedString::init_21__21_ (GGS_String ("BOOTLOADER_RESERVED_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 207)), inCompiler COMMA_HERE) ;
      {
      var_constantMap_9223.setter_insertKey (var_bootloaderSizeString_9616, var_bootloaderReservedROMsize_1536.readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 208)) ;
      }
    }
  }
  GGS_StringSet var_usedRegisters_9825 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_ConstantDefinition_5D_ enumerator_9880 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_9880.hasCurrentObject ()) {
    GGS_S_36__34_ var_result_9988 ;
    callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_9880.current (HERE).readProperty_mExpression ().ptr (), var_piccoloDeviceModel_980.readProperty_mRegisterTable (), var_constantMap_9223, var_result_9988, var_usedRegisters_9825, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 213)) ;
    GalgasBool test_34 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_34) {
      test_34 = var_piccoloDeviceModel_980.readProperty_mRegisterTable ().getter_contains (enumerator_9880.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 214)).boolEnum () ;
      if (GalgasBool::boolTrue == test_34) {
        GenericArray <FixItDescription> fixItArray35 ;
        inCompiler->emitSemanticError (enumerator_9880.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_String ("'").add_operation (enumerator_9880.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)).add_operation (GGS_String ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)), fixItArray35  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)) ;
      }
    }
    if (GalgasBool::boolFalse == test_34) {
      {
      var_constantMap_9223.setter_insertKey (enumerator_9880.current (HERE).readProperty_mConstantName (), var_result_9988, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 217)) ;
      }
    }
    enumerator_9880.gotoNextObject () ;
  }
  GGS_DeclaredByteMap var_declaredByteMap_10587 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_9223, var_usedRegisters_9825, var_ramBank_1060, var_piccoloDeviceModel_980.readProperty_mRegisterTable (), var_listFileContents_893, var_registerTable_1681, var_declaredByteMap_10587, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 221)) ;
  }
  GalgasBool test_36 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_36) {
    test_36 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_ProgramKind::class_func_bootloaderProgram (SOURCE_FILE ("pic18_semantics.galgas4", 233)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_36) {
      UpEnumerator_RamBankTable enumerator_10812 (var_ramBank_1060) ;
      while (enumerator_10812.hasCurrentObject ()) {
        GalgasBool test_37 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_37) {
          test_37 = var_bootloaderReservedRAMmap_1089.getter_contains (enumerator_10812.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 235)).boolEnum () ;
          if (GalgasBool::boolTrue == test_37) {
            GGS_LocatedU_33__32_ var_bootloaderReservedSize_10899 ;
            var_bootloaderReservedRAMmap_1089.method_searchKey (enumerator_10812.current (HERE).readProperty_lkey (), var_bootloaderReservedSize_10899, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 237)) ;
            GalgasBool test_38 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_38) {
              test_38 = GGS_Bool (ComparisonKind::greaterThan, enumerator_10812.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10812.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 238)).objectCompare (var_bootloaderReservedSize_10899.readProperty_u_33__32_ ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_38) {
                GenericArray <FixItDescription> fixItArray39 ;
                inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)), GGS_String ("for '").add_operation (enumerator_10812.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_String ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (enumerator_10812.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10812.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 240)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_String (" byte(s), althought the bootloader specification reserves "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).add_operation (var_bootloaderReservedSize_10899.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 241)).add_operation (GGS_String (" byte(s)"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 242)), fixItArray39  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_37) {
          GalgasBool test_40 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_40) {
            test_40 = GGS_Bool (ComparisonKind::greaterThan, enumerator_10812.current (HERE).readProperty_mFirstFreeAddress ().objectCompare (enumerator_10812.current (HERE).readProperty_mFirstAddress ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_40) {
              GenericArray <FixItDescription> fixItArray41 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)), GGS_String ("for '").add_operation (enumerator_10812.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_String ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (enumerator_10812.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10812.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_String (" byte(s), althought the bootloader specification reserves no space"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)), fixItArray41  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)) ;
            }
          }
        }
        enumerator_10812.gotoNextObject () ;
      }
    }
  }
  {
  routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (constinArgument_inSourceFileName, var_piccoloDeviceModel_980.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 255)), var_macroMap_4497, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1190, var_userRoutineDeclarationListForBootloaderImplementation_1279, var_bootloaderReservedROMsize_1536, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1362, var_userRoutineDeclarationListForUserProgramImplementation_1452, var_accessBankSplitOffset_1026, var_registerTable_1681, var_declaredByteMap_10587, var_routineDefinitionList_6660, constinArgument_inPiccoloModel.readProperty_mProgramKind (), var_constantMap_9223, var_usedRegisters_9825, constinArgument_inPiccoloModel.readProperty_mDataList (), var_interruptDefinitionList_6559, constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList (), var_ramBank_1060, var_hasHighInterrupt_7304, var_hasLowInterrupt_7383, var_piccoloDeviceModel_980.readProperty_mDeviceName ().readProperty_string (), var_piccoloDeviceModel_980.readProperty_mRegisterTable (), var_actualConfigurationMap_8461, constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), var_listFileContents_893, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 253)) ;
  }
  GalgasBool test_42 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_42) {
    test_42 = GGS_BuildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("pic18_semantics.galgas4", 282)).boolEnum () ;
    if (GalgasBool::boolTrue == test_42) {
      var_listFileContents_893.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)), inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)) ;
      GGS_String var_listFile_12914 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 284)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 284)) ;
      GGS_Bool joker_13048 ; // Joker input parameter
      var_listFileContents_893.method_writeToFileWhenDifferentContents (var_listFile_12914, joker_13048, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 285)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_block.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_block::method_performInlining (const GGS_StringSet constinArgument_inInlinedRoutineSet,
                                                                   const GGS_DeclaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                   const GGS_StringSet constinArgument_inCurrentlyInlinedRoutineSet,
                                                                   GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ var_inlinedBlockList_1147 = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (HERE) ;
  const GGS_Pic_31__38_Instruction_5F_block temp_0 = this ;
  UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ enumerator_1217 (temp_0.readProperty_mBlockList ()) ;
  while (enumerator_1217.hasCurrentObject ()) {
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_1424 ;
    {
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_1217.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_1424, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 33)) ;
    }
    var_inlinedBlockList_1147.plusPlusAssignOperation (GGS_Pic_31__38_BlockInstructionBlock::init_21__21__21__21_ (enumerator_1217.current (HERE).readProperty_mBlockName (), var_instructionList_1424, enumerator_1217.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_1217.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 40)) ;
    enumerator_1217.gotoNextObject () ;
  }
  const GGS_Pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_Pic_31__38_Instruction_5F_block temp_2 = this ;
  const GGS_Pic_31__38_Instruction_5F_block temp_3 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_Pic_31__38_Instruction_5F_block::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mStartBlockName (), var_inlinedBlockList_1147, temp_3.readProperty_mEndOfBlockInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Pic18Instruction_FOREVER.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FOREVER::method_performInlining (const GGS_StringSet constinArgument_inInlinedRoutineSet,
                                                                     const GGS_DeclaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                     const GGS_StringSet constinArgument_inCurrentlyInlinedRoutineSet,
                                                                     GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_2272 ;
  {
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_2272, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 63)) ;
  }
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_1 = this ;
  const GGS_Pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_Pic_31__38_Instruction_5F_FOREVER::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_instructionList_2272, temp_2.readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 70)) ;
}

