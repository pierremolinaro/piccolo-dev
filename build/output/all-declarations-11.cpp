#include "all-declarations-11.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                        const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                        const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                        const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                        GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                        GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                                                         const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                         GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                         GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                                                 const GGS_string constinArgument_inBlockLabel,
                                                                 GGS_bool & ioArgument_ioOptimizationDone,
                                                                 GGS_string & ioArgument_ioListFileContents,
                                                                 GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_u_33__32_ var_targetBlockIndex_1499 ;
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mLabel (), var_targetBlockIndex_1499, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 39)) ;
      GGS_ipic_31__38_Block var_targetBlock_1538 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_1499, inCompiler COMMA_HERE) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_bool (ComparisonKind::equal, var_targetBlock_1538.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 41)))).operator_and (GGS_bool (ComparisonKind::equal, var_targetBlock_1538.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 42)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 41)).operator_and (GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 42)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_bool var_optimize_1796 ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GGS_ipic_31__38_JumpTerminator temp_6 ;
              if (var_targetBlock_1538.readProperty_mTerminator ().isValid ()) {
                if (nullptr != dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())) {
                  temp_6 = (cPtr_ipic_31__38_JumpTerminator *) var_targetBlock_1538.readProperty_mTerminator ().ptr () ;
                }else{
                  inCompiler->castError ("ipic_31__38_JumpTerminator", var_targetBlock_1538.readProperty_mTerminator ().ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 46)) ;
                }
              }
              GGS_ipic_31__38_JumpTerminator var_candidate_1904 = temp_6 ;
              const GGS_ipic_31__38_JumpTerminator temp_7 = this ;
              var_optimize_1796 = GGS_bool (ComparisonKind::notEqual, temp_7.readProperty_mLabel ().readProperty_string ().objectCompare (var_candidate_1904.readProperty_mLabel ().readProperty_string ())) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            var_optimize_1796 = GGS_bool (true) ;
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_optimize_1796.boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              outArgument_outOptimizedTerminator = var_targetBlock_1538.readProperty_mTerminator () ;
              ioArgument_ioOptimizationDone = GGS_bool (true) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)) ;
              const GGS_ipic_31__38_JumpTerminator temp_9 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_JumpTerminator *) temp_9.ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 55)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 56)) ;
              ioArgument_ioListFileContents.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_AbstractBlockTerminator *) outArgument_outOptimizedTerminator.ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 57)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 57)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 58)) ;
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
                                                                            const GGS_string constinArgument_inBlockLabel,
                                                                            GGS_bool & ioArgument_ioOptimizationDone,
                                                                            GGS_string & ioArgument_ioListFileContents,
                                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (temp_2.readProperty_mTargetLabelWhenFalse ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      outArgument_outOptimizedTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mTargetLabelWhenFalse (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_optimize_block.galgas4", 80)), inCompiler COMMA_HERE) ;
      ioArgument_ioOptimizationDone = GGS_bool (true) ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (GGS_string (", useless terminator condition: replaced by JUMP "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)) ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticWarning (temp_6.readProperty_mInstructionLocation (), GGS_string ("useless condition deleted"), fixItArray7  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 84)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_bool var_optimized_3454 = GGS_bool (false) ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
    GGS_lstring var_targetLabelWhenTrue_3517 = temp_8.readProperty_mTargetLabelWhenTrue () ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
      test_9 = GGS_bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_10.readProperty_mTargetLabelWhenTrue ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        GGS_u_33__32_ var_targetBlockIndex_3694 ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_11 = this ;
        constinArgument_inSymbolTable.method_searchKey (temp_11.readProperty_mTargetLabelWhenTrue (), var_targetBlockIndex_3694, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 90)) ;
        GGS_ipic_31__38_Block var_targetBlock_3735 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_3694, inCompiler COMMA_HERE) ;
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = GGS_bool (ComparisonKind::equal, var_targetBlock_3735.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 92)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_bool (ComparisonKind::equal, var_targetBlock_3735.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 93)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GGS_ipic_31__38_JumpTerminator var_targetBlockJumpTerminator_3924 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_3735.readProperty_mTerminator ().ptr ())) ;
              if (nullptr == var_targetBlockJumpTerminator_3924.ptr ()) {
                test_12 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_12) {
                var_targetLabelWhenTrue_3517 = var_targetBlockJumpTerminator_3924.readProperty_mLabel () ;
                GalgasBool test_13 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_13) {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
                  test_13 = GGS_bool (ComparisonKind::notEqual, temp_14.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (var_targetLabelWhenTrue_3517.readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_13) {
                    var_optimized_3454 = GGS_bool (true) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)).add_operation (GGS_string (", jump optimization: "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)) ;
                    const GGS_ipic_31__38_ConditionalJumpTerminator temp_15 = this ;
                    ioArgument_ioListFileContents.plusAssignOperation(temp_15.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 99)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 100)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(var_targetLabelWhenTrue_3517.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 101)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 102)) ;
                  }
                }
              }
            }
          }
        }
      }
    }
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
    GGS_lstring var_targetLabelWhenFalse_4533 = temp_16.readProperty_mTargetLabelWhenFalse () ;
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
      test_17 = GGS_bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_18.readProperty_mTargetLabelWhenFalse ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GGS_u_33__32_ var_targetBlockIndex_4714 ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
        constinArgument_inSymbolTable.method_searchKey (temp_19.readProperty_mTargetLabelWhenFalse (), var_targetBlockIndex_4714, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 109)) ;
        GGS_ipic_31__38_Block var_targetBlock_4755 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_4714, inCompiler COMMA_HERE) ;
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = GGS_bool (ComparisonKind::equal, var_targetBlock_4755.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 111)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            test_20 = GGS_bool (ComparisonKind::equal, var_targetBlock_4755.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 112)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_20) {
              GGS_ipic_31__38_JumpTerminator var_targetBlockJumpTerminator_4942 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_4755.readProperty_mTerminator ().ptr ())) ;
              if (nullptr == var_targetBlockJumpTerminator_4942.ptr ()) {
                test_20 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_20) {
                var_targetLabelWhenFalse_4533 = var_targetBlockJumpTerminator_4942.readProperty_mLabel () ;
                GalgasBool test_21 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_21) {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_22 = this ;
                  test_21 = GGS_bool (ComparisonKind::notEqual, temp_22.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (var_targetLabelWhenFalse_4533.readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_21) {
                    var_optimized_3454 = GGS_bool (true) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)).add_operation (GGS_string (", jump optimization: "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)) ;
                    const GGS_ipic_31__38_ConditionalJumpTerminator temp_23 = this ;
                    ioArgument_ioListFileContents.plusAssignOperation(temp_23.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 118)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 119)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(var_targetLabelWhenFalse_4533.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 120)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 121)) ;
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
      test_24 = var_optimized_3454.boolEnum () ;
      if (GalgasBool::boolTrue == test_24) {
        ioArgument_ioOptimizationDone = GGS_bool (true) ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
        outArgument_outOptimizedTerminator = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_25.readProperty_mInstructionLocation (), temp_26.readProperty_mConditionalBranch (), var_targetLabelWhenTrue_3517, temp_27.readProperty_mBranchModeOnTrueLabel (), var_targetLabelWhenFalse_4533, temp_28.readProperty_mBranchModeOnFalseLabel (), inCompiler COMMA_HERE) ;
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
                                                                           const GGS_string constinArgument_inBlockLabel,
                                                                           GGS_bool & ioArgument_ioOptimizationDone,
                                                                           GGS_string & ioArgument_ioListFileContents,
                                                                           GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_optimization_8621 = GGS_bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_8850 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_8919 ;
  GGS_bool var_identicalTerminators_8960 ;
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
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_string ("useless decf/incf condition should be replaced by decf/incf instruction"), fixItArray4  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 217)) ;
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
        ioArgument_ioOptimizationDone = GGS_bool (true) ;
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
                                                                   const GGS_string constinArgument_inBlockLabel,
                                                                   GGS_bool & ioArgument_ioOptimizationDone,
                                                                   GGS_string & ioArgument_ioListFileContents,
                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_optimization_9951 = GGS_bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_10180 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_10249 ;
  GGS_bool var_identicalTerminators_10290 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_BitTestTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_9951, ioArgument_ioListFileContents, var_optimizedTrueTerminator_10180, var_optimizedFalseTerminator_10249, var_identicalTerminators_10290, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 244)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_10290.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_10180 ;
      ioArgument_ioOptimizationDone = GGS_bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (GGS_string (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_10180.ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)) ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_string ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 259)) ;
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
        ioArgument_ioOptimizationDone = GGS_bool (true) ;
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
                                                                              const GGS_string constinArgument_inBlockLabel,
                                                                              GGS_bool & ioArgument_ioOptimizationDone,
                                                                              GGS_string & ioArgument_ioListFileContents,
                                                                              GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_optimization_11414 = GGS_bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_11637 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_11706 ;
  GGS_bool var_identicalTerminators_11747 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_RegisterComparisonTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_11414, ioArgument_ioListFileContents, var_optimizedTrueTerminator_11637, var_optimizedFalseTerminator_11706, var_identicalTerminators_11747, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 284)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_11747.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_11637 ;
      ioArgument_ioOptimizationDone = GGS_bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (GGS_string (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_11637.ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)) ;
      const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_string ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 299)) ;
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
        ioArgument_ioOptimizationDone = GGS_bool (true) ;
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
                                                                        const GGS_string constinArgument_inBlockLabel,
                                                                        GGS_bool & ioArgument_ioOptimizationDone,
                                                                        GGS_string & ioArgument_ioListFileContents,
                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_optimization_12877 = GGS_bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_13100 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_13169 ;
  GGS_bool var_identicalTerminators_13210 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_TestRegisterTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_12877, ioArgument_ioListFileContents, var_optimizedTrueTerminator_13100, var_optimizedFalseTerminator_13169, var_identicalTerminators_13210, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 324)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_13210.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_13100 ;
      ioArgument_ioOptimizationDone = GGS_bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (GGS_string (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_13100.ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)) ;
      const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_string ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 339)) ;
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
        ioArgument_ioOptimizationDone = GGS_bool (true) ;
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
                                                                   const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                   GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                   GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                                                  const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                  GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                  GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                                                   const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                   GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                   GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                                                          const GGS_string /* constinArgument__5F_inBlockLabel */,
                                                                          GGS_bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                          GGS_string & /* ioArgument__5F_ioListFileContents */,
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
                                             GGS_stringset & ioArgument_ioReferencedBlockSet,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (GGS_string ("_computed_goto_2") COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 414)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 414)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (GGS_string ("_computed_goto_2")  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 415)) ;
      GGS_u_33__32_ var_blockIndex_16280 ;
      constinArgument_inSymbolTable.method_searchKey (GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_optimize_block.galgas4", 416)), var_blockIndex_16280, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 416)) ;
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
                                             GGS_stringset & ioArgument_ioReferencedBlockSet,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (GGS_string ("_computed_goto_4") COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 432)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 432)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (GGS_string ("_computed_goto_4")  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 433)) ;
      GGS_u_33__32_ var_blockIndex_16866 ;
      constinArgument_inSymbolTable.method_searchKey (GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_optimize_block.galgas4", 434)), var_blockIndex_16866, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 434)) ;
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
                                                                                       GGS_stringset & ioArgument_ioReferencedBlockSet,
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
                                                                                     GGS_stringset & ioArgument_ioReferencedBlockSet,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_32_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 463)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_17806 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_17806.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioReferencedBlockSet.getter_contains (enumerator_17806.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 469)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 469)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (enumerator_17806.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 470)) ;
        GGS_u_33__32_ var_blockIndex_17964 ;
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
                                                                                      GGS_stringset & ioArgument_ioReferencedBlockSet,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_34_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 488)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_18549 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_18549.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioReferencedBlockSet.getter_contains (enumerator_18549.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 494)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 494)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (enumerator_18549.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 495)) ;
        GGS_u_33__32_ var_blockIndex_18707 ;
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
                                                                              GGS_stringset & ioArgument_ioReferencedBlockSet,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 513)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 513)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 514)) ;
      GGS_u_33__32_ var_blockIndex_19346 ;
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mLabel (), var_blockIndex_19346, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 515)) ;
      GGS_ipic_31__38_Block var_b_19379 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_19346, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_19379, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 517)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                         const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                         GGS_stringset & ioArgument_ioReferencedBlockSet,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 532)) ;
      GGS_u_33__32_ var_blockIndex_20017 ;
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
      GGS_u_33__32_ var_blockIndex_20399 ;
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
                                                                                           GGS_stringset & /* ioArgument__5F_ioReferencedBlockSet */,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                           GGS_stringset & ioArgument_ioReferencedBlockSet,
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
                                                                                        GGS_stringset & ioArgument_ioReferencedBlockSet,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 590)) ;
      GGS_u_33__32_ var_blockIndex_22316 ;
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
                                                                                                                     GGS_stringset & ioArgument_ioReferencedBlockSet,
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
                                                                                                     GGS_stringset & ioArgument_ioReferencedBlockSet,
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
                                                                           const GGS_lstring constinArgument_inBlockLabel,
                                                                           GGS_bool & outArgument_outOptimizationDone,
                                                                           GGS_string & ioArgument_ioListFileContents,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                           GGS_bool & outArgument_outNOPsubstitution,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  outArgument_outOptimizedInstruction = temp_0 ;
  outArgument_outOptimizationDone = GGS_bool (false) ;
  outArgument_outNOPsubstitution = GGS_bool (false) ;
  GGS_u_33__32_ var_targetBlockIndex_24757 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_1.readProperty_mTargetLabel (), var_targetBlockIndex_24757, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 670)) ;
  GGS_ipic_31__38_Block var_targetBloc_24794 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_24757, inCompiler COMMA_HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inOptimizeFlagStruct.readProperty_mRemoveEmptyRoutine ().operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 673)).operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).operator_and (GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_24794.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outOptimizationDone = GGS_bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [E] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)) ;
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("call to empty ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)).add_operation (GGS_string (" routine deleted"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 680)) ;
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38_InstructionWithNoOperand::init_21__21_ (temp_4.readProperty_mInstructionLocation (), GGS_pic_31__38_InstructionWithNoOperandKind::class_func_NOP (SOURCE_FILE ("ipic18_optimize_block.galgas4", 681)), inCompiler COMMA_HERE) ;
      outArgument_outNOPsubstitution = GGS_bool (true) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoRETLWreplacedByMOVLW ().operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 684)).operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).operator_and (GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (var_targetBloc_24794.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_ipic_31__38_RetlwTerminator temp_6 ;
        if (var_targetBloc_24794.readProperty_mTerminator ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (var_targetBloc_24794.readProperty_mTerminator ().ptr ())) {
            temp_6 = (cPtr_ipic_31__38_RetlwTerminator *) var_targetBloc_24794.readProperty_mTerminator ().ptr () ;
          }else{
            inCompiler->castError ("ipic_31__38_RetlwTerminator", var_targetBloc_24794.readProperty_mTerminator ().ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 688)) ;
          }
        }
        GGS_ipic_31__38_RetlwTerminator var_t_25838 = temp_6 ;
        outArgument_outOptimizationDone = GGS_bool (true) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [R] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)) ;
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("call to RETLW ").add_operation (temp_7.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)).add_operation (GGS_string (" routine transformed to MOVLW"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 692)) ;
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_8 = this ;
        outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("ipic18_optimize_block.galgas4", 695)), var_t_25838.readProperty_mLiteralValue (), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ().operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 698)).operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_24794.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).operator_and (GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_24794.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          outArgument_outOptimizedInstruction = var_targetBloc_24794.readProperty_mInstructionList ().readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
          outArgument_outOptimizationDone = GGS_bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [I] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("call to single instruction routine ").add_operation (temp_10.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)).add_operation (GGS_string (" replaced by this single instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 706)) ;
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
                                                                                                        const GGS_lstring constinArgument_inBlockLabel,
                                                                                                        GGS_bool & outArgument_outOptimizationDone,
                                                                                                        GGS_string & ioArgument_ioListFileContents,
                                                                                                        GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                        GGS_bool & outArgument_outNOPsubstitution,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone = GGS_bool (false) ;
  outArgument_outNOPsubstitution = GGS_bool (false) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_optimizedInstructionList_27584 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_27631 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_27631.hasCurrentObject ()) {
    GGS_bool var_opt_27668 = GGS_bool (false) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27631.current (HERE).readProperty_mInstruction ().ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 ;
        if (enumerator_27631.current (HERE).readProperty_mInstruction ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27631.current (HERE).readProperty_mInstruction ().ptr ())) {
            temp_2 = (cPtr_ipic_31__38__5F_intermediate_5F_JSR *) enumerator_27631.current (HERE).readProperty_mInstruction ().ptr () ;
          }else{
            inCompiler->castError ("ipic_31__38__5F_intermediate_5F_JSR", enumerator_27631.current (HERE).readProperty_mInstruction ().ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 729)) ;
          }
        }
        GGS_ipic_31__38__5F_intermediate_5F_JSR var_jsr_27772 = temp_2 ;
        GGS_u_33__32_ var_targetBlockIndex_27882 ;
        constinArgument_inSymbolTable.method_searchKey (var_jsr_27772.readProperty_mTargetLabel (), var_targetBlockIndex_27882, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 730)) ;
        GGS_ipic_31__38_Block var_targetBloc_27923 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_27882, inCompiler COMMA_HERE) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_27923.readProperty_mTerminator ().ptr ())).operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_27923.readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 733)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 732)).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ().operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_27923.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 735)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 734)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                var_opt_27668 = GGS_bool (true) ;
                outArgument_outOptimizationDone = GGS_bool (true) ;
                var_optimizedInstructionList_27584.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::init_21__21_ (var_jsr_27772.readProperty_mInstructionLocation (), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [e] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("JSR ").add_operation (var_jsr_27772.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)).add_operation (GGS_string (" to empty routine replaced by BLANK 0"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 741)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ().operator_and (GGS_bool (ComparisonKind::equal, var_targetBloc_27923.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 743)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 742)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  GGS_ipic_31__38_SequentialInstruction var_inst_28895 = var_targetBloc_27923.readProperty_mInstructionList ().readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
                  GalgasBool test_6 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_6) {
                    test_6 = GGS_bool (ComparisonKind::equal, callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) var_inst_28895.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 745)).objectCompare (GGS_u_33__32_ (uint32_t (2U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_6) {
                      var_opt_27668 = GGS_bool (true) ;
                      outArgument_outOptimizationDone = GGS_bool (true) ;
                      var_optimizedInstructionList_27584.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_inst_28895, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [i] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("JSR ").add_operation (var_jsr_27772.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)).add_operation (GGS_string (" to one instruction routine replaced by routine instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 751)) ;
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
      test_7 = var_opt_27668.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 756)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        var_optimizedInstructionList_27584.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (enumerator_27631.current (HERE).readProperty_mInstruction (), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)) ;
      }
    }
    enumerator_27631.gotoNextObject () ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_10 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_optimizedInstructionList_27584, temp_10.readProperty_mUsesRCALL (), inCompiler COMMA_HERE) ;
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
                                                                                          const GGS_lstring constinArgument_inBlockLabel,
                                                                                          GGS_bool & outArgument_outOptimizationDone,
                                                                                          GGS_string & ioArgument_ioListFileContents,
                                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                          GGS_bool & outArgument_outNOPsubstitution,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_30505 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  GGS_bool joker_30539 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_30505, joker_30539, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 783)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_30505, temp_3.readProperty_mSkipIfSet (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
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
                                                                                                  const GGS_lstring constinArgument_inBlockLabel,
                                                                                                  GGS_bool & outArgument_outOptimizationDone,
                                                                                                  GGS_string & ioArgument_ioListFileContents,
                                                                                                  GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                  GGS_bool & outArgument_outNOPsubstitution,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_31572 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_bool joker_31606 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_31572, joker_31606, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 818)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_31572, temp_3.readProperty_mCompareInstruction (), temp_4.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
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
                                                                                  const GGS_lstring constinArgument_inBlockLabel,
                                                                                  GGS_bool & outArgument_outOptimizationDone,
                                                                                  GGS_string & ioArgument_ioListFileContents,
                                                                                  GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                  GGS_bool & outArgument_outNOPsubstitution,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_32617 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  GGS_bool joker_32651 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_32617, joker_32651, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 852)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_32617, temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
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
                                                                          const GGS_lstring constinArgument_inBlockLabel,
                                                                          GGS_bool & outArgument_outOptimizationDone,
                                                                          GGS_string & ioArgument_ioListFileContents,
                                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & outArgument_outOptimizedInstructionList,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone.drop () ; // Release 'out' argument
  outArgument_outOptimizedInstructionList.drop () ; // Release 'out' argument
  outArgument_outOptimizationDone = GGS_bool (false) ;
  outArgument_outOptimizedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33687 (constinArgument_inInstructionList) ;
  while (enumerator_33687.hasCurrentObject ()) {
    GGS_bool var_optimizationDone_33853 ;
    GGS_ipic_31__38_SequentialInstruction var_optimizedInstruction_33939 ;
    GGS_bool var_NOPsubstitution_33978 ;
    callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_33687.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimizationDone_33853, ioArgument_ioListFileContents, var_optimizedInstruction_33939, var_NOPsubstitution_33978, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 892)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationDone_33853.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outOptimizationDone = GGS_bool (true) ;
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_NOPsubstitution_33978.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 905)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outOptimizedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_optimizedInstruction_33939, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)) ;
      }
    }
    enumerator_33687.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlocks&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlocks_26__26_ (GGS_string & ioArgument_ioListFileContents,
                                                 GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_optimizeFlagStruct var_optimizeFlagStruct_39701 = GGS_optimizeFlagStruct::init_21__21__21__21__21__21__21_ (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).getter_containsCharacter (GGS_char (utf32 (69)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).getter_containsCharacter (GGS_char (utf32 (82)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).getter_containsCharacter (GGS_char (utf32 (74)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).getter_containsCharacter (GGS_char (utf32 (77)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).getter_containsCharacter (GGS_char (utf32 (73)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).getter_containsCharacter (GGS_char (utf32 (105)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).getter_containsCharacter (GGS_char (utf32 (101)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)), inCompiler COMMA_HERE) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("BLOCK REPRESENTATION OPTIMIZATION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Optimization flags:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1074)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [D] Dead code elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1076)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [E] Empty routine elimination: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mRemoveEmptyRoutine (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [e] In Computed RCALL, empty routine call replaced by BLANK: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [I] Call to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [i] In Computed RCALL, rcall to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [J] JSR followed by RETURN replaced by JUMP: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mJSRfollowedByRETreplacedByJUMP (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [M] MOVLW followed by RETURN replaced by RETLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mMOVLWfollowedByRETreplacedByRETLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [P] JUMP propagation: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1083)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [R] Call to RETLW replaced by MOVLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39701.readProperty_mJSRtoRETLWreplacedByMOVLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [U] Useless test elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1085)) ;
  {
  routine_print_3F_ (GGS_string ("Optimizations:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1086)) ;
  }
  GGS_bool var_optimizationDone_42405 = GGS_bool (true) ;
  GGS_u_33__32_ var_optimizationPass_42440 = GGS_u_33__32_ (uint32_t (0U)) ;
  if (ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).isValid ()) {
    uint32_t variant_42463 = ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).u32 () ;
    bool loop_42463 = true ;
    while (loop_42463) {
      loop_42463 = var_optimizationDone_42405.operator_and (GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1091)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1091)).isValid () ;
      if (loop_42463) {
        loop_42463 = var_optimizationDone_42405.operator_and (GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1091)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1091)).boolValue () ;
      }
      if (loop_42463 && (0 == variant_42463)) {
        loop_42463 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)) ;
      }
      if (loop_42463) {
        variant_42463 -= 1 ;
        var_optimizationDone_42405 = GGS_bool (false) ;
        var_optimizationPass_42440 = var_optimizationPass_42440.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n--- Pass ").add_operation (var_optimizationPass_42440.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)).add_operation (ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)).getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)).add_operation (GGS_string (" blocks)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)) ;
        GGS_u_33__32_ var_blockCountBeforeOptimization_42758 = ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)) ;
        {
        routine_print_3F_ (GGS_string ("  Pass ").add_operation (var_optimizationPass_42440.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)).add_operation (GGS_string (" : "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)).add_operation (var_blockCountBeforeOptimization_42758.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)).add_operation (GGS_string (" blocks.\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1096)) ;
        }
        GGS_symbolTableForBlockOptimization var_symbolTable_42972 = GGS_symbolTableForBlockOptimization::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43034 (ioArgument_ioGeneratedBlockList) ;
        GGS_u_33__32_ index_43025 (uint32_t (0)) ;
        while (enumerator_43034.hasCurrentObject ()) {
          {
          var_symbolTable_42972.setter_insertKey (enumerator_43034.current (HERE).readProperty_mLabel (), index_43025, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1100)) ;
          }
          enumerator_43034.gotoNextObject () ;
          index_43025.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1099)) ;
        }
        GGS_stringset var_referencedBlockSet_43203 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43250 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43250.hasCurrentObject ()) {
          GalgasBool test_0 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_0) {
            test_0 = GGS_bool (ComparisonKind::notEqual, enumerator_43250.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1105)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_0) {
              extensionMethod_enterReferencedLabels (enumerator_43250.current (HERE), var_symbolTable_42972, ioArgument_ioGeneratedBlockList, var_referencedBlockSet_43203, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1106)) ;
            }
          }
          enumerator_43250.gotoNextObject () ;
        }
        GGS__5B_ipic_31__38_Block_5D_ var_optimizedBlockList_43545 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43596 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43596.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_referencedBlockSet_43203.getter_contains (enumerator_43596.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1116)).operator_or (GGS_bool (ComparisonKind::notEqual, enumerator_43596.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1116)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1116)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GGS_ipic_31__38_Block var_optimizedBlock_43904 ;
              extensionMethod_optimize (enumerator_43596.current (HERE), var_symbolTable_42972, var_optimizeFlagStruct_39701, ioArgument_ioGeneratedBlockList, var_optimizationDone_42405, ioArgument_ioListFileContents, var_optimizedBlock_43904, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1117)) ;
              var_optimizedBlockList_43545.plusPlusAssignOperation (var_optimizedBlock_43904  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1125)) ;
            }
          }
          if (GalgasBool::boolFalse == test_1) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  [D] ").add_operation (enumerator_43596.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1127)).add_operation (GGS_string (": not referenced, deleted\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1127)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1127)) ;
            var_optimizationDone_42405 = GGS_bool (true) ;
          }
          enumerator_43596.gotoNextObject () ;
        }
        ioArgument_ioGeneratedBlockList = var_optimizedBlockList_43545 ;
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  No optimization.\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1133)) ;
  {
  routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1134)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_withNoOperand.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_withNoOperand::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                    const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                    const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                    const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                    const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                    GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                    const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                    GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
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

