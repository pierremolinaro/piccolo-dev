#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-9.h"


//--------------------------------------------------------------------------------------------------
//   Routine emitBaselineCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (const class GGS_u_33__32_ constinArgument0,
                                                            class GGS_u_33__32_ & ioArgument1,
                                                            const class GGS_baseline_5F_assembly_5F_instruction constinArgument2,
                                                            class GGS_string & ioArgument3,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitNoBaselineCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (const class GGS_u_33__32_ constinArgument0,
                                                          const class GGS_baseline_5F_assembly_5F_instruction constinArgument1,
                                                          class GGS_string & ioArgument2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine build_baseline_binary_code??&!
//--------------------------------------------------------------------------------------------------

void routine_build_5F_baseline_5F_binary_5F_code_3F__3F__26__21_ (const class GGS__5B_baseline_5F_assembly_5F_instruction_5D_ constinArgument0,
                                                                  const class GGS_u_33__32_ constinArgument1,
                                                                  class GGS_string & ioArgument2,
                                                                  class GGS_u_33__32_ & outArgument3,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function baseline_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

class GGS_stringset function_baseline_5F_computeUsedRoutines (const class GGS__5B_baseline_5F_routineDefinition_5D_ & constinArgument0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine build_baseline_assembly_code????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_baseline_5F_assembly_5F_code_3F__3F__3F__3F__26_ (const class GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ constinArgument0,
                                                                        const class GGS_actualConfigurationMap constinArgument1,
                                                                        const class GGS_baseline_5F_intermediate_5F_registerExpression constinArgument2,
                                                                        const class GGS_bitSliceTable constinArgument3,
                                                                        class GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument4,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine addBaselineUsedRoutinesFromInstructionList?&
//--------------------------------------------------------------------------------------------------

void routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (const class GGS__5B_baseline_5F_instruction_5D_ constinArgument0,
                                                                 class GGS_stringset & ioArgument1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18StackComputations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_StackComputations_26__3F_ (class GGS_string & ioArgument0,
                                                    const class GGS__5B_ipic_31__38_Block_5D_ constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18DurationComputations&!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_DurationComputations_26__21_ (class GGS__5B_ipic_31__38_Block_5D_ & ioArgument0,
                                                       class GGS_blockDurationMap & outArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18PrintDurations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_PrintDurations_26__3F_ (class GGS_string & ioArgument0,
                                                 const class GGS_blockDurationMap constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_checkBRA_RCALL
//--------------------------------------------------------------------------------------------------

class GGS_bool function_pic_31__38__5F_checkBRA_5F_RCALL (const class GGS_symbolTableForRelativesResolution & constinArgument0,
                                                          const class GGS_lstring & constinArgument1,
                                                          const class GGS_u_33__32_ & constinArgument2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_BRA_RCALL_displacement
//--------------------------------------------------------------------------------------------------

class GGS_s_33__32_ function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (const class GGS_symbolTableForRelativesResolution & constinArgument0,
                                                                          const class GGS_lstring & constinArgument1,
                                                                          const class GGS_u_33__32_ & constinArgument2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_BRA_instruction_code
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_BRA_5F_instruction_5F_code (const class GGS_u_33__32_ & constinArgument0,
                                                                           const class GGS_u_33__32_ & constinArgument1,
                                                                           const class GGS_lstring & constinArgument2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_GOTO_instruction_code
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_GOTO_5F_instruction_5F_code (const class GGS_u_33__32_ & constinArgument0,
                                                                            const class GGS_lstring & constinArgument1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_CALL_instruction_code
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_CALL_5F_instruction_5F_code (const class GGS_u_33__32_ & constinArgument0,
                                                                            const class GGS_lstring & constinArgument1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_RCALL_instruction_code
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_RCALL_5F_instruction_5F_code (const class GGS_u_33__32_ & constinArgument0,
                                                                             const class GGS_u_33__32_ & constinArgument1,
                                                                             const class GGS_lstring & constinArgument2,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_checkBCC
//--------------------------------------------------------------------------------------------------

class GGS_bool function_pic_31__38__5F_checkBCC (const class GGS_symbolTableForRelativesResolution & constinArgument0,
                                                 const class GGS_lstring & constinArgument1,
                                                 const class GGS_u_33__32_ & constinArgument2,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_Bcc_instruction_code
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_Bcc_5F_instruction_5F_code (const class GGS_u_33__32_ & constinArgument0,
                                                                           const class GGS_u_33__32_ & constinArgument1,
                                                                           const class GGS_lstring & constinArgument2,
                                                                           const class GGS_conditional_5F_branch & constinArgument3,
                                                                           const class GGS_bool & constinArgument4,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_definition_label
//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ function_pic_31__38__5F_definition_5F_label (const class GGS_lstring & constinArgument0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInstructionList?&??????&&&&&??&
//--------------------------------------------------------------------------------------------------

void routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                                                                     class GGS__5B_ipic_31__38_Block_5D_ & ioArgument1,
                                                                                                     const class GGS_u_33__32_ constinArgument2,
                                                                                                     const class GGS_routineMap constinArgument3,
                                                                                                     const class GGS_registerTable constinArgument4,
                                                                                                     const class GGS_pic_31__38__5F_dataMap constinArgument5,
                                                                                                     const class GGS_constantMap constinArgument6,
                                                                                                     const class GGS_pic_31__38_MacroMap constinArgument7,
                                                                                                     class GGS_u_33__32_ & ioArgument8,
                                                                                                     class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument9,
                                                                                                     class GGS_lstring & ioArgument10,
                                                                                                     class GGS_string & ioArgument11,
                                                                                                     class GGS_u_33__32_ & ioArgument12,
                                                                                                     const class GGS_bool constinArgument13,
                                                                                                     const class GGS_routineKind constinArgument14,
                                                                                                     class GGS_stringset & ioArgument15,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine addPic18UsedRoutinesFromInstructionList??&
//--------------------------------------------------------------------------------------------------

void routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                                        const class GGS_pic_31__38_MacroMap constinArgument1,
                                                                        class GGS_stringset & ioArgument2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine displayBlockList?&?
//--------------------------------------------------------------------------------------------------

void routine_displayBlockList_3F__26__3F_ (const class GGS_string constinArgument0,
                                           class GGS_string & ioArgument1,
                                           const class GGS__5B_ipic_31__38_Block_5D_ constinArgument2,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildOrderedGraph&?&
//--------------------------------------------------------------------------------------------------

void routine_buildOrderedGraph_26__3F__26_ (class GGS__5B_ipic_31__38_Block_5D_ & ioArgument0,
                                            const class GGS_string constinArgument1,
                                            class GGS_string & ioArgument2,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function blockDiscontinuityCount
//--------------------------------------------------------------------------------------------------

class GGS_u_33__32_ function_blockDiscontinuityCount (const class GGS__5B_ipic_31__38_Block_5D_ & constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine perform_cluster_ordering?&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_cluster_5F_ordering_3F__26__26_ (const class GGS__5B_cluster_5D_ constinArgument0,
                                                         class GGS__5B_ipic_31__38_Block_5D_ & ioArgument1,
                                                         class GGS_string & ioArgument2,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildInvocationGraph?!
//--------------------------------------------------------------------------------------------------

void routine_buildInvocationGraph_3F__21_ (const class GGS__5B_ipic_31__38_Block_5D_ constinArgument0,
                                           class GGS_string & outArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlockOrdering?&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (const class GGS_string constinArgument0,
                                                            class GGS_string & ioArgument1,
                                                            class GGS__5B_ipic_31__38_Block_5D_ & ioArgument2,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine performRelativesResolution?&&&
//--------------------------------------------------------------------------------------------------

void routine_performRelativesResolution_3F__26__26__26_ (const class GGS_symbolTableForRelativesResolution constinArgument0,
                                                         class GGS__5B_ipic_31__38_Block_5D_ & ioArgument1,
                                                         class GGS_u_33__32_ & ioArgument2,
                                                         class GGS_string & ioArgument3,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine computeLabelAbsoluteAddressMap??!!
//--------------------------------------------------------------------------------------------------

void routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (const class GGS__5B_ipic_31__38_Block_5D_ constinArgument0,
                                                             const class GGS__5B_ipic_31__38_Block_5D_ constinArgument1,
                                                             class GGS_symbolTableForRelativesResolution & outArgument2,
                                                             class GGS_u_33__32_ & outArgument3,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18RelativesResolution&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_RelativesResolution_26__26_ (class GGS_string & ioArgument0,
                                                      class GGS__5B_ipic_31__38_Block_5D_ & ioArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18RelativeBranchOverflow??!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_RelativeBranchOverflow_3F__3F__21_ (const class GGS__5B_ipic_31__38_Block_5D_ constinArgument0,
                                                             const class GGS__5B_ipic_31__38_Block_5D_ constinArgument1,
                                                             class GGS_branchOverflowMap & outArgument2,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine ipic18GenerateCode?????????&?!!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (const class GGS_string constinArgument0,
                                                                                           const class GGS_programKind constinArgument1,
                                                                                           const class GGS_u_33__32_ constinArgument2,
                                                                                           const class GGS_u_33__32_ constinArgument3,
                                                                                           const class GGS_string constinArgument4,
                                                                                           const class GGS_registerTable constinArgument5,
                                                                                           const class GGS_registerTable constinArgument6,
                                                                                           const class GGS_pic_31__38__5F_dataMap constinArgument7,
                                                                                           const class GGS_actualConfigurationMap constinArgument8,
                                                                                           class GGS_string & ioArgument9,
                                                                                           const class GGS__5B_ipic_31__38_Block_5D_ constinArgument10,
                                                                                           class GGS_u_33__32_ & outArgument11,
                                                                                           class GGS_generatedCodeMap & outArgument12,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18GenerateAssemblyFile??????
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_GenerateAssemblyFile_3F__3F__3F__3F__3F__3F_ (const class GGS_string constinArgument0,
                                                                      const class GGS_string constinArgument1,
                                                                      const class GGS_registerTable constinArgument2,
                                                                      const class GGS_registerTable constinArgument3,
                                                                      const class GGS_actualConfigurationMap constinArgument4,
                                                                      const class GGS_string constinArgument5,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