void cPtr_pic_31__38_Instruction_5F_FDA::method_analyzeSimpleInstruction (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_registerTable constinArgument_inRegisterTable,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                          GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_stringset & ioArgument_ioUsedRegisters,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_5911 ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_1 = this ;
  GGS_bitSliceTable joker_5940 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, temp_1.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 160)), var_IPICregisterDescription_5911, joker_5940, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 155)) ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_3 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_4 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), var_IPICregisterDescription_5911, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FA::method_analyzeSimpleInstruction (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                         GGS_stringset & ioArgument_ioUsedRegisters,
                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_6830 ;
  const GGS_pic_31__38_Instruction_5F_FA temp_0 = this ;
  GGS_bitSliceTable joker_6859 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_IPICregisterDescription_6830, joker_6859, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 185)) ;
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code var_code_6932 ;
  const GGS_pic_31__38_Instruction_5F_FA temp_1 = this ;
  switch (temp_1.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_CLRF:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_CLRF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 197)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_MOVWF:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 198)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_MULWF:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MULWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 199)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_NEGF:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_NEGF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 200)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_SETF:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_SETF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 201)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSEQ:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSGT:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSLT:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_TSTFSZ:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)), GGS_string ("*** INTERNAL ERROR ***"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)) ;
      var_code_6932.drop () ; // Release error dropped variable
    }
    break ;
  }
  const GGS_pic_31__38_Instruction_5F_FA temp_3 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_code_6932, var_IPICregisterDescription_6830, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MOVFF.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MOVFF::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                            GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_stringset & ioArgument_ioUsedRegisters,
                                                                            GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_sourceIPICregisterDescription_8201 ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_0.readProperty_mSourceRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_sourceIPICregisterDescription_8201, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 223)) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_destinationIPICregisterDescription_8468 ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_1 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_1.readProperty_mDestinationRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_destinationIPICregisterDescription_8468, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 230)) ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_2 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_sourceIPICregisterDescription_8201, var_destinationIPICregisterDescription_8468, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FBA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FBA::method_analyzeSimpleInstruction (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_registerTable constinArgument_inRegisterTable,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                          GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_stringset & ioArgument_ioUsedRegisters,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_9347 ;
  GGS_bitSliceTable var_bitSliceTable_9396 ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_IPICregisterDescription_9347, var_bitSliceTable_9396, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 255)) ;
  GGS_u_33__32_ var_bitNumber_9565 ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_9396, var_bitNumber_9565, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 265)) ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_3 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mBitOrientedOp (), var_IPICregisterDescription_9347, var_bitNumber_9565, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_literalOperation.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_literalOperation::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                       const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                                       GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                       const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                       GGS_stringset & ioArgument_ioUsedRegisters,
                                                                                       GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_result_10264 ;
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_10264, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 291)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, var_result_10264.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_result_10264.objectCompare (GGS_s_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 293)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("immediate value is evaluated as ").add_operation (var_result_10264.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)).add_operation (GGS_string (" (should be between -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_5 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralInstruction (), var_result_10264.operator_and (GGS_s_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_fnop.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_fnop::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_stringset & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_result_11158 ;
  const GGS_pic_31__38_Instruction_5F_fnop temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_11158, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 315)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, var_result_11158.objectCompare (GGS_s_36__34_ (int64_t (4095LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_result_11158.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 317)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_fnop temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("immediate value is evaluated as ").add_operation (var_result_11158.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)).add_operation (GGS_string (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_fnop temp_4 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), var_result_11158.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 323)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LFSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LFSR::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_stringset & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_LFSR temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterThan, temp_1.readProperty_mFSRindex ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_LFSR temp_2 = this ;
      const GGS_pic_31__38_Instruction_5F_LFSR temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFSRindex ().readProperty_location (), GGS_string ("the LFSR register idx (").add_operation (temp_3.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)).add_operation (GGS_string (") should be lower or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)) ;
    }
  }
  GGS_s_36__34_ var_result_12152 ;
  const GGS_pic_31__38_Instruction_5F_LFSR temp_5 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_5.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_12152, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 342)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::greaterThan, var_result_12152.objectCompare (GGS_s_36__34_ (int64_t (4095LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_result_12152.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 344)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_LFSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_string ("immediate value is evaluated as ").add_operation (var_result_12152.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)).add_operation (GGS_string (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LFSR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LFSR temp_10 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mFSRindex (), var_result_12152.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 350)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JSR::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                          const GGS_routineMap constinArgument_inRoutineMap,
                                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                          GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                          GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_isNoReturn_13001 ;
  GGS_u_33__32_ var_requiredBank_13023 ;
  GGS_u_33__32_ var_returnedBank_13047 ;
  GGS_bool var_preservesBank_13072 ;
  const GGS_pic_31__38_Instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_13001, var_requiredBank_13023, var_returnedBank_13047, var_preservesBank_13072, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 366)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_13023.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_13023.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JSR temp_2 = this ;
      GGS_string var_errorMessage_13174 = GGS_string ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (var_requiredBank_13023.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)) ;
      var_errorMessage_13174.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 369)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 370)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_13174.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 371)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_13174.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)) ;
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
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_string ("a \"noreturn\" routine should be called with a BRA, GOTO, Bcc or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 378)) ;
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
          inCompiler->emitSemanticError (temp_11.readProperty_mTargetLabel ().readProperty_location (), GGS_string ("the routine call should preserve bank selection"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 383)) ;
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

void cPtr_pic_31__38_Instruction_5F_checkbank::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_checkbank temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterThan, temp_1.readProperty_mBankIndex ().objectCompare (GGS_u_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_checkbank temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("Bank index should be <= 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 414)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 415)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_Instruction_5F_checkbank temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_string ("checkbank fail: there is no selected bank"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 416)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_checkbank temp_8 = this ;
        test_7 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (temp_8.readProperty_mBankIndex ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_Instruction_5F_checkbank temp_9 = this ;
          const GGS_pic_31__38_Instruction_5F_checkbank temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_string ("checkbank fail: the selected bank is ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (GGS_string (", required bank is "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (temp_10.readProperty_mBankIndex ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)) ;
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

void cPtr_pic_31__38_Instruction_5F_checknobank::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                 GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                 const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                 const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                 const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                 const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                 GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                 GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                 GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                 GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                 const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                 const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                 GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 442)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_checknobank temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_string ("checknobank fail: the ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)).add_operation (GGS_string (" bank is selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)) ;
      ioArgument_ioCurrentBank = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 444)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18PiccoloSimpleInstruction.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_PiccoloSimpleInstruction::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap constinArgument_inRoutineMap,
                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_stringset & ioArgument_ioUsedRegisters,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38_SequentialInstruction var_instruction_16894 ;
  const GGS_pic_31__38_PiccoloSimpleInstruction temp_0 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_instruction_16894, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 466)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_instruction_16894, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_string ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 500)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 503)) ;
    }
    break ;
  }
  GGS_u_33__32_ var_finalBank_17936 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_4 = this ;
  GGS_lstring var_loopLabel_17989 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 508)) ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_5 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 511)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_loopLabel_17989, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 514)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 515)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 510)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_loopLabel_17989 ;
  {
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_6 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_6.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 521)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mEndOfInstructionList (), GGS_string ("\"forever\" instruction list execution is endless"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 541)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    const GGS_pic_31__38_Instruction_5F_FOREVER temp_10 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 544)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), var_loopLabel_17989, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 547)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 548)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 543)) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_17936)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEndOfInstructionList (), GGS_string ("\"forever\" instruction list does not leave bank selection unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 554)) ;
    }
  }
  ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 557)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_nobanksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_nobanksel::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_nobanksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_string ("cannot use \"nobank\" here: bank selection should be preserved (use it in a \"banksave\" construct)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 579)) ;
    }
  }
  ioArgument_ioCurrentBank = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 581)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_savebank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
                                                              const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                              const GGS_routineKind constinArgument_inRoutineKind,
                                                              GGS_stringset & ioArgument_ioUsedRegisters,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_registerExpression var_BSRregister_21181 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("BSR"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 606)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 607)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 608)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_BSR_5F_IPICregisterDescription_21483 ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) var_BSRregister_21181.ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_BSR_5F_IPICregisterDescription_21483, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 610)) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_save_5F_IPICregisterDescription_21779 ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_0.readProperty_mRegister ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_save_5F_IPICregisterDescription_21779, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 618)) ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_1 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_BSR_5F_IPICregisterDescription_21483, var_save_5F_IPICregisterDescription_21779, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 631)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 626)) ;
  GGS_u_33__32_ var_finalBank_22130 = ioArgument_ioCurrentBank ;
  {
  const GGS_pic_31__38_Instruction_5F_savebank temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_22130, GGS_bool (false), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 636)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_savebank temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfSaveBankInstruction (), GGS_string ("useless saving: execution does not reach the end of \"savebank\" instruction list"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 655)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_savebank temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_save_5F_IPICregisterDescription_21779, var_BSR_5F_IPICregisterDescription_21483, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 663)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 658)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_repetitionStatique.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_repetitionStatique::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
                                                                        const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                        const GGS_routineKind constinArgument_inRoutineKind,
                                                                        GGS_stringset & ioArgument_ioUsedRegisters,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_lowerBound_23740 ;
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_23740, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 686)) ;
  GGS_s_36__34_ var_upperBound_23848 ;
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_23848, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 687)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::greaterThan, var_lowerBound_23740.objectCompare (var_upperBound_23848)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_string ("lower bound (").add_operation (var_lowerBound_23740.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_string (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (var_upperBound_23848.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_bool (ComparisonKind::greaterThan, var_upperBound_23848.subtract_operation (var_lowerBound_23740, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 691)).objectCompare (GGS_s_36__34_ (int64_t (16777215LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_string ("repeat count (").add_operation (var_upperBound_23848.subtract_operation (var_lowerBound_23740, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).add_operation (GGS_string (") too large (should be <= 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)) ;
      }
    }
  }
  GGS_u_33__32_ var_finalBank_24289 = ioArgument_ioCurrentBank ;
  GGS_constantMap var_tempConstantMap_24321 = constinArgument_inConstantMap ;
  {
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_8 = this ;
  var_tempConstantMap_24321.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_23740, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 697)) ;
  }
  {
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_9 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_9.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_tempConstantMap_24321, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_24289, GGS_bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 698)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_string ("useless do: execution does not reach the end of enclosed instruction list"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 717)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_bool (ComparisonKind::notEqual, var_finalBank_24289.objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mEndOfInstruction (), GGS_string ("enclosed instruction list should not modify bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 720)) ;
    }
  }
  GGS_s_36__34_ var_idx_25157 = var_lowerBound_23740.add_operation (GGS_s_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 723)) ;
  if (var_upperBound_23848.subtract_operation (var_lowerBound_23740, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).add_operation (GGS_s_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).isValid ()) {
    uint32_t variant_25180 = var_upperBound_23848.subtract_operation (var_lowerBound_23740, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).add_operation (GGS_s_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).u32 () ;
    bool loop_25180 = true ;
    while (loop_25180) {
      GGS_bool test_16 = GGS_bool (ComparisonKind::lowerOrEqual, var_idx_25157.objectCompare (var_upperBound_23848)) ;
      if (GalgasBool::boolTrue == test_16.boolEnum ()) {
        test_16 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
      }
      loop_25180 = test_16.isValid () ;
      if (loop_25180) {
        loop_25180 = test_16.boolValue () ;
      }
      if (loop_25180 && (0 == variant_25180)) {
        loop_25180 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)) ;
      }
      if (loop_25180) {
        variant_25180 -= 1 ;
        GGS_constantMap var_constantMap_25292 = constinArgument_inConstantMap ;
        {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_17 = this ;
        var_constantMap_25292.setter_insertKey (temp_17.readProperty_mConstantName (), var_idx_25157, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 726)) ;
        }
        {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_18 = this ;
        routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_18.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_25292, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, GGS_bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 727)) ;
        }
        var_idx_25157.plusAssignOperation(GGS_s_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 745)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                             GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                             const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                             const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_bool constinArgument_inShouldPreserveBSR,
                                                             const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_string ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 768)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_pic_31__38_Instruction_5F_banksel temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::greaterThan, temp_4.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mBankIndex ().readProperty_location (), GGS_string ("selected bank idx should be lower or equal to 15"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 771)) ;
      ioArgument_ioCurrentBank = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 772)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_8 = this ;
      test_7 = GGS_bool (ComparisonKind::notEqual, temp_8.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_banksel temp_9 = this ;
        ioArgument_ioCurrentBank = temp_9.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        const GGS_pic_31__38_Instruction_5F_banksel temp_10 = this ;
        const GGS_pic_31__38_Instruction_5F_banksel temp_11 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mBankIndex (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)) ;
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
          inCompiler->emitSemanticWarning (temp_14.readProperty_mBankIndex ().readProperty_location (), GGS_string ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)).add_operation (GGS_string (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel_register.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel_5F_register::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                         GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                         GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                         GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                         const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                         GGS_stringset & ioArgument_ioUsedRegisters,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_string ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 801)) ;
    }
  }
  GGS_u_33__32_ var_registerAddress_28169 ;
  const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_3 = this ;
  callExtensionMethod_getRegisterAddress ((cPtr_registerExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), ioArgument_ioUsedRegisters, var_registerAddress_28169, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 803)) ;
  GGS_u_33__32_ var_newBank_28289 = var_registerAddress_28169.right_shift_operation (GGS_bigint ("8", inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 811)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 811)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_newBank_28289)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioCurrentBank = var_newBank_28289 ;
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_5 = this ;
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_5.readProperty_mInstructionLocation (), GGS_lu_33__32_::init_21__21_ (var_newBank_28289, temp_6.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 818)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 814)) ;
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
        inCompiler->emitSemanticWarning (temp_9.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), GGS_string ("useless instruction: the bank ").add_operation (var_newBank_28289.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)).add_operation (GGS_string (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLRD.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLRD::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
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

void cPtr_pic_31__38_Instruction_5F_TBLWT::method_analyzeSimpleInstruction (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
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

void cPtr_pic_31__38_Instruction_5F_MNOP::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                          GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                          const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_string ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 881)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_MNOP temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_MNOP temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 888)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 884)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_NOPBRA.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_NOPBRA::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                            GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                            const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_NOPBRA temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_NOPBRA temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_string ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 912)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_NOPBRA temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_NOPBRA temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 919)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 915)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LTBLPTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LTBLPTR::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                             GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_registerTable constinArgument_inRegisterTable,
                                                             const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_constantMap constinArgument_inConstantMap,
                                                             const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                             const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_stringset & ioArgument_ioUsedRegisters,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_result_32499 ;
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_32499, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 941)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, var_result_32499.objectCompare (GGS_s_36__34_ (int64_t (16777215LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_result_32499.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 943)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("immediate value is evaluated as ").add_operation (var_result_32499.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)).add_operation (GGS_string (" (should be between 0 and 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)) ;
    }
  }
  GGS_u_33__32_ var_address_32723 = var_result_32499.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 946)) ;
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_4 = this ;
  GGS_registerExpression var_TBLPTRU_32767 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRU"), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 950)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 951)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_33101 ;
  GGS_bitSliceTable joker_33133 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRU_32767.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_33101, joker_33133, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 953)) ;
  GGS_u_33__32_ var_upper_33174 = var_address_32723.right_shift_operation (GGS_bigint ("16", inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 963)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 963)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, var_upper_33174.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_CLRF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 967)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 970)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 965)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_bool (ComparisonKind::equal, var_upper_33174.objectCompare (GGS_u_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_8 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_SETF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 975)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 978)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 973)) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 983)), var_upper_33174, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 986)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 981)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_10 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 990)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 993)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 988)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_11 = this ;
  GGS_registerExpression var_TBLPTRH_34141 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRH"), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 999)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1000)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_34463 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRH_34141.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_33101, joker_34463, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1002)) ;
  GGS_u_33__32_ var_high_34504 = var_address_32723.right_shift_operation (GGS_bigint ("8", inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)).operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)) ;
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_bool (ComparisonKind::equal, var_high_34504.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_13 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_13.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_CLRF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1016)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1019)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1014)) ;
    }
  }
  if (GalgasBool::boolFalse == test_12) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::equal, var_high_34504.objectCompare (GGS_u_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_15 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_15.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_SETF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1024)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1027)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1022)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_16 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1032)), var_high_34504, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1035)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1030)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_17 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1039)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1042)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1037)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_18 = this ;
  GGS_registerExpression var_TBLPTRL_35474 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1048)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1049)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_35795 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRL_35474.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_33101, joker_35795, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1051)) ;
  GGS_u_33__32_ var_low_35836 = var_address_32723.operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1061)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_bool (ComparisonKind::equal, var_low_35836.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_20 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_CLRF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1065)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1068)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1063)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_bool (ComparisonKind::equal, var_low_35836.objectCompare (GGS_u_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_22 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_SETF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1073)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1076)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1071)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_23 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_23.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1081)), var_low_35836, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1084)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1079)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_24 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_24.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1088)), var_outIPICregisterDescription_33101, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1091)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1086)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA16PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                      GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                      const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                      const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                      const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                      GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                      GGS_stringset & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_u_33__32__5D_ var_data_37477 ;
  GGS_bool var_isData_38__37488 ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_37477, var_isData_38__37488, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1115)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__37488.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_string ("this data is a byte array; use ldata8ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1117)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_5 = this ;
    test_4 = GGS_bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_37477.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1120)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_string ("index should be < ").add_operation (var_data_37477.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_8 = this ;
  GGS_registerExpression var_TBLPTRU_37743 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1126)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1127)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_38077 ;
  GGS_bitSliceTable joker_38109 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRU_37743.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_38077, joker_38109, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1129)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_10 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1142)), GGS_u_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1145)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1139)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1149)), var_outIPICregisterDescription_38077, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1152)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1147)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_13 = this ;
  GGS_registerExpression var_TBLPTRH_38549 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1158)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1159)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_38870 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRH_38549.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_38077, joker_38870, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1161)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_15 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1174)), GGS_u_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1177)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1171)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1181)), var_outIPICregisterDescription_38077, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1184)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1179)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_18 = this ;
  GGS_registerExpression var_TBLPTRL_39308 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1190)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1191)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_39630 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRL_39308.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_38077, joker_39630, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1193)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_19 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1206)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1209)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1203)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1213)), var_outIPICregisterDescription_38077, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1216)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1211)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA8PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_38_PTR::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                  const GGS_registerTable constinArgument_inRegisterTable,
                                                                  const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_constantMap constinArgument_inConstantMap,
                                                                  const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                  const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_stringset & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_u_33__32__5D_ var_data_40746 ;
  GGS_bool var_isData_38__40757 ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_40746, var_isData_38__40757, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1239)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__40757.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1240)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_string ("this data is a 16-bit word array; use ldata16ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1241)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_5 = this ;
    test_4 = GGS_bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_40746.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)).multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_string ("index should be < ").add_operation (var_data_40746.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_8 = this ;
  GGS_registerExpression var_TBLPTRU_41036 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1250)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1251)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_41370 ;
  GGS_bitSliceTable joker_41402 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRU_41036.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_41370, joker_41402, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1253)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_10 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_u_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1269)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1263)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1273)), var_outIPICregisterDescription_41370, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1276)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1271)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_13 = this ;
  GGS_registerExpression var_TBLPTRH_41838 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1282)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1283)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_42159 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRH_41838.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_41370, joker_42159, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1285)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_15 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_u_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1301)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1295)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1305)), var_outIPICregisterDescription_41370, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1308)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1303)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_18 = this ;
  GGS_registerExpression var_TBLPTRL_42593 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1314)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1315)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_42915 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TBLPTRL_42593.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_outIPICregisterDescription_41370, joker_42915, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1317)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_19 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1333)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1327)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1337)), var_outIPICregisterDescription_41370, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1340)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1335)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMP.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMP::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                          const GGS_routineMap constinArgument_inRoutineMap,
                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_lstring & ioArgument_ioBlockLabel,
                                                          GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                          const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_isNoReturn_44053 ;
  GGS_u_33__32_ var_requiredBank_44075 ;
  const GGS_pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  GGS_u_33__32_ joker_44089 ; // Joker input parameter
  GGS_bool joker_44093 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_44053, var_requiredBank_44075, joker_44089, joker_44093, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1363)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_44075.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_44075.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JUMP temp_2 = this ;
      GGS_string var_errorMessage_44184 = GGS_string ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (var_requiredBank_44075.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)) ;
      var_errorMessage_44184.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1366)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1367)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_44184.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1368)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_44184.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)) ;
      }
      const GGS_pic_31__38_Instruction_5F_JUMP temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_44184, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1372)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_44053.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1374)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_JUMP temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_string ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1375)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_JUMP temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMP temp_10 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1379)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1382)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1383)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1378)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1388)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_rcall.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_rcall::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                       const GGS_routineMap constinArgument_inRoutineMap,
                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                       const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                       GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                       const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                       const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                       GGS_stringset & ioArgument_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_someReturnsBank_45753 = GGS_bool (false) ;
  GGS_u_33__32_ var_returnedBankSelection_45788 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_45842 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_45842.hasCurrentObject ()) {
    GGS_bool var_isNoReturn_45901 ;
    GGS_u_33__32_ var_requiredBank_45923 ;
    GGS_u_33__32_ var_returnedBank_45947 ;
    GGS_bool var_preservesBank_45972 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_45842.current (HERE), var_isNoReturn_45901, var_requiredBank_45923, var_returnedBank_45947, var_preservesBank_45972, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1413)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_45923.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_45923.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_string var_errorMessage_46078 = GGS_string ("the routine '").add_operation (enumerator_45842.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (var_requiredBank_45923.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)) ;
        var_errorMessage_46078.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1416)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1417)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_46078.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1418)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_46078.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_45842.current (HERE).readProperty_location (), var_errorMessage_46078, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1422)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_isNoReturn_45901.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_45842.current (HERE).readProperty_location (), GGS_string ("for being named in a computed rcall, the '").add_operation (enumerator_45842.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)).add_operation (GGS_string ("' routine should be declared without the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)) ;
      }
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = constinArgument_inShouldPreserveBSR.operator_and (var_preservesBank_45972.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_45842.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_45842.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)).add_operation (GGS_string ("' routine should preserved bank selection"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).operator_and (var_preservesBank_45972.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_someReturnsBank_45753.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1430)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              var_returnedBankSelection_45788 = var_returnedBank_45947 ;
              var_someReturnsBank_45753 = GGS_bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = GGS_bool (ComparisonKind::notEqual, var_returnedBankSelection_45788.objectCompare (var_returnedBank_45947)).boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                GGS_string var_errorMessage_46957 = GGS_string ("the '").add_operation (enumerator_45842.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)).add_operation (GGS_string ("' routine returns "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)) ;
                GalgasBool test_11 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_11) {
                  test_11 = GGS_bool (ComparisonKind::equal, var_returnedBank_45947.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1435)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_11) {
                    var_errorMessage_46957.plusAssignOperation(GGS_string ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1436)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_11) {
                  var_errorMessage_46957.plusAssignOperation(GGS_string ("bank selection set to  ").add_operation (var_returnedBank_45947.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)) ;
                }
                var_errorMessage_46957.plusAssignOperation(GGS_string (", but previous routine(s) return(s) "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1440)) ;
                GalgasBool test_12 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_12) {
                  test_12 = GGS_bool (ComparisonKind::equal, var_returnedBankSelection_45788.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1441)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_12) {
                    var_errorMessage_46957.plusAssignOperation(GGS_string ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1442)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_12) {
                  var_errorMessage_46957.plusAssignOperation(GGS_string ("bank selection set to  ").add_operation (var_returnedBankSelection_45788.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)) ;
                }
                GenericArray <FixItDescription> fixItArray13 ;
                inCompiler->emitSemanticError (enumerator_45842.current (HERE).readProperty_location (), var_errorMessage_46957, fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1446)) ;
              }
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_14 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_14) {
          test_14 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).operator_and (var_preservesBank_45972 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).boolEnum () ;
          if (GalgasBool::boolTrue == test_14) {
          }
        }
      }
    }
    enumerator_45842.gotoNextObject () ;
  }
  ioArgument_ioCurrentBank = var_returnedBankSelection_45788 ;
  GGS_s_36__34_ var_size_47693 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_15 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_15.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_47693, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1454)) ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_bool (ComparisonKind::lowerThan, var_size_47693.objectCompare (GGS_s_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_17 = this ;
      GenericArray <FixItDescription> fixItArray18 ;
      inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_47693.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)).add_operation (GGS_string (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), fixItArray18  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)) ;
    }
  }
  if (GalgasBool::boolFalse == test_16) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_bool (ComparisonKind::greaterThan, var_size_47693.objectCompare (GGS_s_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_20 = this ;
        GenericArray <FixItDescription> fixItArray21 ;
        inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_47693.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)).add_operation (GGS_string (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)) ;
      }
    }
    if (GalgasBool::boolFalse == test_19) {
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_23 = this ;
        test_22 = GGS_bool (ComparisonKind::notEqual, var_size_47693.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)).objectCompare (temp_23.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_24 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_25 = this ;
          GenericArray <FixItDescription> fixItArray26 ;
          inCompiler->emitSemanticError (temp_24.readProperty_mInstructionLocation (), GGS_string ("the routine name list length (").add_operation (temp_25.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_string (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (var_size_47693.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), fixItArray26  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)) ;
        }
      }
    }
  }
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_targetInstructionList_48218 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_27 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_48302 (temp_27.readProperty_mTargetLabels ()) ;
  while (enumerator_48302.hasCurrentObject ()) {
    var_targetInstructionList_48218.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (enumerator_48302.current (HERE).readProperty_location (), enumerator_48302.current (HERE), GGS_jumpInstructionKind::class_func_relative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)) ;
    enumerator_48302.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_28 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_29 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_28.readProperty_mInstructionLocation (), var_targetInstructionList_48218, temp_29.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1473)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1468)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_goto.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_goto::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                      GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                      const GGS_routineMap constinArgument_inRoutineMap,
                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                      const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                      const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_lstring & ioArgument_ioBlockLabel,
                                                                      GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_routineKind constinArgument_inRoutineKind,
                                                                      GGS_stringset & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_49296 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_49296.hasCurrentObject ()) {
    GGS_bool var_isNoReturn_49355 ;
    GGS_u_33__32_ var_requiredBank_49377 ;
    GGS_u_33__32_ joker_49391 ; // Joker input parameter
    GGS_bool joker_49395 ; // Joker input parameter
    constinArgument_inRoutineMap.method_searchKey (enumerator_49296.current (HERE), var_isNoReturn_49355, var_requiredBank_49377, joker_49391, joker_49395, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1497)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_49377.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_49377.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_string var_errorMessage_49490 = GGS_string ("the routine '").add_operation (enumerator_49296.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (var_requiredBank_49377.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)) ;
        var_errorMessage_49490.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1500)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1501)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_49490.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1502)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_49490.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_49296.current (HERE).readProperty_location (), var_errorMessage_49490, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1506)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::notEqual, GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_49355.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_49296.current (HERE).readProperty_location (), GGS_string ("for being named in a computed goto, the '").add_operation (enumerator_49296.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)).add_operation (GGS_string ("' routine should be declared with the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)) ;
      }
    }
    enumerator_49296.gotoNextObject () ;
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
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_string ("an interrupt routine does not accept computed goto instruction"), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1516)) ;
    }
    break ;
  }
  GGS_s_36__34_ var_size_50345 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_8 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_8.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_50345, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1519)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_bool (ComparisonKind::lowerThan, var_size_50345.objectCompare (GGS_s_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_50345.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)).add_operation (GGS_string (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_bool (ComparisonKind::greaterThan, var_size_50345.objectCompare (GGS_s_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_50345.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)).add_operation (GGS_string (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_16 = this ;
        test_15 = GGS_bool (ComparisonKind::notEqual, var_size_50345.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)).objectCompare (temp_16.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_17 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_18 = this ;
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_string ("the routine name list length (").add_operation (temp_18.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_string (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (var_size_50345.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_21 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_22 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1529)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedGotoTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), temp_21.readProperty_mTargetLabels (), temp_22.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1536)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1528)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1541)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_bra.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_bra::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                     const GGS_routineMap constinArgument_inRoutineMap,
                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                     GGS_lstring & ioArgument_ioBlockLabel,
                                                                     GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                     GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                     const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                     const GGS_routineKind constinArgument_inRoutineKind,
                                                                     GGS_stringset & ioArgument_ioUsedRegisters,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_allPreserveBankSetting_51943 = GGS_bool (true) ;
  GGS_bool var_allReturnBank_51985 = GGS_bool (true) ;
  GGS_u_33__32_ var_returnedBankValue_52012 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1565)) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_52056 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_52056.hasCurrentObject ()) {
    GGS_bool var_isNoReturn_52115 ;
    GGS_u_33__32_ var_requiredBank_52137 ;
    GGS_u_33__32_ var_returnedBank_52161 ;
    GGS_bool var_preservesBank_52186 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_52056.current (HERE), var_isNoReturn_52115, var_requiredBank_52137, var_returnedBank_52161, var_preservesBank_52186, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1567)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_52137.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_52137.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_string var_errorMessage_52322 = GGS_string ("the routine '").add_operation (enumerator_52056.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (var_requiredBank_52137.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)) ;
        var_errorMessage_52322.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1571)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1572)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_52322.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1573)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_52322.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_52056.current (HERE).readProperty_location (), var_errorMessage_52322, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1577)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_preservesBank_52186.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_allReturnBank_51985 = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_bool (ComparisonKind::notEqual, var_returnedBankValue_52012.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_returnedBankValue_52012.objectCompare (var_returnedBank_52161)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (enumerator_52056.current (HERE).readProperty_location (), GGS_string ("this routine ensures setting of bank '").add_operation (var_returnedBank_52161.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_string ("', but "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_string ("previous routine(s) ensure setting of bank '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (var_returnedBankValue_52012.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)).add_operation (GGS_string ("'."), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        var_allPreserveBankSetting_51943 = GGS_bool (false) ;
        var_returnedBankValue_52012 = var_returnedBank_52161 ;
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_bool (ComparisonKind::notEqual, GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_52115.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_52056.current (HERE).readProperty_location (), GGS_string ("for being named in a computed bra from a regular routine, the '").add_operation (enumerator_52056.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)).add_operation (GGS_string ("' routine should be declared without any \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)) ;
      }
    }
    enumerator_52056.gotoNextObject () ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_allReturnBank_51985.operator_and (var_allPreserveBankSetting_51943.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBankValue_52012 ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_allReturnBank_51985.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).operator_and (var_allPreserveBankSetting_51943.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_string ("invoked routine should either all preserve bank, eihter return the same selected bank"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1597)) ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_inShouldPreserveBSR.operator_and (var_allPreserveBankSetting_51943.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_string ("invoked routine(s) do(es) not preserve bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1600)) ;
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
      inCompiler->emitSemanticError (temp_16.readProperty_mInstructionLocation (), GGS_string ("an interrupt routine does not accept computed bra instruction"), fixItArray17  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1607)) ;
    }
    break ;
  }
  GGS_s_36__34_ var_size_54102 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_18 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_18.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_54102, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1610)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_bool (ComparisonKind::lowerThan, var_size_54102.objectCompare (GGS_s_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_54102.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)).add_operation (GGS_string (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = GGS_bool (ComparisonKind::greaterThan, var_size_54102.objectCompare (GGS_s_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_23 = this ;
        GenericArray <FixItDescription> fixItArray24 ;
        inCompiler->emitSemanticError (temp_23.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_54102.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)).add_operation (GGS_string (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), fixItArray24  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)) ;
      }
    }
    if (GalgasBool::boolFalse == test_22) {
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_26 = this ;
        test_25 = GGS_bool (ComparisonKind::notEqual, var_size_54102.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)).objectCompare (temp_26.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_27 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_28 = this ;
          GenericArray <FixItDescription> fixItArray29 ;
          inCompiler->emitSemanticError (temp_27.readProperty_mInstructionLocation (), GGS_string ("the routine name list length (").add_operation (temp_28.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_string (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (var_size_54102.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), fixItArray29  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_30 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_31 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_32 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1620)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedBraTerminator::init_21__21__21_ (temp_30.readProperty_mInstructionLocation (), temp_31.readProperty_mTargetLabels (), temp_32.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1627)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1619)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1632)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_retlw.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_retlw::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                       const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                       const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_lstring & ioArgument_ioBlockLabel,
                                                                       GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_u_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                       const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                       const GGS_routineKind constinArgument_inRoutineKind,
                                                                       GGS_stringset & ioArgument_ioUsedRegisters,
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
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_string ("a \"noreturn\" routine does not accept computed retlw instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1656)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("an interrupt routine does not accept computed retlw instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1658)) ;
    }
    break ;
  }
  GGS_s_36__34_ var_size_56081 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_4 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_4.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_56081, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1661)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::lowerThan, var_size_56081.objectCompare (GGS_s_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_56081.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)).add_operation (GGS_string (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_bool (ComparisonKind::greaterThan, var_size_56081.objectCompare (GGS_s_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_9 = this ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_string ("the computed range (").add_operation (var_size_56081.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)).add_operation (GGS_string (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_12 = this ;
        test_11 = GGS_bool (ComparisonKind::notEqual, var_size_56081.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)).objectCompare (temp_12.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_13 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_string ("the constant list length (").add_operation (temp_14.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_string (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (var_size_56081.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)) ;
        }
      }
    }
  }
  GGS__5B_u_33__32__5D_ var_literalValues_56626 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_16 = this ;
  UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_56667 (temp_16.readProperty_mImmediateExpressionList ()) ;
  GGS_u_33__32_ index_56653 (uint32_t (0)) ;
  while (enumerator_56667.hasCurrentObject ()) {
    GGS_s_36__34_ var_v_56766 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_56667.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_v_56766, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1672)) ;
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = GGS_bool (ComparisonKind::greaterThan, var_v_56766.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_v_56766.objectCompare (GGS_s_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1673)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_18 = this ;
        GenericArray <FixItDescription> fixItArray19 ;
        inCompiler->emitSemanticError (temp_18.readProperty_mInstructionLocation (), GGS_string ("immediate value with idx ").add_operation (index_56653.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_string (" is evaluated as "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (var_v_56766.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_string (" (should be <= 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)) ;
      }
    }
    var_literalValues_56626.plusPlusAssignOperation (var_v_56766.operator_and (GGS_s_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)) ;
    enumerator_56667.gotoNextObject () ;
    index_56653.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1671)) ;
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_21 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1680)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedRETLWTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), var_literalValues_56626, temp_21.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1687)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1679)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1692)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMPCC.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMPCC::method_analyze (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_routineMap constinArgument_inRoutineMap,
                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_lstring & ioArgument_ioBlockLabel,
                                                            GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                            const GGS_bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_isNoReturn_58133 ;
  GGS_u_33__32_ var_requiredBank_58155 ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  GGS_u_33__32_ joker_58169 ; // Joker input parameter
  GGS_bool joker_58173 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_58133, var_requiredBank_58155, joker_58169, joker_58173, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1713)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_58155.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_requiredBank_58155.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_2 = this ;
      GGS_string var_errorMessage_58264 = GGS_string ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (GGS_string ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (var_requiredBank_58155.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)) ;
      var_errorMessage_58264.plusAssignOperation(GGS_string (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1716)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1717)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_58264.plusAssignOperation(GGS_string ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1718)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_58264.plusAssignOperation(GGS_string ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)) ;
      }
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_58264, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1722)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_58133.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1724)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_string ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1725)) ;
    }
  }
  GGS_conditionalBranchMode var_mode_58793 ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_pic_31__38_Instruction_5F_JUMPCC temp_10 = this ;
    test_9 = temp_10.readProperty_mIsBcc ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_mode_58793 = GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1730)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    var_mode_58793 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1732)) ;
  }
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_11 = this ;
  GGS_lstring var_label_30__58960 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1736)) ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_12 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_13 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_14 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1739)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_12.readProperty_mInstructionLocation (), temp_13.readProperty_mConditionalBranch (), temp_14.readProperty_mTargetLabel (), var_mode_58793, var_label_30__58960, var_mode_58793, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1749)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1738)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_label_30__58960 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_BitTest.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                   GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                   const GGS_routineMap constinArgument_inRoutineMap,
                                                                   const GGS_registerTable constinArgument_inRegisterTable,
                                                                   const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                   const GGS_constantMap constinArgument_inConstantMap,
                                                                   const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                   GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                   GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                   GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                   GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                   const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                   const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                   GGS_stringset & ioArgument_ioUsedRegisters,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_60419 ;
  GGS_bitSliceTable var_bitSliceTable_60468 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_IPICregisterDescription_60419, var_bitSliceTable_60468, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1776)) ;
  GGS_u_33__32_ var_bitNumber_60637 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_60468, var_bitNumber_60637, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1786)) ;
  GGS_u_33__32_ var_currentBank_60697 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_60986 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_60697, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_60986, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1795)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::notEqual, var_currentBank_60697.objectCompare (var_currentBank_60697)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_string ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1808)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_6 = this ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_60986, temp_7.readProperty_mSkipIfSet (), var_IPICregisterDescription_60419, var_bitNumber_60637, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1818)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1811)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_FA_SEMI_COLON.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                               const GGS_routineMap constinArgument_inRoutineMap,
                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                               const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                               GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                               GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                               GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                               const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                               GGS_stringset & ioArgument_ioUsedRegisters,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code var_baseCode_62156 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  switch (temp_0.readProperty_mOpCode ().enumValue ()) {
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::invalid:
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_CPFSEQ:
    {
      var_baseCode_62156 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_CPFSEQ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1842)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_CPFSGT:
    {
      var_baseCode_62156 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_CPFSGT (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1843)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_CPFSLT:
    {
      var_baseCode_62156 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_CPFSLT (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1844)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_TSTFSZ:
    {
      var_baseCode_62156 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_TSTFSZ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1845)) ;
    }
    break ;
  }
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_62744 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_1 = this ;
  GGS_bitSliceTable joker_62773 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_1.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_IPICregisterDescription_62744, joker_62773, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1847)) ;
  GGS_u_33__32_ var_currentBank_62849 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_63138 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_62849, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_63138, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1859)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::notEqual, var_currentBank_62849.objectCompare (var_currentBank_62849)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_string ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1872)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_63138, var_baseCode_62156, var_IPICregisterDescription_62744, inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1881)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1875)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_IncDec.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_routineMap constinArgument_inRoutineMap,
                                                                  const GGS_registerTable constinArgument_inRegisterTable,
                                                                  const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_constantMap constinArgument_inConstantMap,
                                                                  const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_lstring & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_string & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_bool constinArgument_inShouldPreserveBSR,
                                                                  const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_stringset & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code var_baseCode_64275 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_1 = this ;
    const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_2 = this ;
    test_0 = temp_1.readProperty_mIncrement ().operator_and (temp_2.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1905)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_64275 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_INCFSZ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1906)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_4 = this ;
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_5 = this ;
      test_3 = temp_4.readProperty_mIncrement ().operator_and (temp_5.readProperty_mSkipIfZero ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_baseCode_64275 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_INFSNZ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1908)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_7 = this ;
        const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_8 = this ;
        test_6 = temp_7.readProperty_mIncrement ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).operator_and (temp_8.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_baseCode_64275 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_DECFSZ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1910)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        var_baseCode_64275 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_DCFSNZ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1912)) ;
      }
    }
  }
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_64888 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_9 = this ;
  GGS_bitSliceTable joker_64917 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_9.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_IPICregisterDescription_64888, joker_64917, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1915)) ;
  GGS_u_33__32_ var_currentBank_64993 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_65282 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_10 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_64993, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_65282, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1927)) ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::notEqual, var_currentBank_64993.objectCompare (var_currentBank_64993)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_string ("this instruction does not preserve bank setting"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1940)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_15 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), var_embeddedInstruction_65282, var_baseCode_64275, var_IPICregisterDescription_64888, temp_15.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1950)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1943)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_structured_if.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_structured_5F_if::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS_u_33__32_ var_elseBranchFinalBank_66424 = ioArgument_ioCurrentBank ;
  GGS_u_33__32_ var_thenBranchFinalBank_66471 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  GGS_lstring var_conditionTrueLabel_66526 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1977)) ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  GGS_lstring var_conditionFalseLabel_66649 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), temp_1.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1979)) ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_2 = this ;
  GGS_lstring var_exitLabel_66773 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1981)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_testTerminator_67198 ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_3 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_3.readProperty_mIfCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_66526, var_conditionFalseLabel_66649, ioArgument_ioUsedRegisters, var_testTerminator_67198, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1983)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1997)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_67198, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2001)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1996)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_conditionTrueLabel_66526 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_4 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_4.readProperty_mThenInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_thenBranchFinalBank_66471, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2007)) ;
  }
  GGS_bool var_thenContinuesInSequence_67980 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_thenContinuesInSequence_67980.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_6 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2028)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_exitLabel_66773, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2031)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2032)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2027)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_conditionFalseLabel_66649 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_7 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_7.readProperty_mElseInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_elseBranchFinalBank_66424, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2039)) ;
  }
  GGS_bool var_elseContinuesInSequence_68884 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_elseContinuesInSequence_68884.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_9 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2060)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_exitLabel_66773, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2063)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2064)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2059)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::equal, var_elseBranchFinalBank_66424.objectCompare (var_thenBranchFinalBank_66471)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      ioArgument_ioCurrentBank = var_elseBranchFinalBank_66424 ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_11 = this ;
    GenericArray <FixItDescription> fixItArray12 ;
    inCompiler->emitSemanticError (temp_11.readProperty_mEndOfElsePartLocation (), GGS_string ("This branch does not leave bank selection value as the first one does"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2073)) ;
    var_elseBranchFinalBank_66424 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2074)) ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_thenContinuesInSequence_67980.operator_or (var_elseContinuesInSequence_68884 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2077)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      ioArgument_ioBlockLabel = var_exitLabel_66773 ;
    }
  }
  if (GalgasBool::boolFalse == test_13) {
    ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2080)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_macro.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_macro::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS__5B_lstring_5D_ var_constantNameList_70425 ;
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_70448 ;
  const GGS_pic_31__38_Instruction_5F_macro temp_0 = this ;
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), var_constantNameList_70425, var_instructionList_70448, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2103)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_pic_31__38_Instruction_5F_macro temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, temp_2.readProperty_mExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)).objectCompare (var_constantNameList_70425.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_macro temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), var_constantNameList_70425.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).add_operation (GGS_string (" argument(s) required"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2105)) ;
    }
  }
  GGS_constantMap var_constantMap_70651 = constinArgument_inConstantMap ;
  const GGS_pic_31__38_Instruction_5F_macro temp_5 = this ;
  UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_70695 (temp_5.readProperty_mExpressionList ()) ;
  UpEnumerator__5B_lstring_5D_ enumerator_70728 (var_constantNameList_70425) ;
  while (enumerator_70695.hasCurrentObject () && enumerator_70728.hasCurrentObject ()) {
    GGS_s_36__34_ var_expressionValue_70812 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_70695.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, var_constantMap_70651, var_expressionValue_70812, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2110)) ;
    {
    var_constantMap_70651.setter_insertKey (enumerator_70728.current (HERE), var_expressionValue_70812, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2111)) ;
    }
    enumerator_70695.gotoNextObject () ;
    enumerator_70728.gotoNextObject () ;
  }
  {
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_70448, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_70651, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2114)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_do_while.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_do_5F_while::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  GGS_lstring var_startLabel_72020 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2154)) ;
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2157)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_startLabel_72020, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2160)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2161)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2156)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_startLabel_72020 ;
  GGS_u_33__32_ var_repeatedBranchFinalBank_72549 = ioArgument_ioCurrentBank ;
  {
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mRepeatedInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_repeatedBranchFinalBank_72549, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2168)) ;
  }
  GGS_bool var_repeatedInstructionsContinuesInSequence_73015 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_repeatedBranchFinalBank_72549)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_do_5F_while temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfRepeatedInstructionList (), GGS_string ("This branch does not leave bank selection value unchanged"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2188)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_repeatedInstructionsContinuesInSequence_73015.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2190)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_do_5F_while temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfRepeatedInstructionList (), GGS_string ("This branch makes the next code unreachable"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2191)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_9 = this ;
  UpEnumerator__5B_pic_31__38_DoWhilePart_5D_ enumerator_73433 (temp_9.readProperty_mWhilePartList ()) ;
  while (enumerator_73433.hasCurrentObject ()) {
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_10 = this ;
    GGS_lstring var_conditionTrueLabel_73474 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2197)) ;
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_11 = this ;
    GGS_lstring var_conditionFalseLabel_73601 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2199)) ;
    GGS_ipic_31__38_AbstractBlockTerminator var_testTerminator_74056 ;
    callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) enumerator_73433.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_73474, var_conditionFalseLabel_73601, ioArgument_ioUsedRegisters, var_testTerminator_74056, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2201)) ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2214)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_74056, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2218)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2213)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
    ioArgument_ioBlockLabel = var_conditionTrueLabel_73474 ;
    GGS_u_33__32_ var_branchFinalBank_74386 = ioArgument_ioCurrentBank ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_73433.current (HERE).readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_74386, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2224)) ;
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_branchFinalBank_74386)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_73433.current (HERE).readProperty_mEndOfPartLocation (), GGS_string ("This branch does not leave bank selection value unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2243)) ;
      }
    }
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_73433.current (HERE).readProperty_mEndOfPartLocation (), GGS_string ("This branch makes the next code unreachable"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2246)) ;
      }
    }
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_16 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2249)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), var_startLabel_72020, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2252)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2253)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2248)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
    ioArgument_ioBlockLabel = var_conditionFalseLabel_73601 ;
    enumerator_73433.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @exitBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_exitBlockTerminationForBlockInstruction::method_addVisitedBlocks (GGS_stringset & /* ioArgument__5F_ioVisitedBlockSet */,
                                                                            const GGS_blockInstructionBlockMap /* constinArgument__5F_inBlockMap */,
                                                                            const GGS_string constinArgument_inCurrentBlockName,
                                                                            const GGS_u_33__32_ constinArgument_inInitialBlockSetting,
                                                                            GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                            GGS_bool & ioArgument_ioContinuesInSequence,
                                                                            GGS_bool & /* ioArgument__5F_ioContinueAccessibilityExploration */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioContinuesInSequence = GGS_bool (true) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (GGS_string ("-") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2295)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_u_33__32_ var_otherInitialBlockSetting_76955 ;
      GGS_string var_otherBlockName_76994 ;
      ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (GGS_string ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)), var_otherInitialBlockSetting_76955, var_otherBlockName_76994, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_76955.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_exitBlockTerminationForBlockInstruction temp_2 = this ;
          GGS_string temp_3 ;
          const GalgasBool test_4 = GGS_bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            temp_3 = GGS_string ("no bank") ;
          }else if (GalgasBool::boolFalse == test_4) {
            temp_3 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)) ;
          }
          GGS_string temp_5 ;
          const GalgasBool test_6 = GGS_bool (ComparisonKind::equal, var_otherInitialBlockSetting_76955.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            temp_5 = GGS_string ("no bank") ;
          }else if (GalgasBool::boolFalse == test_6) {
            temp_5 = var_otherInitialBlockSetting_76955.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)) ;
          }
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mLocation (), GGS_string ("this block exits from block instruction and sets bank selection to ").add_operation (temp_3, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)).add_operation (GGS_string (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)).add_operation (var_otherBlockName_76994, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_string ("' block also exits, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_string ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    ioArgument_ioBlockInitialBankSelectionMap.setter_insertKey (GGS_string ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2305)), constinArgument_inInitialBlockSetting, constinArgument_inCurrentBlockName, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2305)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @gotoTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_gotoTerminationForBlockInstruction::method_addVisitedBlocks (GGS_stringset & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_blockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_string constinArgument_inCurrentBlockName,
                                                                       const GGS_u_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                       GGS_bool & ioArgument_ioContinueAccessibilityExploration,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_gotoTerminationForBlockInstruction temp_1 = this ;
    test_0 = ioArgument_ioVisitedBlockSet.getter_contains (temp_1.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_gotoTerminationForBlockInstruction temp_2 = this ;
      ioArgument_ioVisitedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mNextBlock ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2320)) ;
      ioArgument_ioContinueAccessibilityExploration = GGS_bool (true) ;
      const GGS_gotoTerminationForBlockInstruction temp_3 = this ;
      GGS__5B_pic_31__38_PiccoloInstruction_5D_ joker_78258 ; // Joker input parameter
      GGS_abstractBlockTerminationForBlockInstruction joker_78262 ; // Joker input parameter
      GGS_location joker_78266 ; // Joker input parameter
      constinArgument_inBlockMap.method_searchKey (temp_3.readProperty_mNextBlock (), joker_78258, joker_78262, joker_78266, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2322)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_gotoTerminationForBlockInstruction temp_5 = this ;
        test_4 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (temp_5.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2323)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_u_33__32_ var_otherInitialBlockSetting_78422 ;
          GGS_string var_otherBlockName_78461 ;
          const GGS_gotoTerminationForBlockInstruction temp_6 = this ;
          ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (temp_6.readProperty_mNextBlock (), var_otherInitialBlockSetting_78422, var_otherBlockName_78461, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2324)) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_78422.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              const GGS_gotoTerminationForBlockInstruction temp_8 = this ;
              const GGS_gotoTerminationForBlockInstruction temp_9 = this ;
              GGS_string temp_10 ;
              const GalgasBool test_11 = GGS_bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                temp_10 = GGS_string ("no bank") ;
              }else if (GalgasBool::boolFalse == test_11) {
                temp_10 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)) ;
              }
              GGS_string temp_12 ;
              const GalgasBool test_13 = GGS_bool (ComparisonKind::equal, var_otherInitialBlockSetting_78422.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                temp_12 = GGS_string ("no bank") ;
              }else if (GalgasBool::boolFalse == test_13) {
                temp_12 = var_otherInitialBlockSetting_78422.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)) ;
              }
              GenericArray <FixItDescription> fixItArray14 ;
              inCompiler->emitSemanticError (temp_8.readProperty_mNextBlock ().readProperty_location (), GGS_string ("this block goes to '").add_operation (temp_9.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_string ("' block and sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_string (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)).add_operation (var_otherBlockName_78461, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_string ("' block goes to the same block, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (temp_12, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_string ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)) ;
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

void cPtr_testTerminationForBlockInstruction::method_addVisitedBlocks (GGS_stringset & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_blockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_string constinArgument_inCurrentBlockName,
                                                                       const GGS_u_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_bool & ioArgument_ioContinuesInSequence,
                                                                       GGS_bool & ioArgument_ioContinueAccessibilityExploration,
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

void cPtr_gotoTerminationForBlockInstruction::method_generateBlock (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                    const GGS_u_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                    const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                    const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                    GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                    GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                    GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                                    const GGS_string constinArgument_inLabelForBlock,
                                                                    GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_gotoTerminationForBlockInstruction temp_0 = this ;
  const GGS_gotoTerminationForBlockInstruction temp_1 = this ;
  const GGS_gotoTerminationForBlockInstruction temp_2 = this ;
  outArgument_outTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mNextBlock ().readProperty_location (), GGS_lstring::init_21__21_ (constinArgument_inLabelForBlock.add_operation (temp_1.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2382)), temp_2.readProperty_mNextBlock ().readProperty_location (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2383)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @exitBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_exitBlockTerminationForBlockInstruction::method_generateBlock (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         const GGS_u_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                         const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                         const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                         GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
                                                                         const GGS_string constinArgument_inLabelForBlock,
                                                                         GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_exitBlockTerminationForBlockInstruction temp_0 = this ;
  const GGS_exitBlockTerminationForBlockInstruction temp_1 = this ;
  outArgument_outTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mLocation (), GGS_lstring::init_21__21_ (constinArgument_inLabelForBlock.add_operation (GGS_string ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2401)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2402)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @testTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_testTerminationForBlockInstruction::method_generateBlock (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                    const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                    GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                    GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                    GGS_stringset & ioArgument_ioUsedRegisters,
                                                                    const GGS_string constinArgument_inLabelForBlock,
                                                                    GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_testTerminationForBlockInstruction temp_0 = this ;
  GGS_lstring var_conditionTrueLabel_81774 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2419)) ;
  const GGS_testTerminationForBlockInstruction temp_1 = this ;
  GGS_lstring var_conditionFalseLabel_81886 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2421)) ;
  const GGS_testTerminationForBlockInstruction temp_2 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_2.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_81774, var_conditionFalseLabel_81886, ioArgument_ioUsedRegisters, outArgument_outTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2423)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_trueTerminator_82592 ;
  const GGS_testTerminationForBlockInstruction temp_3 = this ;
  callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_3.readProperty_mTrueTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_trueTerminator_82592, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2436)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2448)), var_conditionTrueLabel_81774, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), var_trueTerminator_82592, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2452)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2447)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_falseTerminator_83104 ;
  const GGS_testTerminationForBlockInstruction temp_4 = this ;
  callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_4.readProperty_mFalseTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_falseTerminator_83104, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2456)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2468)), var_conditionFalseLabel_81886, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), var_falseTerminator_83104, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2472)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2467)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS_string var_labelForBlock_84007 = GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2498)) ;
  const GGS_pic_31__38_Instruction_5F_block temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_2 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2501)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mStartBlockName ().readProperty_location (), GGS_lstring::init_21__21_ (var_labelForBlock_84007.add_operation (temp_1.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2506)), temp_2.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2507)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2508)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2500)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  GGS_blockInstructionBlockMap var_blockMap_84569 = GGS_blockInstructionBlockMap::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_block temp_3 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_84624 (temp_3.readProperty_mBlockList ()) ;
  while (enumerator_84624.hasCurrentObject ()) {
    {
    var_blockMap_84569.setter_insertKey (enumerator_84624.current (HERE).readProperty_mBlockName (), enumerator_84624.current (HERE).readProperty_mInstructionList (), enumerator_84624.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_84624.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2515)) ;
    }
    enumerator_84624.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_4 = this ;
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ joker_84839 ; // Joker input parameter
  GGS_abstractBlockTerminationForBlockInstruction joker_84843 ; // Joker input parameter
  GGS_location joker_84847 ; // Joker input parameter
  var_blockMap_84569.method_searchKey (temp_4.readProperty_mStartBlockName (), joker_84839, joker_84843, joker_84847, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2518)) ;
  GGS_blockInitialBankSelectionMap var_blockInitialBankSelectionMap_84857 = GGS_blockInitialBankSelectionMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_pic_31__38_Instruction_5F_block temp_5 = this ;
  var_blockInitialBankSelectionMap_84857.setter_insertKey (temp_5.readProperty_mStartBlockName (), ioArgument_ioCurrentBank, GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2520)) ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_6 = this ;
  GGS_stringset var_accessibleBlockSet_85044 = GGS_stringset::class_func_setWithString (temp_6.readProperty_mStartBlockName ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2522)) ;
  GGS_stringset var_handledBlockSet_85125 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GGS_bool var_continueAccessibilityExploration_85168 = GGS_bool (true) ;
  GGS_bool var_continuesInSequence_85220 = GGS_bool (false) ;
  const GGS_pic_31__38_Instruction_5F_block temp_7 = this ;
  if (temp_7.readProperty_mBlockList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2526)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2526)).isValid ()) {
    uint32_t variant_85250 = temp_7.readProperty_mBlockList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2526)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2526)).u32 () ;
    bool loop_85250 = true ;
    while (loop_85250) {
      loop_85250 = var_continueAccessibilityExploration_85168.isValid () ;
      if (loop_85250) {
        loop_85250 = var_continueAccessibilityExploration_85168.boolValue () ;
      }
      if (loop_85250 && (0 == variant_85250)) {
        loop_85250 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2526)) ;
      }
      if (loop_85250) {
        variant_85250 -= 1 ;
        var_continueAccessibilityExploration_85168 = GGS_bool (false) ;
        UpEnumerator_stringset enumerator_85419 (var_accessibleBlockSet_85044.subtract_operation (var_handledBlockSet_85125, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2528))) ;
        while (enumerator_85419.hasCurrentObject ()) {
          var_handledBlockSet_85125.plusPlusAssignOperation (enumerator_85419.current (HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2529)) ;
          GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_85581 ;
          GGS_abstractBlockTerminationForBlockInstruction var_blockTermination_85656 ;
          GGS_location var_endOfBlock_85697 ;
          var_blockMap_84569.method_searchKey (enumerator_85419.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2531)), var_instructionList_85581, var_blockTermination_85656, var_endOfBlock_85697, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2530)) ;
          GGS_u_33__32_ var_currentBank_85822 ;
          GGS_string joker_85835 ; // Joker input parameter
          var_blockInitialBankSelectionMap_84857.method_searchKey (enumerator_85419.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)), var_currentBank_85822, joker_85835, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)) ;
          ioArgument_ioBlockLabel = GGS_lstring::init_21__21_ (var_labelForBlock_84007.add_operation (enumerator_85419.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), var_blockMap_84569.getter_locationForKey (enumerator_85419.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), inCompiler COMMA_HERE) ;
          {
          routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_85581, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_currentBank_85822, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2539)) ;
          }
          GGS_ipic_31__38_AbstractBlockTerminator var_terminator_86704 ;
          callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) var_blockTermination_85656.ptr (), constinArgument_inAccessBankSplitOffset, var_currentBank_85822, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, var_labelForBlock_84007, var_terminator_86704, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2557)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (var_endOfBlock_85697, GGS_string ("execution will not reach the end of the block, but endless block is not allowed"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2569)) ;
            }
          }
          ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2572)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_terminator_86704, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2576)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2571)) ;
          ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
          callExtensionMethod_addVisitedBlocks ((cPtr_abstractBlockTerminationForBlockInstruction *) var_blockTermination_85656.ptr (), var_accessibleBlockSet_85044, var_blockMap_84569, enumerator_85419.current (HERE), var_currentBank_85822, var_blockInitialBankSelectionMap_84857, var_continuesInSequence_85220, var_continueAccessibilityExploration_85168, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2581)) ;
          enumerator_85419.gotoNextObject () ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_block temp_10 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_87412 (temp_10.readProperty_mBlockList ()) ;
  while (enumerator_87412.hasCurrentObject ()) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = var_accessibleBlockSet_85044.getter_contains (enumerator_87412.current (HERE).readProperty_mBlockName ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_Instruction_5F_block temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticWarning (enumerator_87412.current (HERE).readProperty_mBlockName ().readProperty_location (), GGS_string ("this block is not accessible from '").add_operation (temp_12.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)).add_operation (GGS_string ("' block"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)) ;
      }
    }
    enumerator_87412.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_continuesInSequence_85220.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_pic_31__38_Instruction_5F_block temp_15 = this ;
      ioArgument_ioBlockLabel = GGS_lstring::init_21__21_ (var_labelForBlock_84007.add_operation (GGS_string ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2592)), temp_15.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE) ;
      GGS_string joker_87801 ; // Joker input parameter
      var_blockInitialBankSelectionMap_84857.method_searchKey (GGS_string ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)), ioArgument_ioCurrentBank, joker_87801, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2595)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BccInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BccInStructuredCondition::method_analyzeCondition (const GGS_u_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                        const GGS_u_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                        GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                        GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                        const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                        const GGS_lstring constinArgument_inConditionFalseLabel,
                                                                        GGS_stringset & /* ioArgument__5F_ioUsedRegisters */,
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

void cPtr_pic_31__38_RegisterComparisonCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                           const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                           GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                           const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                           const GGS_lstring constinArgument_inConditionFalseLabel,
                                                                           GGS_stringset & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_89372 ;
  const GGS_pic_31__38_RegisterComparisonCondition temp_0 = this ;
  GGS_bitSliceTable joker_89401 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_IPICregisterDescription_89372, joker_89401, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2635)) ;
  GGS_ipic_31__38_RegisterComparison var_ipicComparison_89487 ;
  GGS_bool var_complementaryBranch_89514 ;
  const GGS_pic_31__38_RegisterComparisonCondition temp_1 = this ;
  switch (temp_1.readProperty_mComparison ().enumValue ()) {
  case GGS_pic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_equal:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2650)) ;
      var_complementaryBranch_89514 = GGS_bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greater:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2653)) ;
      var_complementaryBranch_89514 = GGS_bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lower:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2656)) ;
      var_complementaryBranch_89514 = GGS_bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greaterOrEqual:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2659)) ;
      var_complementaryBranch_89514 = GGS_bool (true) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lowerOrEqual:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2662)) ;
      var_complementaryBranch_89514 = GGS_bool (true) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_notEqual:
    {
      var_ipicComparison_89487 = GGS_ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2665)) ;
      var_complementaryBranch_89514 = GGS_bool (true) ;
    }
    break ;
  }
  const GGS_pic_31__38_RegisterComparisonCondition temp_2 = this ;
  GGS_location var_location_90325 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_complementaryBranch_89514.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outCurrentBlockTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90325, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90325, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2673)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90325, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2674)), inCompiler COMMA_HERE), var_IPICregisterDescription_89372, var_ipicComparison_89487, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outCurrentBlockTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90325, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90325, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2680)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90325, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2681)), inCompiler COMMA_HERE), var_IPICregisterDescription_89372, var_ipicComparison_89487, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18IncDecRegisterInCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_IncDecRegisterInCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                         const GGS_lstring constinArgument_inConditionFalseLabel,
                                                                         GGS_stringset & ioArgument_ioUsedRegisters,
                                                                         GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_91815 ;
  const GGS_pic_31__38_IncDecRegisterInCondition temp_0 = this ;
  GGS_bitSliceTable joker_91844 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (true), var_IPICregisterDescription_91815, joker_91844, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2700)) ;
  const GGS_pic_31__38_IncDecRegisterInCondition temp_1 = this ;
  GGS_location var_location_91929 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_IncDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_IncDecRegisterInCondition temp_4 = this ;
      const GGS_pic_31__38_IncDecRegisterInCondition temp_5 = this ;
      outArgument_outCurrentBlockTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_91929, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_91929, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2715)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_91929, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2716)), inCompiler COMMA_HERE), var_IPICregisterDescription_91815, temp_4.readProperty_mIncrement (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_IncDecRegisterInCondition temp_6 = this ;
    const GGS_pic_31__38_IncDecRegisterInCondition temp_7 = this ;
    outArgument_outCurrentBlockTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_91929, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_91929, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2723)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_91929, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2724)), inCompiler COMMA_HERE), var_IPICregisterDescription_91815, temp_6.readProperty_mIncrement (), temp_7.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterTestCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterTestCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                     const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                     const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                     const GGS_lstring constinArgument_inConditionFalseLabel,
                                                                     GGS_stringset & ioArgument_ioUsedRegisters,
                                                                     GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_93471 ;
  const GGS_pic_31__38_RegisterTestCondition temp_0 = this ;
  GGS_bitSliceTable joker_93500 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_IPICregisterDescription_93471, joker_93500, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2744)) ;
  const GGS_pic_31__38_RegisterTestCondition temp_1 = this ;
  GGS_location var_location_93585 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_RegisterTestCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outCurrentBlockTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_93585, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93585, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2759)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93585, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2760)), inCompiler COMMA_HERE), var_IPICregisterDescription_93471, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outCurrentBlockTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_93585, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93585, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2765)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93585, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2766)), inCompiler COMMA_HERE), var_IPICregisterDescription_93471, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestInStructuredCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                            const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                            GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                            GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                            const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                            const GGS_lstring constinArgument_inConditionFalseLabel,
                                                                            GGS_stringset & ioArgument_ioUsedRegisters,
                                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_IPICregisterDescription_95022 ;
  GGS_bitSliceTable var_bitSliceTable_95071 ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_bool (false), var_IPICregisterDescription_95022, var_bitSliceTable_95071, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2784)) ;
  GGS_u_33__32_ var_bitNumber_95240 ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_95071, var_bitNumber_95240, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2794)) ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_2 = this ;
  GGS_location var_location_95309 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  outArgument_outCurrentBlockTerminator = GGS_pic_31__38_BitTestTerminator::init_21__21__21__21__21_ (var_location_95309, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95309, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2805)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95309, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2806)), inCompiler COMMA_HERE), var_IPICregisterDescription_95022, var_bitNumber_95240, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18NegateCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_NegateCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                               GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                               const GGS_lstring constinArgument_inConditionTrueLabel,
                                                               const GGS_lstring constinArgument_inConditionFalseLabel,
                                                               GGS_stringset & ioArgument_ioUsedRegisters,
                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_NegateCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionFalseLabel, constinArgument_inConditionTrueLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2825)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18AndCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_AndCondition::method_analyzeCondition (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                            const GGS_u_33__32_ constinArgument_inCurrentBank,
                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                            GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_lstring constinArgument_inConditionTrueLabel,
                                                            const GGS_lstring constinArgument_inConditionFalseLabel,
                                                            GGS_stringset & ioArgument_ioUsedRegisters,
                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring var_conditionTrueLabel_97025 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), constinArgument_inConditionTrueLabel.readProperty_location (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2854)) ;
  const GGS_pic_31__38_AndCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_97025, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2856)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_secondTestBlockTerminator_97781 ;
  const GGS_pic_31__38_AndCondition temp_1 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionTrueLabel, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, var_secondTestBlockTerminator_97781, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2869)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2883)), var_conditionTrueLabel_97025, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), var_secondTestBlockTerminator_97781, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2887)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2882)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInstructionList?&??????&&&&&??&
//--------------------------------------------------------------------------------------------------

void routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                                                     const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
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
  UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ enumerator_98838 (constinArgument_inInstructionList) ;
  while (enumerator_98838.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_98838.current (HERE).readProperty_mInstructionLocation (), GGS_string ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2917)) ;
        ioArgument_ioBlockLabel = GGS_string ("\?").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2918)) ;
      }
    }
    callExtensionMethod_analyze ((cPtr_pic_31__38_PiccoloInstruction *) enumerator_98838.current (HERE).ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioGeneratedBlockList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2920)) ;
    enumerator_98838.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze_data_sections???&!&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (const GGS__5B_dataElement_5D_ constinArgument_inDataDefinitionList,
                                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                                     GGS_string & ioArgument_ioListFileContents,
                                                                                     GGS_pic_31__38__5F_dataMap & outArgument_outDataMap,
                                                                                     GGS_constantMap & ioArgument_ioConstantMap,
                                                                                     GGS_stringset & ioArgument_ioUsedRegisters,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outDataMap.drop () ; // Release 'out' argument
  outArgument_outDataMap = GGS_pic_31__38__5F_dataMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_dataElement_5D_ enumerator_100101 (constinArgument_inDataDefinitionList) ;
  const bool bool_0 = true ;
  if (enumerator_100101.hasCurrentObject () && bool_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("DATA DECLARATION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)) ;
    while (enumerator_100101.hasCurrentObject () && bool_0) {
      GGS__5B_u_33__32__5D_ var_data_100377 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = enumerator_100101.current (HERE).readProperty_mIsByteList ().boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_bool (ComparisonKind::notEqual, enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GenericArray <FixItDescription> fixItArray3 ;
              inCompiler->emitSemanticError (enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_location (), GGS_string ("the data8 byte count should be even"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2965)) ;
            }
          }
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Data8 '").add_operation (enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_string ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_string (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).add_operation (GGS_string (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)) ;
          {
          ioArgument_ioConstantMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_string ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)) ;
          }
          GGS_s_33__32_ var_byte_100802 = GGS_s_33__32_ (int32_t (0L)) ;
          UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_100828 (enumerator_100101.current (HERE).readProperty_mValueList ()) ;
          GGS_u_33__32_ index_100817 (uint32_t (0)) ;
          while (enumerator_100828.hasCurrentObject ()) {
            GGS_s_36__34_ var_value_100918 ;
            callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_100828.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_100918, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2972)) ;
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = GGS_bool (ComparisonKind::lowerThan, var_value_100918.objectCompare (GGS_s_36__34_ (int64_t (0LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                GenericArray <FixItDescription> fixItArray5 ;
                inCompiler->emitSemanticError (enumerator_100828.current (HERE).readProperty_mErrorLocation (), GGS_string ("data8 value is ").add_operation (var_value_100918.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)).add_operation (GGS_string (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_6 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_6) {
                test_6 = GGS_bool (ComparisonKind::greaterThan, var_value_100918.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_6) {
                  GenericArray <FixItDescription> fixItArray7 ;
                  inCompiler->emitSemanticError (enumerator_100828.current (HERE).readProperty_mErrorLocation (), GGS_string ("data8 value is ").add_operation (var_value_100918.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)).add_operation (GGS_string (" (greater than 255"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)) ;
                }
              }
              if (GalgasBool::boolFalse == test_6) {
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_bool (ComparisonKind::equal, index_100817.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2977)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    var_byte_100802 = var_value_100918.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2978)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_8) {
                  var_data_100377.plusPlusAssignOperation (var_value_100918.left_shift_operation (GGS_bigint ("8", inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).operator_or (var_byte_100802.getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)) ;
                }
              }
            }
            enumerator_100828.gotoNextObject () ;
            index_100817.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2971)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Data16 '").add_operation (enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_string ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_string (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).add_operation (GGS_string (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)) ;
        {
        ioArgument_ioConstantMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_string ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), enumerator_100101.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100101.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)) ;
        }
        UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_101581 (enumerator_100101.current (HERE).readProperty_mValueList ()) ;
        while (enumerator_101581.hasCurrentObject ()) {
          GGS_s_36__34_ var_value_101665 ;
          callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_101581.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_101665, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2988)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_bool (ComparisonKind::lowerThan, var_value_101665.objectCompare (GGS_s_36__34_ (int64_t (0LL)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_101581.current (HERE).readProperty_mErrorLocation (), GGS_string ("data16 value is ").add_operation (var_value_101665.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)).add_operation (GGS_string (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_bool (ComparisonKind::greaterThan, var_value_101665.objectCompare (GGS_s_36__34_ (int64_t (65535LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticError (enumerator_101581.current (HERE).readProperty_mErrorLocation (), GGS_string ("data16 value is ").add_operation (var_value_101665.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)).add_operation (GGS_string (" (greater than 2**16-1)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)) ;
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              var_data_100377.plusPlusAssignOperation (var_value_101665.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994)) ;
            }
          }
          enumerator_101581.gotoNextObject () ;
        }
      }
      {
      outArgument_outDataMap.setter_insertKey (enumerator_100101.current (HERE).readProperty_mDataName (), var_data_100377, enumerator_100101.current (HERE).readProperty_mIsByteList (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2998)) ;
      }
      enumerator_100101.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine build_ipic18_block_representation_list?????????????????????????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (const GGS_string constinArgument_inSourceFileName,
                                                                                                                                                                               const GGS_s_36__34_ constinArgument_inROMSize,
                                                                                                                                                                               const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS_lu_33__32_ constinArgument_inBootloaderReservedROMsize,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                                                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                                                                               const GGS_declaredByteMap constinArgument_inDeclaredByteMap,
                                                                                                                                                                               const GGS__5B_pic_31__38_RoutineDefinition_5D_ constinArgument_inRoutineDefinitionList,
                                                                                                                                                                               const GGS_programKind constinArgument_inProgramKind,
                                                                                                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                                                                               const GGS_stringset constinArgument_inUsedRegisters,
                                                                                                                                                                               const GGS__5B_dataElement_5D_ constinArgument_inDataList,
                                                                                                                                                                               const GGS__5B_pic_31__38_InterruptDefinition_5D_ constinArgument_inInterruptDefinitionList,
                                                                                                                                                                               const GGS__5B_lstring_5D_ constinArgument_inUnusedRegisterList,
                                                                                                                                                                               const GGS_ramBankTable constinArgument_inRamBank,
                                                                                                                                                                               const GGS_bool constinArgument_inHasHighInterrupt,
                                                                                                                                                                               const GGS_bool constinArgument_inHasLowInterrupt,
                                                                                                                                                                               const GGS_string constinArgument_inProcessorName,
                                                                                                                                                                               const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                                                                                                                               const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                                                                                                               const GGS_location constinArgument_inEndOfProgram,
                                                                                                                                                                               GGS_string & ioArgument_ioListFileContents,
                                                                                                                                                                               Compiler * inCompiler
                                                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_constantMap var_constantMap_103373 = constinArgument_inConstantMap ;
  GGS_stringset var_usedRegisters_103407 = constinArgument_inUsedRegisters ;
  GGS_routineMap var_routineMap_103498 = GGS_routineMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_103536 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_103536.hasCurrentObject ()) {
    {
    var_routineMap_103498.setter_insertKey (enumerator_103536.current (HERE).readProperty_mRoutineName (), enumerator_103536.current (HERE).readProperty_mIsNoReturn (), enumerator_103536.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_103536.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_103536.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3037)) ;
    }
    enumerator_103536.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_103731 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_103731.hasCurrentObject ()) {
    {
    var_routineMap_103498.setter_insertKey (enumerator_103731.current (HERE).readProperty_mRoutineName (), enumerator_103731.current (HERE).readProperty_mIsNoReturn (), enumerator_103731.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_103731.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_103731.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3040)) ;
    }
    enumerator_103731.gotoNextObject () ;
  }
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_103933 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_103933.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::notEqual, enumerator_103933.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)))).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_103933.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_103933.current (HERE).readProperty_mRequiredBank ().readProperty_location (), GGS_string ("the required bank value should be lower or equal to 15"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3044)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::notEqual, enumerator_103933.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)))).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_103933.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_103933.current (HERE).readProperty_mReturnedBank ().readProperty_location (), GGS_string ("the returned bank value should be lower or equal to 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3047)) ;
      }
    }
    {
    var_routineMap_103498.setter_insertKey (enumerator_103933.current (HERE).readProperty_mRoutineName (), enumerator_103933.current (HERE).readProperty_mIsNoReturn (), enumerator_103933.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_103933.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_103933.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3049)) ;
    }
    enumerator_103933.gotoNextObject () ;
  }
  GGS_pic_31__38__5F_dataMap var_dataMap_104605 ;
  {
  routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (constinArgument_inDataList, constinArgument_inRegisterTable, var_constantMap_103373, ioArgument_ioListFileContents, var_dataMap_104605, var_constantMap_103373, var_usedRegisters_103407, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3052)) ;
  }
  {
  routine_print_5F_constant_5F_definition_3F__26_ (var_constantMap_103373, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3062)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3067)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_routineMap_103498.getter_contains (GGS_string ("main") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3068)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GGS_bool var_isNoReturn_105022 ;
          GGS_u_33__32_ var_requiredBank_105039 ;
          GGS_u_33__32_ joker_105053 ; // Joker input parameter
          GGS_bool joker_105057 ; // Joker input parameter
          var_routineMap_103498.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("main"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)), inCompiler COMMA_HERE), var_isNoReturn_105022, var_requiredBank_105039, joker_105053, joker_105057, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = var_isNoReturn_105022.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3070)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              GenericArray <FixItDescription> fixItArray7 ;
              inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)), GGS_string ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main requiresbank 0\""), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)) ;
            }
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_105039.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3074)), GGS_string ("the \"main\" should be declared with \"requiresbank 0\" qualifier: \"noreturn main requiresbank 0\""), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3074)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticError (constinArgument_inEndOfProgram, GGS_string ("the program should declare the \"main\" routine"), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3077)) ;
      }
    }
  }
  GGS__5B_ipic_31__38_Block_5D_ var_generatedBlockList_105593 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_entryPoint_105642 = GGS_u_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_105676 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_105676.hasCurrentObject ()) {
    var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, enumerator_105676.current (HERE).readProperty_mRoutineName (), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3088)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3089)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3084)) ;
    var_entryPoint_105642 = var_entryPoint_105642.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3092)) ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_bool (ComparisonKind::equal, var_entryPoint_105642.objectCompare (GGS_u_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        var_entryPoint_105642 = GGS_u_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_bool (ComparisonKind::equal, var_entryPoint_105642.objectCompare (GGS_u_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          var_entryPoint_105642 = GGS_u_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_105676.gotoNextObject () ;
  }
  var_entryPoint_105642 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_106270 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_106270.hasCurrentObject ()) {
    var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, GGS_string ("_entry_user_").add_operation (var_entryPoint_105642.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_106270.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_106270.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3106)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3107)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3102)) ;
    var_entryPoint_105642 = var_entryPoint_105642.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3110)) ;
    enumerator_106270.gotoNextObject () ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3113)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_string (".START").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3116)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_string ("main").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3119)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3114)) ;
    }
  }
  GGS__5B_routineDeclaration_5D_ var_tempBootloaderRoutineDeclarationList_107189 = constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation ;
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107189.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3125)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      GGS_routineDeclaration var_r_107408 ;
      {
      var_tempBootloaderRoutineDeclarationList_107189.setter_removeFirst (var_r_107408, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3126)) ;
      }
      GGS_lstring var_routineName_107428 = var_r_107408.readProperty_mRoutineName () ;
      var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_ (uint32_t (4U)), GGS_string ("_entry_bootloader_04").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3130)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_107428.readProperty_location (), var_routineName_107428, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3132)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3133)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3128)) ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_ (uint32_t (8U)), GGS_string (".HIGH_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3141)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_string ("_high_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3144)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3139)) ;
    }
  }
  var_entryPoint_105642 = GGS_u_33__32_ (uint32_t (12U)) ;
  if (var_tempBootloaderRoutineDeclarationList_107189.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).isValid ()) {
    uint32_t variant_108304 = var_tempBootloaderRoutineDeclarationList_107189.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).u32 () ;
    bool loop_108304 = true ;
    while (loop_108304) {
      loop_108304 = GGS_bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107189.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3151)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_and (GGS_bool (ComparisonKind::lowerThan, var_entryPoint_105642.objectCompare (GGS_u_33__32_ (uint32_t (24U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3151)).isValid () ;
      if (loop_108304) {
        loop_108304 = GGS_bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107189.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3151)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_and (GGS_bool (ComparisonKind::lowerThan, var_entryPoint_105642.objectCompare (GGS_u_33__32_ (uint32_t (24U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3151)).boolValue () ;
      }
      if (loop_108304 && (0 == variant_108304)) {
        loop_108304 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)) ;
      }
      if (loop_108304) {
        variant_108304 -= 1 ;
        GGS_routineDeclaration var_r_108499 ;
        {
        var_tempBootloaderRoutineDeclarationList_107189.setter_removeFirst (var_r_108499, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3153)) ;
        }
        GGS_lstring var_routineName_108519 = var_r_108499.readProperty_mRoutineName () ;
        var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, GGS_string ("_entry_bootloader_").add_operation (var_entryPoint_105642.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3157)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3157)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3157)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_108519.readProperty_location (), var_routineName_108519, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3159)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3160)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3155)) ;
        var_entryPoint_105642 = var_entryPoint_105642.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3163)) ;
      }
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_ (uint32_t (24U)), GGS_string (".LOW_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3169)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3171)), GGS_string ("_low_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3171)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3171)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3172)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3167)) ;
    }
  }
  var_entryPoint_105642 = GGS_u_33__32_ (uint32_t (28U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_109384 (var_tempBootloaderRoutineDeclarationList_107189) ;
  while (enumerator_109384.hasCurrentObject ()) {
    var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, GGS_string ("_entry_bootloader_").add_operation (var_entryPoint_105642.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3181)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3181)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3181)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_109384.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_109384.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3183)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3184)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3179)) ;
    var_entryPoint_105642 = var_entryPoint_105642.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3187)) ;
    enumerator_109384.gotoNextObject () ;
  }
  GGS_u_33__32_ var_localLabelIndex_109911 = GGS_u_33__32_ (uint32_t (0U)) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_109972 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_109972.hasCurrentObject ()) {
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = GGS_bool (ComparisonKind::equal, enumerator_109972.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_string ("low"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            GGS_u_33__32_ var_currentBank_110060 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3195)) ;
            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_110105 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
            GGS_lstring var_currentBlockLabel_110188 = GGS_lstring::init_21__21_ (GGS_string ("_low_interrupt"), enumerator_109972.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_109972.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105593, constinArgument_inAccessBankSplitOffset, var_routineMap_103498, constinArgument_inRegisterTable, var_dataMap_104605, var_constantMap_103373, constinArgument_inMacroMap, var_localLabelIndex_109911, var_generatedInstructionList_110105, var_currentBlockLabel_110188, ioArgument_ioListFileContents, var_currentBank_110060, enumerator_109972.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3211)), GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3213)), var_usedRegisters_103407, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3198)) ;
            }
            GalgasBool test_19 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_19) {
              test_19 = GGS_bool (ComparisonKind::equal, var_currentBlockLabel_110188.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_19) {
                GenericArray <FixItDescription> fixItArray20 ;
                inCompiler->emitSemanticError (enumerator_109972.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_string ("execution cannot reach the end of the interrupt routine"), fixItArray20  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3217)) ;
              }
            }
            var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3221)), var_currentBlockLabel_110188, var_generatedInstructionList_110105, GGS_ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_109972.current (HERE).readProperty_mInterruptName ().readProperty_location (), enumerator_109972.current (HERE).readProperty_mFastReturn (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3225)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3220)) ;
          }
        }
        enumerator_109972.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
      UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_111395 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_111395.hasCurrentObject ()) {
        GalgasBool test_22 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_22) {
          test_22 = GGS_bool (ComparisonKind::equal, enumerator_111395.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_string ("high"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_22) {
            GGS_u_33__32_ var_currentBank_111484 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3235)) ;
            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_111530 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
            GGS_lstring var_currentBlockLabel_111612 = GGS_lstring::init_21__21_ (GGS_string ("_high_interrupt"), enumerator_111395.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_111395.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105593, constinArgument_inAccessBankSplitOffset, var_routineMap_103498, constinArgument_inRegisterTable, var_dataMap_104605, var_constantMap_103373, constinArgument_inMacroMap, var_localLabelIndex_109911, var_generatedInstructionList_111530, var_currentBlockLabel_111612, ioArgument_ioListFileContents, var_currentBank_111484, enumerator_111395.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3251)), GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3253)), var_usedRegisters_103407, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3238)) ;
            }
            GalgasBool test_23 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_23) {
              test_23 = GGS_bool (ComparisonKind::equal, var_currentBlockLabel_111612.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_23) {
                GenericArray <FixItDescription> fixItArray24 ;
                inCompiler->emitSemanticError (enumerator_111395.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_string ("execution cannot reach the end of the interrupt routine"), fixItArray24  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3257)) ;
              }
            }
            var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3261)), var_currentBlockLabel_111612, var_generatedInstructionList_111530, GGS_ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_111395.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_bool (true), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3265)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3260)) ;
          }
        }
        enumerator_111395.gotoNextObject () ;
      }
    }
  }
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_112757 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_112757.hasCurrentObject ()) {
    GGS_u_33__32_ var_currentBank_112797 = enumerator_112757.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ () ;
    GGS_routineKind var_routineKind_112852 ;
    GalgasBool test_25 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_25) {
      test_25 = enumerator_112757.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_25) {
        var_routineKind_112852 = GGS_routineKind::class_func_noReturnRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3276)) ;
      }
    }
    if (GalgasBool::boolFalse == test_25) {
      var_routineKind_112852 = GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3278)) ;
    }
    GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_113014 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
    GGS_lstring var_currentBlockLabel_113101 = enumerator_112757.current (HERE).readProperty_mRoutineName () ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_112757.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105593, constinArgument_inAccessBankSplitOffset, var_routineMap_103498, constinArgument_inRegisterTable, var_dataMap_104605, var_constantMap_103373, constinArgument_inMacroMap, var_localLabelIndex_109911, var_generatedInstructionList_113014, var_currentBlockLabel_113101, ioArgument_ioListFileContents, var_currentBank_112797, enumerator_112757.current (HERE).readProperty_mPreservesBank (), var_routineKind_112852, var_usedRegisters_103407, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3282)) ;
    }
    GGS_bool var_continuesInSequence_113563 = GGS_bool (ComparisonKind::notEqual, var_currentBlockLabel_113101.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
    GalgasBool test_26 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_26) {
      test_26 = var_continuesInSequence_113563.boolEnum () ;
      if (GalgasBool::boolTrue == test_26) {
        var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3304)), var_currentBlockLabel_113101, var_generatedInstructionList_113014, GGS_ipic_31__38_ReturnTerminator::init_21_ (enumerator_112757.current (HERE).readProperty_mRoutineName ().readProperty_location (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3308)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3303)) ;
      }
    }
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      test_27 = enumerator_112757.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)).operator_and (GGS_bool (ComparisonKind::notEqual, enumerator_112757.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)).operator_and (GGS_bool (ComparisonKind::notEqual, var_currentBank_112797.objectCompare (enumerator_112757.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)).boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        GenericArray <FixItDescription> fixItArray28 ;
        inCompiler->emitSemanticError (enumerator_112757.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("execution will not set bank selection to ").add_operation (enumerator_112757.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3314)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3314)), fixItArray28  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3314)) ;
      }
    }
    GalgasBool test_29 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_29) {
      test_29 = enumerator_112757.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_113563 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3316)).boolEnum () ;
      if (GalgasBool::boolTrue == test_29) {
        GenericArray <FixItDescription> fixItArray30 ;
        inCompiler->emitSemanticError (enumerator_112757.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("execution should not reach the end of a \"noreturn\" routine"), fixItArray30  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3317)) ;
      }
    }
    enumerator_112757.gotoNextObject () ;
  }
  GGS_registerExpression var_WREGregister_114465 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("WREG"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3324)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3325)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3326)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_WREG_5F_IPICregisterDescription_114789 ;
  GGS_bitSliceTable joker_114823 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_WREGregister_114465.ptr (), constinArgument_inAccessBankSplitOffset, GGS_u_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103373, GGS_bool (false), var_WREG_5F_IPICregisterDescription_114789, joker_114823, var_usedRegisters_103407, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3328)) ;
  GGS_registerExpression var_TOSLregister_114892 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TOSL"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3340)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3341)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3342)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_TOSL_5F_IPICregisterDescription_115215 ;
  GGS_bitSliceTable joker_115249 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TOSLregister_114892.ptr (), constinArgument_inAccessBankSplitOffset, GGS_u_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103373, GGS_bool (true), var_TOSL_5F_IPICregisterDescription_115215, joker_115249, var_usedRegisters_103407, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3344)) ;
  GGS_registerExpression var_TOSHregister_115318 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TOSH"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3356)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3357)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3358)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_TOSH_5F_IPICregisterDescription_115640 ;
  GGS_bitSliceTable joker_115674 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TOSHregister_115318.ptr (), constinArgument_inAccessBankSplitOffset, GGS_u_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103373, GGS_bool (true), var_TOSH_5F_IPICregisterDescription_115640, joker_115674, var_usedRegisters_103407, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3360)) ;
  GGS_registerExpression var_TOSUregister_115743 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("TOSU"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3372)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3373)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3374)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_TOSU_5F_IPICregisterDescription_116065 ;
  GGS_bitSliceTable joker_116099 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_TOSUregister_115743.ptr (), constinArgument_inAccessBankSplitOffset, GGS_u_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103373, GGS_bool (true), var_TOSU_5F_IPICregisterDescription_116065, joker_116099, var_usedRegisters_103407, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3376)) ;
  GGS_ipic_31__38_SequentialInstruction var_ADDWF_5F_WREG_116168 = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3388)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_ADDWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3389)), var_WREG_5F_IPICregisterDescription_114789, GGS_bool (true), inCompiler COMMA_HERE) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_31 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)) ;
  temp_31.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_ADDWF_5F_WREG_116168, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)) ;
  GGS_ipic_31__38_Block var_goto_34_Block_116380 = GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3396)), GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)), temp_31, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3399)), GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3399)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3399)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3400)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_105593.plusPlusAssignOperation (var_goto_34_Block_116380  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3403)) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_goto_32_InstructionList_116744 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  var_goto_32_InstructionList_116744.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_ADDWF_5F_WREG_116168, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3406)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3406)) ;
  var_goto_32_InstructionList_116744.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3408)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_ADDWF (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3409)), var_TOSL_5F_IPICregisterDescription_115215, GGS_bool (false), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3411)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3407)) ;
  var_goto_32_InstructionList_116744.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3413)), GGS_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3414)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3415)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3412)) ;
  var_goto_32_InstructionList_116744.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3417)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_ADDWFC (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3418)), var_TOSH_5F_IPICregisterDescription_115640, GGS_bool (false), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3420)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3416)) ;
  var_goto_32_InstructionList_116744.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3422)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_ADDWFC (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3423)), var_TOSU_5F_IPICregisterDescription_116065, GGS_bool (false), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3427)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3421)) ;
  GGS_ipic_31__38_Block var_goto_32_Block_117721 = GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3432)), GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3433)), var_goto_32_InstructionList_116744, GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3435)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3436)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_105593.plusPlusAssignOperation (var_goto_32_Block_117721  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3439)) ;
  var_entryPoint_105642 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_118071 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_118071.hasCurrentObject ()) {
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = enumerator_118071.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
        var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, enumerator_118071.current (HERE).readProperty_mRoutineName (), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_118071.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_118071.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3448)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3449)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3444)) ;
      }
    }
    if (GalgasBool::boolFalse == test_32) {
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_instructionList_118461 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
      GalgasBool test_33 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_33) {
        test_33 = GGS_bool (ComparisonKind::notEqual, enumerator_118071.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_33) {
          var_instructionList_118461.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3455)), enumerator_118071.current (HERE).readProperty_mReturnedBank (), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3455)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3455)) ;
        }
      }
      var_generatedBlockList_105593.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_105642, enumerator_118071.current (HERE).readProperty_mRoutineName (), var_instructionList_118461, GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3461)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3462)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3457)) ;
    }
    var_entryPoint_105642 = var_entryPoint_105642.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3466)) ;
    enumerator_118071.gotoNextObject () ;
  }
  GGS_stringset var_unusedDeclarationUnicity_119034 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_119085 (constinArgument_inUnusedRegisterList) ;
  while (enumerator_119085.hasCurrentObject ()) {
    GalgasBool test_34 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_34) {
      test_34 = constinArgument_inRegisterTable.getter_contains (enumerator_119085.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)).boolEnum () ;
      if (GalgasBool::boolTrue == test_34) {
        GenericArray <FixItDescription> fixItArray35 ;
        inCompiler->emitSemanticError (enumerator_119085.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_119085.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3472)).add_operation (GGS_string ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3472)), fixItArray35  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3472)) ;
      }
    }
    if (GalgasBool::boolFalse == test_34) {
      GalgasBool test_36 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_36) {
        test_36 = var_unusedDeclarationUnicity_119034.getter_contains (enumerator_119085.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)).boolEnum () ;
        if (GalgasBool::boolTrue == test_36) {
          GenericArray <FixItDescription> fixItArray37 ;
          inCompiler->emitSemanticWarning (enumerator_119085.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_119085.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3474)).add_operation (GGS_string ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3474)), fixItArray37  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3474)) ;
        }
      }
      if (GalgasBool::boolFalse == test_36) {
        GalgasBool test_38 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_38) {
          test_38 = var_usedRegisters_103407.getter_contains (enumerator_119085.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)).boolEnum () ;
          if (GalgasBool::boolTrue == test_38) {
            GenericArray <FixItDescription> fixItArray39 ;
            inCompiler->emitSemanticWarning (enumerator_119085.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_119085.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3476)).add_operation (GGS_string ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3476)), fixItArray39  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3476)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_119034.plusPlusAssignOperation (enumerator_119085.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3478)) ;
    enumerator_119085.gotoNextObject () ;
  }
  UpEnumerator_declaredByteMap enumerator_119539 (constinArgument_inDeclaredByteMap) ;
  while (enumerator_119539.hasCurrentObject ()) {
    GalgasBool test_40 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_40) {
      test_40 = var_usedRegisters_103407.getter_contains (enumerator_119539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).operator_and (var_unusedDeclarationUnicity_119034.getter_contains (enumerator_119539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).boolEnum () ;
      if (GalgasBool::boolTrue == test_40) {
        GenericArray <FixItDescription> fixItArray41 ;
        inCompiler->emitSemanticWarning (enumerator_119539.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_119539.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3482)).add_operation (GGS_string ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3482)), fixItArray41  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3482)) ;
      }
    }
    enumerator_119539.gotoNextObject () ;
  }
  {
  routine_displayBlockList_3F__26__3F_ (GGS_string ("INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3486)) ;
  }
  GalgasBool test_42 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_42) {
    test_42 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3488)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_42) {
      {
      routine_ipic_31__38_OptimizeBlocks_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3489)) ;
      }
      {
      routine_displayBlockList_3F__26__3F_ (GGS_string ("OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3490)) ;
      }
    }
  }
  GalgasBool test_43 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_43) {
    test_43 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3493)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_43) {
      {
      routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (constinArgument_inSourceFileName, ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3494)) ;
      }
    }
  }
  GalgasBool test_44 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_44) {
    test_44 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3501)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_44) {
      {
      routine_ipic_31__38_RelativesResolution_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3502)) ;
      }
    }
  }
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3508)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_and (GGS_bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3508)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3508)).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
      {
      routine_ipic_31__38_StackComputations_26__3F_ (ioArgument_ioListFileContents, var_generatedBlockList_105593, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3509)) ;
      }
    }
  }
  GGS_blockDurationMap var_blockDurationMap_121090 = GGS_blockDurationMap::init (inCompiler COMMA_HERE) ;
  GalgasBool test_46 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_46) {
    test_46 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3516)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_46) {
      {
      routine_ipic_31__38_DurationComputations_26__21_ (var_generatedBlockList_105593, var_blockDurationMap_121090, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3517)) ;
      }
    }
  }
  GalgasBool test_47 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_47) {
    test_47 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3520)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_47) {
      GGS_u_33__32_ var_usedROMsize_121668 ;
      GGS_generatedCodeMap var__5F_generatedCodeMap_121710 ;
      {
      routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (constinArgument_inSourceFileName, constinArgument_inProgramKind, constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ (), constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3525)), constinArgument_inProcessorName, constinArgument_inPredefinedRegisters, constinArgument_inRegisterTable, var_dataMap_104605, constinArgument_inActualConfigurationMap, ioArgument_ioListFileContents, var_generatedBlockList_105593, var_usedROMsize_121668, var__5F_generatedCodeMap_121710, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3521)) ;
      }
      GGS_string var_verboseMessage_121826 = GGS_string ("Resource usage:\n") ;
      var_verboseMessage_121826.plusAssignOperation(GGS_string ("  ROM, used ").add_operation (var_usedROMsize_121668.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)) ;
      var_verboseMessage_121826.plusAssignOperation(GGS_string (" / ").add_operation (constinArgument_inROMSize.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).add_operation (GGS_string (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)) ;
      var_verboseMessage_121826.plusAssignOperation(var_usedROMsize_121668.multiply_operation (GGS_u_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)).divide_operation (constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)).add_operation (GGS_string ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3540)) ;
      UpEnumerator_ramBankTable enumerator_122059 (constinArgument_inRamBank) ;
      while (enumerator_122059.hasCurrentObject ()) {
        GGS_u_33__32_ var_bankSize_122087 = enumerator_122059.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_122059.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3542)) ;
        GGS_u_33__32_ var_usedSize_122153 = enumerator_122059.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_122059.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)) ;
        var_verboseMessage_121826.plusAssignOperation(GGS_string ("  Bank '").add_operation (enumerator_122059.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)).add_operation (GGS_string ("': "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)) ;
        var_verboseMessage_121826.plusAssignOperation(var_usedSize_122153.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)).add_operation (GGS_string (" / "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)) ;
        var_verboseMessage_121826.plusAssignOperation(var_bankSize_122087.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).add_operation (GGS_string (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)) ;
        var_verboseMessage_121826.plusAssignOperation(var_usedSize_122153.multiply_operation (GGS_u_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3547)).divide_operation (var_bankSize_122087, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3547)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3547)).add_operation (GGS_string ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3547)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3547)) ;
        enumerator_122059.gotoNextObject () ;
      }
      {
      routine_print_3F_ (var_verboseMessage_121826, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3549)) ;
      }
    }
  }
  {
  routine_ipic_31__38_PrintDurations_26__3F_ (ioArgument_ioListFileContents, var_blockDurationMap_121090, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3552)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function sortKey
//--------------------------------------------------------------------------------------------------

GGS_string function_sortKey (const GGS__5B_cluster_5D_ & constinArgument_inClusterList,
                             Compiler * inCompiler
                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  UpEnumerator__5B_cluster_5D_ enumerator_612 (constinArgument_inClusterList) ;
  while (enumerator_612.hasCurrentObject ()) {
    result.plusAssignOperation(enumerator_612.current (HERE).readProperty_mBlockList ().readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 21)) ;
    enumerator_612.gotoNextObject () ;
    if (enumerator_612.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string ("."), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 23)) ;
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
                                                         GGS_string & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_optimize_943 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).getter_containsCharacter (GGS_char (utf32 (66)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_buildOptionValue::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_optimize_943.operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 36)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Option '--").add_operation (GGS_buildOptionInvocationString::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)).add_operation (GGS_string ("': this optimization is not performed.n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_u_33__32_ var_clusterCount_1329 = constinArgument_inInitialClusterList.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 39)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("CLUSTER ORDERING OPTIMIZATION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)) ;
    GGS_string temp_1 ;
    const GalgasBool test_2 = GGS_bool (ComparisonKind::greaterThan, var_clusterCount_1329.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      temp_1 = GGS_string ("s") ;
    }else if (GalgasBool::boolFalse == test_2) {
      temp_1 = GGS_string::makeEmptyString () ;
    }
    GGS_string var_s_1626 = GGS_string ("Cluster ordering optimization (").add_operation (var_clusterCount_1329.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_string (" cluster"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_string ("):\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)) ;
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1626.add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)) ;
    {
    routine_print_3F_ (var_s_1626, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 46)) ;
    }
    GGS__5B_cluster_5D_ var_clusterList_1862 = constinArgument_inInitialClusterList ;
    GGS_neededConversionForClusterOrder var_neededConversionForClusterOrder_1905 = GGS_neededConversionForClusterOrder::init (inCompiler COMMA_HERE) ;
    GGS_bool var_continue_1988 = GGS_bool (true) ;
    GGS_u_33__32_ var_pass_2017 = GGS_u_33__32_ (uint32_t (0U)) ;
    if (var_clusterList_1862.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)).multiply_operation (var_clusterList_1862.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)).isValid ()) {
      uint32_t variant_2030 = var_clusterList_1862.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)).multiply_operation (var_clusterList_1862.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)).u32 () ;
      bool loop_2030 = true ;
      while (loop_2030) {
        loop_2030 = var_continue_1988.isValid () ;
        if (loop_2030) {
          loop_2030 = var_continue_1988.boolValue () ;
        }
        if (loop_2030 && (0 == variant_2030)) {
          loop_2030 = false ;
          inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 52)) ;
        }
        if (loop_2030) {
          variant_2030 -= 1 ;
          var_pass_2017.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Pass ").add_operation (var_pass_2017.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 55)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 55)) ;
          GGS__5B_ipic_31__38_Block_5D_ var_workingBlockList_2226 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
          GGS_symbolTableForClusterOrdering var_symbolTable_2272 = GGS_symbolTableForClusterOrdering::init (inCompiler COMMA_HERE) ;
          UpEnumerator__5B_cluster_5D_ enumerator_2335 (var_clusterList_1862) ;
          GGS_u_33__32_ index_2325 (uint32_t (0)) ;
          while (enumerator_2335.hasCurrentObject ()) {
            var_workingBlockList_2226.plusAssignOperation(enumerator_2335.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 60)) ;
            UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_2426 (enumerator_2335.current (HERE).readProperty_mBlockList ()) ;
            while (enumerator_2426.hasCurrentObject ()) {
              {
              var_symbolTable_2272.setter_insertKey (enumerator_2426.current (HERE).readProperty_mLabel (), index_2325, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 62)) ;
              }
              enumerator_2426.gotoNextObject () ;
            }
            enumerator_2335.gotoNextObject () ;
            index_2325.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 59)) ;
          }
          GGS_u_33__32_ var_insertionIdx_2587 = var_workingBlockList_2226.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 66)) ;
          DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_2642 (ioArgument_ioBlockList) ;
          bool bool_3 = var_continue_1988.isValidAndTrue () ;
          if (enumerator_2642.hasCurrentObject () && bool_3) {
            while (enumerator_2642.hasCurrentObject () && bool_3) {
              var_continue_1988 = GGS_bool (ComparisonKind::notEqual, enumerator_2642.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 68)))) ;
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = var_continue_1988.boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  {
                  var_symbolTable_2272.setter_insertKey (enumerator_2642.current (HERE).readProperty_mLabel (), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 70)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 70)) ;
                  }
                  {
                  var_workingBlockList_2226.setter_insert (enumerator_2642.current (HERE), var_insertionIdx_2587, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 71)) ;
                  }
                }
              }
              enumerator_2642.gotoNextObject () ;
              if (enumerator_2642.hasCurrentObject ()) {
                bool_3 = var_continue_1988.isValidAndTrue () ;
              }
            }
          }
          GGS_branchOverflowMap var_overflowMap_3055 ;
          {
          routine_ipic_31__38_RelativeBranchOverflow_3F__3F__21_ (var_workingBlockList_2226, ioArgument_ioBlockList, var_overflowMap_3055, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 75)) ;
          }
          GGS_u_33__32_ var_overflowCount_3090 = GGS_u_33__32_ (uint32_t (0U)) ;
          UpEnumerator__5B_string_3A__5B_string_5D__5D_ enumerator_3124 (var_overflowMap_3055.readProperty_dictionary ()) ;
          while (enumerator_3124.hasCurrentObject ()) {
            UpEnumerator__5B_string_5D_ enumerator_3184 (enumerator_3124.current_value (HERE)) ;
            while (enumerator_3184.hasCurrentObject ()) {
              var_overflowCount_3090.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 83)) ;
              GGS_u_33__32_ var_sourceCluster_3285 ;
              var_symbolTable_2272.method_searchKey (enumerator_3124.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)), var_sourceCluster_3285, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)) ;
              GGS_u_33__32_ var_targetCluster_3354 ;
              var_symbolTable_2272.method_searchKey (enumerator_3184.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), var_targetCluster_3354, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (enumerator_3124.current_key (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (GGS_string (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (var_sourceCluster_3285.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (GGS_string (") --> "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (enumerator_3184.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (GGS_string (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (var_targetCluster_3354.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)).add_operation (GGS_string (")\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 86)) ;
              enumerator_3184.gotoNextObject () ;
            }
            enumerator_3124.gotoNextObject () ;
          }
          {
          var_neededConversionForClusterOrder_1905.setter_insertKey (function_sortKey (var_clusterList_1862, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 90)).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 90)), var_overflowCount_3090, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 89)) ;
          }
          GGS_string var_s_3660 = GGS_string ("  Pass ").add_operation (var_pass_2017.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 93)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 93)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 93)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_bool (ComparisonKind::equal, var_overflowCount_3090.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              var_s_3660.plusAssignOperation(GGS_string ("no branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 95)) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            GalgasBool test_6 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_6) {
              test_6 = GGS_bool (ComparisonKind::equal, var_overflowCount_3090.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_6) {
                var_s_3660.plusAssignOperation(GGS_string ("1 branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 97)) ;
              }
            }
            if (GalgasBool::boolFalse == test_6) {
              var_s_3660.plusAssignOperation(var_overflowCount_3090.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 99)).add_operation (GGS_string (" branch overflows"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 99)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 99)) ;
            }
          }
          {
          routine_print_3F_ (var_s_3660, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 101)) ;
          }
          GGS_bool var_correctionLoop_3954 = GGS_bool (true) ;
          UpEnumerator__5B_string_3A__5B_string_5D__5D_ enumerator_3992 (var_overflowMap_3055.readProperty_dictionary ()) ;
          bool bool_7 = var_correctionLoop_3954.isValidAndTrue () ;
          if (enumerator_3992.hasCurrentObject () && bool_7) {
            while (enumerator_3992.hasCurrentObject () && bool_7) {
              UpEnumerator__5B_string_5D_ enumerator_4073 (enumerator_3992.current_value (HERE)) ;
              bool bool_8 = var_correctionLoop_3954.isValidAndTrue () ;
              if (enumerator_4073.hasCurrentObject () && bool_8) {
                while (enumerator_4073.hasCurrentObject () && bool_8) {
                  GGS_u_33__32_ var_targetCluster_4164 ;
                  var_symbolTable_2272.method_searchKey (enumerator_4073.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 106)), var_targetCluster_4164, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 106)) ;
                  GalgasBool test_9 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_9) {
                    test_9 = GGS_bool (ComparisonKind::notEqual, var_targetCluster_4164.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 107)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_9) {
                      GGS_u_33__32_ var_sourceCluster_4282 ;
                      var_symbolTable_2272.method_searchKey (enumerator_3992.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 108)), var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 108)) ;
                      GalgasBool test_10 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_10) {
                        test_10 = GGS_bool (ComparisonKind::equal, var_sourceCluster_4282.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 109)).objectCompare (var_targetCluster_4164)).boolEnum () ;
                        if (GalgasBool::boolTrue == test_10) {
                          var_correctionLoop_3954 = GGS_bool (false) ;
                          var_continue_1988 = GGS_bool (true) ;
                          GGS_cluster var_lastCluster_4462 ;
                          {
                          var_clusterList_1862.setter_remove (var_lastCluster_4462, var_targetCluster_4164, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 112)) ;
                          }
                          GGS_cluster var_firstCluster_4536 ;
                          {
                          var_clusterList_1862.setter_remove (var_firstCluster_4536, var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 113)) ;
                          }
                          {
                          var_clusterList_1862.setter_insert (GGS_cluster::init_21_ (var_firstCluster_4536.readProperty_mBlockList ().add_operation (var_lastCluster_4462.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)), inCompiler COMMA_HERE), var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)) ;
                          }
                          GGS_string var_m_4705 = GGS_string ("merge #").add_operation (var_targetCluster_4164.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)).add_operation (GGS_string (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)).add_operation (var_sourceCluster_4282.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)) ;
                          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  --> ").add_operation (var_m_4705, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)) ;
                          {
                          routine_print_3F_ (GGS_string (" -> ").add_operation (var_m_4705, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 117)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 117)) ;
                          }
                        }
                      }
                      if (GalgasBool::boolFalse == test_10) {
                        GalgasBool test_11 = GalgasBool::boolTrue ;
                        if (GalgasBool::boolTrue == test_11) {
                          test_11 = GGS_bool (ComparisonKind::equal, var_sourceCluster_4282.objectCompare (var_targetCluster_4164.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 118)))).boolEnum () ;
                          if (GalgasBool::boolTrue == test_11) {
                            var_correctionLoop_3954 = GGS_bool (false) ;
                            var_continue_1988 = GGS_bool (true) ;
                            GGS_cluster var_lastCluster_5026 ;
                            {
                            var_clusterList_1862.setter_remove (var_lastCluster_5026, var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 121)) ;
                            }
                            GGS_cluster var_firstCluster_5100 ;
                            {
                            var_clusterList_1862.setter_remove (var_firstCluster_5100, var_targetCluster_4164, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 122)) ;
                            }
                            {
                            var_clusterList_1862.setter_insert (GGS_cluster::init_21_ (var_firstCluster_5100.readProperty_mBlockList ().add_operation (var_lastCluster_5026.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)), inCompiler COMMA_HERE), var_targetCluster_4164, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)) ;
                            }
                            GGS_string var_m_5268 = GGS_string ("merge #").add_operation (var_sourceCluster_4282.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)).add_operation (GGS_string (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)).add_operation (var_targetCluster_4164.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)) ;
                            ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  --> ").add_operation (var_m_5268, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)) ;
                            {
                            routine_print_3F_ (GGS_string (" -> ").add_operation (var_m_5268, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 126)) ;
                            }
                          }
                        }
                        if (GalgasBool::boolFalse == test_11) {
                          GalgasBool test_12 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_12) {
                            test_12 = GGS_bool (ComparisonKind::lowerThan, var_sourceCluster_4282.objectCompare (var_targetCluster_4164)).boolEnum () ;
                            if (GalgasBool::boolTrue == test_12) {
                              GGS__5B_cluster_5D_ var_candidate_5503 = var_clusterList_1862 ;
                              GGS_cluster var_b_5566 ;
                              {
                              var_candidate_5503.setter_remove (var_b_5566, var_targetCluster_4164, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)) ;
                              }
                              {
                              var_candidate_5503.setter_insert (var_b_5566, var_targetCluster_4164.add_operation (var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)).divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)) ;
                              }
                              GalgasBool test_13 = GalgasBool::boolTrue ;
                              if (GalgasBool::boolTrue == test_13) {
                                test_13 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_5503, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 131)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 131)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 131)).boolEnum () ;
                                if (GalgasBool::boolTrue == test_13) {
                                  var_clusterList_1862 = var_candidate_5503 ;
                                  var_correctionLoop_3954 = GGS_bool (false) ;
                                  var_continue_1988 = GGS_bool (true) ;
                                  GGS_string var_m_5896 = GGS_string ("roll up [#").add_operation (var_targetCluster_4164.add_operation (var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).add_operation (GGS_string (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).add_operation (var_targetCluster_4164.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)) ;
                                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  --> ").add_operation (var_m_5896, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)) ;
                                  {
                                  routine_print_3F_ (GGS_string (" -> ").add_operation (var_m_5896, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 137)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 137)) ;
                                  }
                                }
                              }
                            }
                          }
                          if (GalgasBool::boolFalse == test_12) {
                            GalgasBool test_14 = GalgasBool::boolTrue ;
                            if (GalgasBool::boolTrue == test_14) {
                              test_14 = GGS_bool (ComparisonKind::greaterThan, var_sourceCluster_4282.objectCompare (var_targetCluster_4164)).boolEnum () ;
                              if (GalgasBool::boolTrue == test_14) {
                                GGS__5B_cluster_5D_ var_candidate_6176 = var_clusterList_1862 ;
                                GGS_cluster var_b_6239 ;
                                {
                                var_candidate_6176.setter_remove (var_b_6239, var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)) ;
                                }
                                {
                                var_candidate_6176.setter_insert (var_b_6239, var_targetCluster_4164.add_operation (var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)).divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)) ;
                                }
                                GalgasBool test_15 = GalgasBool::boolTrue ;
                                if (GalgasBool::boolTrue == test_15) {
                                  test_15 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_6176, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 143)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 143)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 143)).boolEnum () ;
                                  if (GalgasBool::boolTrue == test_15) {
                                    var_clusterList_1862 = var_candidate_6176 ;
                                    var_correctionLoop_3954 = GGS_bool (false) ;
                                    var_continue_1988 = GGS_bool (true) ;
                                    GGS_string var_m_6569 = GGS_string ("roll up [#").add_operation (var_targetCluster_4164.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).add_operation (GGS_string (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).add_operation (var_targetCluster_4164.add_operation (var_sourceCluster_4282, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)) ;
                                    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  --> ").add_operation (var_m_6569, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)) ;
                                    {
                                    routine_print_3F_ (GGS_string (" -> ").add_operation (var_m_6569, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 149)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 149)) ;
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
                  enumerator_4073.gotoNextObject () ;
                  if (enumerator_4073.hasCurrentObject ()) {
                    bool_8 = var_correctionLoop_3954.isValidAndTrue () ;
                  }
                }
              }
              enumerator_3992.gotoNextObject () ;
              if (enumerator_3992.hasCurrentObject ()) {
                bool_7 = var_correctionLoop_3954.isValidAndTrue () ;
              }
            }
          }
          {
          routine_print_3F_ (GGS_string (".\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 155)) ;
          }
        }
      }
    }
    {
    routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 157)) ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 158)) ;
    GGS__5B_ipic_31__38_Block_5D_ var_newBlockList_6974 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
    var_continue_1988 = GGS_bool (true) ;
    UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7083 (ioArgument_ioBlockList) ;
    bool bool_16 = var_continue_1988.isValidAndTrue () ;
    if (enumerator_7083.hasCurrentObject () && bool_16) {
      while (enumerator_7083.hasCurrentObject () && bool_16) {
        var_continue_1988 = GGS_bool (ComparisonKind::notEqual, enumerator_7083.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 164)))) ;
        GalgasBool test_17 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_17) {
          test_17 = var_continue_1988.boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            var_newBlockList_6974.plusPlusAssignOperation (enumerator_7083.current (HERE)  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 166)) ;
          }
        }
        enumerator_7083.gotoNextObject () ;
        if (enumerator_7083.hasCurrentObject ()) {
          bool_16 = var_continue_1988.isValidAndTrue () ;
        }
      }
    }
    UpEnumerator__5B_cluster_5D_ enumerator_7263 (var_clusterList_1862) ;
    while (enumerator_7263.hasCurrentObject ()) {
      var_newBlockList_6974.plusAssignOperation(enumerator_7263.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 171)) ;
      enumerator_7263.gotoNextObject () ;
    }
    GGS_u_33__32_ var_insertionIndex_7378 = var_newBlockList_6974.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 174)) ;
    var_continue_1988 = GGS_bool (true) ;
    DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7449 (ioArgument_ioBlockList) ;
    bool bool_18 = var_continue_1988.isValidAndTrue () ;
    if (enumerator_7449.hasCurrentObject () && bool_18) {
      while (enumerator_7449.hasCurrentObject () && bool_18) {
        var_continue_1988 = GGS_bool (ComparisonKind::notEqual, enumerator_7449.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 177)))) ;
        GalgasBool test_19 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_19) {
          test_19 = var_continue_1988.boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            {
            var_newBlockList_6974.setter_insert (enumerator_7449.current (HERE), var_insertionIndex_7378, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 179)) ;
            }
          }
        }
        enumerator_7449.gotoNextObject () ;
        if (enumerator_7449.hasCurrentObject ()) {
          bool_18 = var_continue_1988.isValidAndTrue () ;
        }
      }
    }
    ioArgument_ioBlockList = var_newBlockList_6974 ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_condition_skip_instruction.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::getter_instructionSize (Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  result = GGS_u_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_instructionRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                      const GGS_string constinArgument_inBlockLabel,
                                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 41)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18InstructionWithNoOperand.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38_InstructionWithNoOperand::getter_instructionDisplay (Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS__5B_string_5D_ temp_0 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_1 = this ;
  temp_0.plusPlusAssignOperation (extensionGetter_mnemonic (temp_1.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18InstructionWithNoOperand.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_InstructionWithNoOperand::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_c_2505 ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_CLRWDT:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (4U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_DAW:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (7U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_NOP:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (0U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_POP:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (6U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_PUSH:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (5U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_RESET:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (255U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_SLEEP:
    {
      var_c_2505 = GGS_u_33__32_ (uint32_t (3U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_2 = this ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_3.plusPlusAssignOperation (var_c_2505  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (extensionGetter_mnemonic (temp_2.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_3118 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ADDWF:
    {
      var_s_3118 = GGS_string ("ADDWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ADDWFC:
    {
      var_s_3118 = GGS_string ("ADDWFC") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ANDWF:
    {
      var_s_3118 = GGS_string ("ANDWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_COMF:
    {
      var_s_3118 = GGS_string ("COMF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_DECF:
    {
      var_s_3118 = GGS_string ("DECF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_INCF:
    {
      var_s_3118 = GGS_string ("INCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_IORWF:
    {
      var_s_3118 = GGS_string ("IORWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_MOVF:
    {
      var_s_3118 = GGS_string ("MOVF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RLCF:
    {
      var_s_3118 = GGS_string ("RLCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RLNCF:
    {
      var_s_3118 = GGS_string ("RLNCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RRCF:
    {
      var_s_3118 = GGS_string ("RRCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RRNCF:
    {
      var_s_3118 = GGS_string ("RRNCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBFWB:
    {
      var_s_3118 = GGS_string ("SUBFWB") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBWF:
    {
      var_s_3118 = GGS_string ("SUBWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBWFB:
    {
      var_s_3118 = GGS_string ("SUBWFB") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SWAPF:
    {
      var_s_3118 = GGS_string ("SWAPF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_XORWF:
    {
      var_s_3118 = GGS_string ("XORWF") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_1 = this ;
  var_s_3118.plusAssignOperation(GGS_string (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_3 = this ;
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_and (temp_4.readProperty_mRegisterDescription ().readProperty_mNeedsBSR () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 130)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_3118.plusAssignOperation(GGS_string (", W, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 131)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_6 = this ;
      test_5 = temp_6.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        var_s_3118.plusAssignOperation(GGS_string (", F, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 133)) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_8 = this ;
        test_7 = temp_8.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_s_3118.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 135)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        var_s_3118.plusAssignOperation(GGS_string (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 137)) ;
      }
    }
  }
  GGS__5B_string_5D_ temp_9 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  temp_9.plusPlusAssignOperation (var_s_3118  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  result = temp_9 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_4287 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ADDWF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (9216U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ADDWFC:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (8192U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_ANDWF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (5120U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_COMF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (7168U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_DECF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_INCF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (10240U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_IORWF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (4096U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_MOVF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (20480U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RLCF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (13312U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RLNCF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (17408U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RRCF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (12288U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_RRNCF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (16384U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBFWB:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (21504U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBWF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (23552U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SUBWFB:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (22528U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_SWAPF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (14336U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_XORWF:
    {
      var_code_4287 = GGS_u_33__32_ (uint32_t (6144U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4287 = var_code_4287.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 171)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 173)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_code_4287 = var_code_4287.operator_or (GGS_u_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 174)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_5 = this ;
  var_code_4287 = var_code_4287.operator_or (temp_5.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) ;
  GGS__5B_code_5D_ temp_6 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_7 = this ;
  GGS__5B_u_33__32__5D_ temp_8 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_8.plusPlusAssignOperation (var_code_4287  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_6.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) temp_7.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), temp_8, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  outArgument_outCode = temp_6 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_5434 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_CLRF:
    {
      var_s_5434 = GGS_string ("CLRF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_MOVWF:
    {
      var_s_5434 = GGS_string ("MOVWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_MULWF:
    {
      var_s_5434 = GGS_string ("MULWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_NEGF:
    {
      var_s_5434 = GGS_string ("NEGF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_SETF:
    {
      var_s_5434 = GGS_string ("SETF") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_1 = this ;
  var_s_5434.plusAssignOperation(GGS_string (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)) ;
  GGS__5B_string_5D_ temp_2 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  temp_2.plusPlusAssignOperation (var_s_5434  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_5988 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_CLRF:
    {
      var_code_5988 = GGS_u_33__32_ (uint32_t (27136U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_MOVWF:
    {
      var_code_5988 = GGS_u_33__32_ (uint32_t (28160U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_MULWF:
    {
      var_code_5988 = GGS_u_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_NEGF:
    {
      var_code_5988 = GGS_u_33__32_ (uint32_t (27648U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_SETF:
    {
      var_code_5988 = GGS_u_33__32_ (uint32_t (26624U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_5988 = var_code_5988.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 217)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_3 = this ;
  var_code_5988 = var_code_5988.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) ;
  GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_5 = this ;
  GGS__5B_u_33__32__5D_ temp_6 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_6.plusPlusAssignOperation (var_code_5988  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA *) temp_5.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), temp_6, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  outArgument_outCode = temp_4 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVFF.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionSize (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVFF.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  GGS_string var_s_6900 = GGS_string ("MOVFF ").add_operation (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 238)) ;
  GGS__5B_string_5D_ temp_2 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  temp_2.plusPlusAssignOperation (var_s_6900  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVFF.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_u_33__32__5D_ var_code_7349 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  var_code_7349.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (49152U)).operator_or (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  var_code_7349.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (61440U)).operator_or (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251)) ;
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_3 = this ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), var_code_7349, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_literalOperation.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  GGS_string var_s_7924 = extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_string (" ; "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_2.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)) ;
  GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  temp_3.plusPlusAssignOperation (var_s_7924  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_literalOperation.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                                const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                                const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                                GGS__5B_code_5D_ & outArgument_outCode,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_8366 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  switch (temp_0.readProperty_mLiteralInstruction ().enumValue ()) {
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_ADDLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (3840U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_ANDLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (2816U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_IORLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (2304U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_MOVLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_MULLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_SUBLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_XORLW:
    {
      var_code_8366 = GGS_u_33__32_ (uint32_t (2560U)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_8366 = var_code_8366.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 283)) ;
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_3 = this ;
  GGS__5B_u_33__32__5D_ temp_4 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_4.plusPlusAssignOperation (var_code_8366  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), temp_4, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_LFSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_LFSR.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  GGS_string var_s_9223 = GGS_string ("LFSR ").add_operation (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (temp_1.readProperty_mValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)) ;
  GGS__5B_string_5D_ temp_2 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  temp_2.plusPlusAssignOperation (var_s_9223  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_LFSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_u_33__32__5D_ var_code_9615 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  var_code_9615.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (60928U)).operator_or (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().left_shift_operation (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)).operator_or (temp_1.readProperty_mValue ().right_shift_operation (GGS_bigint ("8", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_2 = this ;
  var_code_9615.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (61440U)).operator_or (temp_2.readProperty_mValue ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) ;
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_4 = this ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR *) temp_4.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), var_code_9615, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FBA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
  GGS_string var_s_10128 = extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)) ;
  GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  temp_3.plusPlusAssignOperation (var_s_10128  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FBA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_10568 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  switch (temp_0.readProperty_mBitOrientedOp ().enumValue ()) {
  case GGS_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_BCF:
    {
      var_code_10568 = GGS_u_33__32_ (uint32_t (36864U)) ;
    }
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_BSF:
    {
      var_code_10568 = GGS_u_33__32_ (uint32_t (32768U)) ;
    }
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_BTG:
    {
      var_code_10568 = GGS_u_33__32_ (uint32_t (28672U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_10568 = var_code_10568.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 343)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_3 = this ;
  var_code_10568 = var_code_10568.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_4 = this ;
  var_code_10568 = var_code_10568.operator_or (temp_4.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) ;
  GGS__5B_code_5D_ temp_5 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_6 = this ;
  GGS__5B_u_33__32__5D_ temp_7 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_7.plusPlusAssignOperation (var_code_10568  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_5.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) temp_6.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  outArgument_outCode = temp_5 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVLB.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_string var_s_11268 = GGS_string ("MOVLB ").add_operation (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  temp_1.plusPlusAssignOperation (var_s_11268  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVLB.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_u_33__32_ var_code_11640 = GGS_u_33__32_ (uint32_t (256U)).operator_or (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 368)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_2 = this ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_3.plusPlusAssignOperation (var_code_11640  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_TBLRD.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  GGS_string var_s_12072 = GGS_string ("TBLRD ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  temp_1.plusPlusAssignOperation (var_s_12072  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLRD.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_12436 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_tableAccessOption::Enumeration::invalid:
    break ;
  case GGS_tableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_12436 = GGS_u_33__32_ (uint32_t (8U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_12436 = GGS_u_33__32_ (uint32_t (9U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_12436 = GGS_u_33__32_ (uint32_t (10U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_12436 = GGS_u_33__32_ (uint32_t (11U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_2 = this ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_3.plusPlusAssignOperation (var_code_12436  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_TBLWT.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  GGS_string var_s_13013 = GGS_string ("TBLWT ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  temp_1.plusPlusAssignOperation (var_s_13013  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLWT.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_13377 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_tableAccessOption::Enumeration::invalid:
    break ;
  case GGS_tableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_13377 = GGS_u_33__32_ (uint32_t (12U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_13377 = GGS_u_33__32_ (uint32_t (13U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_13377 = GGS_u_33__32_ (uint32_t (14U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_13377 = GGS_u_33__32_ (uint32_t (15U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_2 = this ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_3.plusPlusAssignOperation (var_code_13377  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MNOP.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionSize (Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 437)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  GGS_string var_s_14153 = GGS_string ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  temp_1.plusPlusAssignOperation (var_s_14153  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_code_5D_::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_idx_14543 = GGS_u_33__32_ (uint32_t (0U)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  if (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().isValid ()) {
    uint32_t variant_14553 = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().u32 () ;
    bool loop_14553 = true ;
    while (loop_14553) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
      loop_14553 = GGS_bool (ComparisonKind::lowerThan, var_idx_14543.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).isValid () ;
      if (loop_14553) {
        loop_14553 = GGS_bool (ComparisonKind::lowerThan, var_idx_14543.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolValue () ;
      }
      if (loop_14553 && (0 == variant_14553)) {
        loop_14553 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 457)) ;
      }
      if (loop_14553) {
        variant_14553 -= 1 ;
        GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 460)) ;
        temp_2.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (0U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 460)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    NOP"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 460)) ;
        var_idx_14543.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 461)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_NOPBRA.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionSize (Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 473)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_NOPBRA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  GGS_string var_s_15220 = GGS_string ("NOPBRA ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 480)) ;
  temp_1.plusPlusAssignOperation (var_s_15220  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 480)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_NOPBRA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                      const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                      const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                      GGS__5B_code_5D_ & outArgument_outCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_code_5D_::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_idx_15608 = GGS_u_33__32_ (uint32_t (0U)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  if (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().isValid ()) {
    uint32_t variant_15618 = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().u32 () ;
    bool loop_15618 = true ;
    while (loop_15618) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_1 = this ;
      loop_15618 = GGS_bool (ComparisonKind::lowerThan, var_idx_15608.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).isValid () ;
      if (loop_15618) {
        loop_15618 = GGS_bool (ComparisonKind::lowerThan, var_idx_15608.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolValue () ;
      }
      if (loop_15618 && (0 == variant_15618)) {
        loop_15618 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 493)) ;
      }
      if (loop_15618) {
        variant_15618 -= 1 ;
        GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 496)) ;
        temp_2.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (53248U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 496)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    BRA $+2"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 496)) ;
        var_idx_15608.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 497)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_MOV_LABEL_W.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_string var_s_16064 = GGS_string ("MOVLW ((").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)).add_operation (GGS_string (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)).add_operation (temp_1.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)).add_operation (GGS_string (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)).add_operation (temp_2.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)).add_operation (GGS_string (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 508)) ;
  GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 509)) ;
  temp_3.plusPlusAssignOperation (var_s_16064  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 509)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_MOV_LABEL_W.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_address_16520 ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  constinArgument_inDataAddressMap.method_searchKey (temp_0.readProperty_mLabel (), var_address_16520, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 519)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_u_33__32_ var_code_16540 = var_address_16520.add_operation (temp_1.readProperty_mOffset (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 520)).right_shift_operation (temp_2.readProperty_mRightShift (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 520)).operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 520)) ;
  GGS_u_33__32_ var_code_5F_MOVLW_16612 = GGS_u_33__32_ (uint32_t (3584U)) ;
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 525)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_4 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_5 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_6 = this ;
  GGS__5B_u_33__32__5D_ temp_7 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 524)) ;
  temp_7.plusPlusAssignOperation (var_code_16540.operator_or (var_code_5F_MOVLW_16612 COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 524))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 524)) ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    MOVLW ((_data_").add_operation (temp_4.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)).add_operation (GGS_string (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)).add_operation (temp_5.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)).add_operation (GGS_string (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)).add_operation (temp_6.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)).add_operation (GGS_string (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 525)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_BLANK.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_string var_s_17102 = GGS_string ("BLANK ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 535)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 535)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 536)) ;
  temp_1.plusPlusAssignOperation (var_s_17102  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 536)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_BLANK.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_u_33__32_ var_code_17471 = GGS_u_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 546)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)) ;
  GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)) ;
  temp_2.plusPlusAssignOperation (var_code_17471  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    DW ").add_operation (var_code_17471.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 547)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_string var_s_17886 = GGS_string ("FNOP ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 557)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 557)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 558)) ;
  temp_1.plusPlusAssignOperation (var_s_17886  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 558)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::method_generateCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_u_33__32_ var_code_18253 = GGS_u_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 568)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)) ;
  GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)) ;
  temp_2.plusPlusAssignOperation (var_code_18253  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    DW ").add_operation (var_code_18253.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 569)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_compare_register.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::getter_instructionDisplay (Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_string var_s_18676 = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 579)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  switch (temp_1.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSEQ:
    {
      var_s_18676.plusAssignOperation(GGS_string ("!= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 581)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSGT:
    {
      var_s_18676.plusAssignOperation(GGS_string ("<= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 582)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSLT:
    {
      var_s_18676.plusAssignOperation(GGS_string (">= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 583)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_TSTFSZ:
    {
      var_s_18676.plusAssignOperation(GGS_string ("!= 0"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
  var_s_18676.plusAssignOperation(GGS_string (" \? ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 586)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 586)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 586)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 586)) ;
  GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 587)) ;
  temp_3.plusPlusAssignOperation (var_s_18676  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 587)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_compare_register.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_generateCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                           const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                           const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                           GGS__5B_code_5D_ & outArgument_outCode,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_19273 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  switch (temp_0.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSEQ:
    {
      var_code_19273 = GGS_u_33__32_ (uint32_t (25088U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSGT:
    {
      var_code_19273 = GGS_u_33__32_ (uint32_t (25600U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSLT:
    {
      var_code_19273 = GGS_u_33__32_ (uint32_t (24576U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_TSTFSZ:
    {
      var_code_19273 = GGS_u_33__32_ (uint32_t (26112U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_19273 = var_code_19273.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 606)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
  var_code_19273 = var_code_19273.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 608)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 608)) ;
  GGS_string var_s_19619 = GGS_string ("    ") ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
  switch (temp_4.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSEQ:
    {
      var_s_19619.plusAssignOperation(GGS_string ("CPFSEQ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 612)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSGT:
    {
      var_s_19619.plusAssignOperation(GGS_string ("CPFSGT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 613)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_CPFSLT:
    {
      var_s_19619.plusAssignOperation(GGS_string ("CPFSLT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 614)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_TSTFSZ:
    {
      var_s_19619.plusAssignOperation(GGS_string ("TSTFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 615)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
  var_s_19619.plusAssignOperation(GGS_string (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 617)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 617)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_7 = this ;
    test_6 = temp_7.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_19619.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 619)) ;
    }
  }
  GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)) ;
  GGS__5B_u_33__32__5D_ temp_9 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)) ;
  temp_9.plusPlusAssignOperation (var_code_19273  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)) ;
  temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (var_s_19619, temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)) ;
  outArgument_outCode = temp_8 ;
  GGS__5B_code_5D_ var_c_20081 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_10 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 624)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_20081, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 623)) ;
  outArgument_outCode.plusAssignOperation(var_c_20081, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 629)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_compare_register.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_performInstructionRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                                         const GGS_string constinArgument_inBlockLabel,
                                                                                                                         const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                         GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                                         GGS_string & ioArgument_ioListFileContents,
                                                                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_u_33__32_ var_n_20554 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_20793 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 644)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_20793, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 643)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, var_n_20554.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_20793, temp_4.readProperty_mCompareInstruction (), temp_5.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_BitTestSkip.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_21396 = GGS_string::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_21396.plusAssignOperation(GGS_string ("!"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_s_21396.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)).add_operation (GGS_string (" \? "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  GGS__5B_string_5D_ var_x_21554 = callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 673)) ;
  var_s_21396.plusAssignOperation(var_x_21554.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 674)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 674)) ;
  GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 675)) ;
  temp_5.plusPlusAssignOperation (var_s_21396  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 675)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_BitTestSkip.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_generateCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                   const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_21940 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_21940 = GGS_u_33__32_ (uint32_t (40960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_21940 = GGS_u_33__32_ (uint32_t (45056U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
    test_2 = temp_3.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_21940 = var_code_21940.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 692)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  var_code_21940 = var_code_21940.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 694)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 694)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
  var_code_21940 = var_code_21940.operator_or (temp_5.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 695)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 695)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 695)) ;
  GGS_string var_s_22257 = GGS_string ("    ") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_7 = this ;
    test_6 = temp_7.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_22257.plusAssignOperation(GGS_string ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 699)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_s_22257.plusAssignOperation(GGS_string ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)) ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_8 = this ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_9 = this ;
  var_s_22257.plusAssignOperation(GGS_string (" ").add_operation (temp_8.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)).add_operation (temp_9.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  GGS__5B_code_5D_ temp_10 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)) ;
  GGS__5B_u_33__32__5D_ temp_11 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)) ;
  temp_11.plusPlusAssignOperation (var_code_21940  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)) ;
  temp_10.plusPlusAssignOperation (GGS_code::init_21__21_ (var_s_22257, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_code_5D_ var_c_22589 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 707)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_22589, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 706)) ;
  outArgument_outCode.plusAssignOperation(var_c_22589, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 712)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_BitTestSkip.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_performInstructionRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                                 const GGS_string constinArgument_inBlockLabel,
                                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                 GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                                 GGS_string & ioArgument_ioListFileContents,
                                                                                                                 GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_u_33__32_ var_n_23057 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_23296 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 727)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_23296, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 726)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, var_n_23057.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_23296, temp_4.readProperty_mSkipIfSet (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_23892 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DECFSZ:
    {
      var_s_23892 = GGS_string ("DECFSZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DCFSNZ:
    {
      var_s_23892 = GGS_string ("DCFSNZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INCFSZ:
    {
      var_s_23892 = GGS_string ("INCFSZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INFSNZ:
    {
      var_s_23892 = GGS_string ("INFSNZ") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  var_s_23892.plusAssignOperation(GGS_string (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 758)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 758)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_23892.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 760)) ;
    }
  }
  var_s_23892.plusAssignOperation(GGS_string (" \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 762)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  GGS__5B_string_5D_ var_x_24195 = callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 763)) ;
  var_s_23892.plusAssignOperation(var_x_24195.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 764)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 764)) ;
  GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 765)) ;
  temp_5.plusPlusAssignOperation (var_s_23892  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 765)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_generateCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                           const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                           const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                           GGS__5B_code_5D_ & outArgument_outCode,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_binCode_24573 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DECFSZ:
    {
      var_binCode_24573 = GGS_u_33__32_ (uint32_t (11264U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DCFSNZ:
    {
      var_binCode_24573 = GGS_u_33__32_ (uint32_t (19456U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INCFSZ:
    {
      var_binCode_24573 = GGS_u_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INFSNZ:
    {
      var_binCode_24573 = GGS_u_33__32_ (uint32_t (18432U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_binCode_24573 = var_binCode_24573.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 783)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
  var_binCode_24573 = var_binCode_24573.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 785)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 785)) ;
  GGS_string var_assemblyCode_24952 = GGS_string ("    ") ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  switch (temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DECFSZ:
    {
      var_assemblyCode_24952.plusAssignOperation(GGS_string ("DECFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 789)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_DCFSNZ:
    {
      var_assemblyCode_24952.plusAssignOperation(GGS_string ("DCFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 790)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INCFSZ:
    {
      var_assemblyCode_24952.plusAssignOperation(GGS_string ("INCFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 791)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_INFSNZ:
    {
      var_assemblyCode_24952.plusAssignOperation(GGS_string ("INFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 792)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
  var_assemblyCode_24952.plusAssignOperation(GGS_string (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 794)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 794)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_7 = this ;
    test_6 = temp_7.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_assemblyCode_24952.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 796)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_binCode_24573 = var_binCode_24573.operator_or (GGS_u_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 798)) ;
    var_assemblyCode_24952.plusAssignOperation(GGS_string (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 799)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_9 = this ;
    test_8 = temp_9.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_binCode_24573 = var_binCode_24573.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 802)) ;
      var_assemblyCode_24952.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 803)) ;
    }
  }
  GGS__5B_code_5D_ temp_10 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)) ;
  GGS__5B_u_33__32__5D_ temp_11 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)) ;
  temp_11.plusPlusAssignOperation (var_binCode_24573  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)) ;
  temp_10.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_24952, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_code_5D_ var_c_25672 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 808)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_25672, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 807)) ;
  outArgument_outCode.plusAssignOperation(var_c_25672, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 813)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_FDA.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_performInstructionRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                         const GGS_string constinArgument_inBlockLabel,
                                                                                                         const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                         GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                         GGS_string & ioArgument_ioListFileContents,
                                                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_u_33__32_ var_n_26132 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_26371 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 828)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_26371, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 827)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, var_n_26132.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_26371, temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_JSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_JSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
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
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_instructionRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                         const GGS_string constinArgument_inBlockLabel,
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
        test_1 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_2.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 870)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 870)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 872)) ;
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

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_performInstructionRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                  const GGS_string constinArgument_inBlockLabel,
                                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                  GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                  GGS_string & ioArgument_ioListFileContents,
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
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_3.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 891)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_5 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)).add_operation (GGS_string (": JSR "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)).add_operation (temp_4.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)).add_operation (GGS_string (" --> CALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)).add_operation (temp_5.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 892)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_6 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
          outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), temp_7.readProperty_mTargetLabel (), GGS_jumpInstructionKind::class_func_absolute (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 893)), inCompiler COMMA_HERE) ;
        }
      }
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_9 = this ;
        test_8 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_9.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_11 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_string ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, temp_11.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 898)).getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)).add_operation (GGS_string (") too large for RCALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 898)).add_operation (temp_12.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 899)).add_operation (GGS_string (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 899)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)) ;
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

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_JSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_29086 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
      var_s_29086 = GGS_string ("JSR ").add_operation (temp_1.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 910)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      var_s_29086 = GGS_string ("RCALL ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 911)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      var_s_29086 = GGS_string ("CALL ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 912)) ;
    }
    break ;
  }
  GGS__5B_string_5D_ temp_4 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 914)) ;
  temp_4.plusPlusAssignOperation (var_s_29086  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 914)) ;
  result = temp_4 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_generateCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                    const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_targetAddress_29640 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_29640, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 924)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_29640, temp_2.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 927)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_29640, temp_3.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 929)) ;
    }
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_computed_rcall.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionSize (Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_u_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
  result = result.add_operation (GGS_u_33__32_ (uint32_t (4U)).multiply_operation (temp_2.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 946)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 946)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 946)).subtract_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 946)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_computed_rcall.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_string_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_string_5D_ result ; // Returned variable
  GGS_string var_s_30544 = GGS_string ("COMPUTED ") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 953)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_30544.plusAssignOperation(GGS_string ("(uses CALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 954)) ;
    }
  }
  GGS__5B_string_5D_ temp_2 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 956)) ;
  temp_2.plusPlusAssignOperation (var_s_30544  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 956)) ;
  result = temp_2 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_30650 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_30650.hasCurrentObject ()) {
    UpEnumerator__5B_string_5D_ enumerator_30701 (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_30650.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 958))) ;
    while (enumerator_30701.hasCurrentObject ()) {
      result.plusPlusAssignOperation (GGS_string ("   ").add_operation (enumerator_30701.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 959))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 959)) ;
      enumerator_30701.gotoNextObject () ;
    }
    enumerator_30650.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_instructionRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                                      const GGS_string constinArgument_inBlockLabel,
                                                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_bigint temp_1 ;
  const GalgasBool test_2 = temp_0.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_2) {
    temp_1 = GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)) ;
  }else if (GalgasBool::boolFalse == test_2) {
    temp_1 = GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)) ;
  }
  GGS_u_33__32_ var_address_31103 = constinArgument_inAddress.add_operation (temp_1.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_31178 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_31178.hasCurrentObject ()) {
    callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_31178.current (HERE).readProperty_mInstruction ().ptr (), var_address_31103, constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 973)) ;
    var_address_31103 = var_address_31103.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 979)) ;
    enumerator_31178.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
    test_4 = temp_5.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 982)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 982)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 982)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_string ("_computed_goto_4"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 983)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_performInstructionRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                                               const GGS_string constinArgument_inBlockLabel,
                                                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                               GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                                               GGS_string & ioArgument_ioListFileContents,
                                                                                                                               GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_u_33__32_ var_unusedConversionCount_32029 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_unusedListing_32069 = GGS_string::makeEmptyString () ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
  GGS_bigint temp_2 ;
  const GalgasBool test_3 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1000)) ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1000)) ;
  }
  GGS_u_33__32_ var_address_32099 = constinArgument_inAddress.add_operation (temp_2.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1000)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1000)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_32174 (temp_4.readProperty_mTargetInstructions ()) ;
  while (enumerator_32174.hasCurrentObject ()) {
    GGS_ipic_31__38_SequentialInstruction joker_32423 ; // Joker input parameter
    callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_32174.current (HERE).readProperty_mInstruction ().ptr (), var_address_32099, constinArgument_inBlockLabel, constinArgument_inSymbolTable, var_unusedConversionCount_32029, var_unusedListing_32069, joker_32423, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1003)) ;
    var_address_32099 = var_address_32099.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1011)) ;
    enumerator_32174.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_6 = this ;
    test_5 = temp_6.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1015)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1016)).add_operation (GGS_string (": computed rcall needs to use CALL _computed_goto_4\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1016)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1016)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_8 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
          outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetInstructions (), GGS_bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_generateCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                 const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                                 GGS__5B_code_5D_ & outArgument_outCode,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_lstring var_target_33265 = GGS_lstring::init_21__21_ (GGS_string ("_computed_goto_4"), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_computetedGoto_34_Address_33378 ;
  constinArgument_inSymbolTable.method_searchKey (var_target_33265, var_computetedGoto_34_Address_33378, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1034)) ;
  GGS_u_33__32_ var_currentInstructionAddress_33414 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
    test_1 = temp_2.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_currentInstructionAddress_33414 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1038)) ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_computetedGoto_34_Address_33378, var_target_33265, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1039)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    var_currentInstructionAddress_33414 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1041)) ;
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_computetedGoto_34_Address_33378, var_target_33265, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)) ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  GGS_u_33__32_ var_instructionFollowingComputedRcallAddress_33744 = var_currentInstructionAddress_33414.add_operation (temp_3.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1044)).multiply_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1044)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1044)).subtract_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1044)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  GGS_lstring var_nextInstructionLabel_33860 = GGS_lstring::init_21__21_ (GGS_string ("_computed_").add_operation (constinArgument_inAddress.getter_xString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1045)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1045)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_idx_33966 = GGS_u_33__32_ (uint32_t (0U)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33990 (temp_5.readProperty_mTargetInstructions ()) ;
  while (enumerator_33990.hasCurrentObject ()) {
    var_idx_33966.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1048)) ;
    GGS__5B_code_5D_ var_instructionCode_34157 ;
    callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_33990.current (HERE).readProperty_mInstruction ().ptr (), var_currentInstructionAddress_33414, constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_instructionCode_34157, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1049)) ;
    outArgument_outCode.plusAssignOperation(var_instructionCode_34157, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1055)) ;
    var_currentInstructionAddress_33414 = var_currentInstructionAddress_33414.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1056)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_7 = this ;
      test_6 = GGS_bool (ComparisonKind::lowerThan, var_idx_33966.objectCompare (temp_7.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1057)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (var_currentInstructionAddress_33414, var_instructionFollowingComputedRcallAddress_33744, var_nextInstructionLabel_33860, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1058)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1058)) ;
        var_currentInstructionAddress_33414 = var_currentInstructionAddress_33414.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1059)) ;
      }
    }
    enumerator_33990.gotoNextObject () ;
  }
  outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_nextInstructionLabel_33860, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1063)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1063)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                           GGS_stringset & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 7)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_FA_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                       GGS_stringset & ioArgument_ioUsedRoutines,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                          GGS_stringset & ioArgument_ioUsedRoutines,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMP::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_stringset & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 34)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMPCC.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMPCC::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_stringset & ioArgument_ioUsedRoutines,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                     GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                                GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                       GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA16PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA8PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_38_PTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                          GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LTBLPTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LTBLPTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MNOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MNOP::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_NOPBRA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_NOPBRA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_checknobank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_checknobank::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel_register.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel_5F_register::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                                 GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_bra.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_bra::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                             GGS_stringset & ioArgument_ioUsedRoutines,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_4110 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4110.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4110.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 143)) ;
    enumerator_4110.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_goto.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_goto::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_stringset & ioArgument_ioUsedRoutines,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_4403 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4403.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4403.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 154)) ;
    enumerator_4403.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_rcall.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_rcall::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_stringset & ioArgument_ioUsedRoutines,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_4697 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4697.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4697.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 165)) ;
    enumerator_4697.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_retlw.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_retlw::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_do_5F_while::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                         GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                       GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_savebank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                      GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                              GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                   GGS_stringset & ioArgument_ioUsedRoutines,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_6625 ;
  const GGS_pic_31__38_Instruction_5F_macro temp_0 = this ;
  GGS__5B_lstring_5D_ joker_6616 ; // Joker input parameter
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), joker_6616, var_instructionList_6625, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 222)) ;
  {
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (var_instructionList_6625, constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 223)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FBA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FBA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FDA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FDA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JSR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_stringset & ioArgument_ioUsedRoutines,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LFSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LFSR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MOVFF.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MOVFF::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLWT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLWT::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLRD.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLRD::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_literalOperation::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_fnop.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_fnop::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_withNoOperand.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_withNoOperand::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                           GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                   GGS_stringset & ioArgument_ioUsedRoutines,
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
                                                                        GGS_stringset & ioArgument_ioUsedRoutines,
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

GGS_stringset function_pic_31__38__5F_computeUsedRoutines (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & constinArgument_inInterruptDefinitionList,
                                                           const GGS__5B_pic_31__38_RoutineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                           const GGS_pic_31__38_MacroMap & constinArgument_inMacroMap,
                                                           const GGS__5B_routineDeclaration_5D_ & constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                           const GGS__5B_routineDeclaration_5D_ & constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  result = GGS_stringset::class_func_setWithString (GGS_string ("main")  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 348)) ;
  UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_10345 (constinArgument_inInterruptDefinitionList) ;
  while (enumerator_10345.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10345.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 351)) ;
    }
    enumerator_10345.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_10538 (constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_10538.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10538.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 359)) ;
    enumerator_10538.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_10686 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_10686.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10686.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 363)) ;
    enumerator_10686.gotoNextObject () ;
  }
  GGS_stringset var_s_10837 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  if (constinArgument_inRoutineDefinitionList.getter_count (SOURCE_FILE ("pic18_used_routines.galgas4", 367)).isValid ()) {
    uint32_t variant_10857 = constinArgument_inRoutineDefinitionList.getter_count (SOURCE_FILE ("pic18_used_routines.galgas4", 367)).u32 () ;
    bool loop_10857 = true ;
    while (loop_10857) {
      loop_10857 = GGS_bool (ComparisonKind::notEqual, var_s_10837.objectCompare (result)).isValid () ;
      if (loop_10857) {
        loop_10857 = GGS_bool (ComparisonKind::notEqual, var_s_10837.objectCompare (result)).boolValue () ;
      }
      if (loop_10857 && (0 == variant_10857)) {
        loop_10857 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("pic18_used_routines.galgas4", 367)) ;
      }
      if (loop_10857) {
        variant_10857 -= 1 ;
        var_s_10837 = result ;
        UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_10945 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_10945.hasCurrentObject ()) {
          GalgasBool test_0 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_0) {
            test_0 = result.getter_contains (enumerator_10945.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 371)).boolEnum () ;
            if (GalgasBool::boolTrue == test_0) {
              {
              routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10945.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 372)) ;
              }
            }
          }
          enumerator_10945.gotoNextObject () ;
        }
      }
    }
  }
//---
  return result ;
}


