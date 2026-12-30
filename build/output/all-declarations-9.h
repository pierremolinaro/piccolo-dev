#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-8.h"


//--------------------------------------------------------------------------------------------------
//   Routine midrange_compute_JSR_JUMP&&
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_compute_5F_JSR_5F_JUMP_26__26_ (class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument0,
                                                         class GGS_String & ioArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitMidrangeCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                            class GGS_U_33__32_ & ioArgument1,
                                                            const class GGS_midrange_5F_intermediate_5F_instruction constinArgument2,
                                                            class GGS_String & ioArgument3,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitMidrangeDirectCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                                  class GGS_U_33__32_ & ioArgument1,
                                                                  const class GGS_String constinArgument2,
                                                                  class GGS_String & ioArgument3,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitNoMidrangeCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                          const class GGS_midrange_5F_intermediate_5F_instruction constinArgument1,
                                                          class GGS_String & ioArgument2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_GOTOinstruction_nocheck??&&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_GOTOinstruction_5F_nocheck_3F__3F__26__26_ (const class GGS_String constinArgument0,
                                                                             const class GGS_U_33__32_ constinArgument1,
                                                                             class GGS_U_33__32_ & ioArgument2,
                                                                             class GGS_String & ioArgument3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_GOTOinstruction?&??&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (const class GGS_Location constinArgument0,
                                                                      class GGS_U_33__32_ & ioArgument1,
                                                                      const class GGS_String constinArgument2,
                                                                      const class GGS_U_33__32_ constinArgument3,
                                                                      class GGS_String & ioArgument4,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_CALLinstruction_nocheck??&&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_CALLinstruction_5F_nocheck_3F__3F__26__26_ (const class GGS_String constinArgument0,
                                                                             const class GGS_U_33__32_ constinArgument1,
                                                                             class GGS_U_33__32_ & ioArgument2,
                                                                             class GGS_String & ioArgument3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_CALLinstruction?&??&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_CALLinstruction_3F__26__3F__3F__26_ (const class GGS_Location constinArgument0,
                                                                      class GGS_U_33__32_ & ioArgument1,
                                                                      const class GGS_String constinArgument2,
                                                                      const class GGS_U_33__32_ constinArgument3,
                                                                      class GGS_String & ioArgument4,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_ipic_binary_code??????&!
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_ipic_5F_binary_5F_code_3F__3F__3F__3F__3F__3F__26__21_ (const class GGS_registerTable constinArgument0,
                                                                                          const class GGS_constantMap constinArgument1,
                                                                                          const class GGS_U_33__32_ constinArgument2,
                                                                                          const class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument3,
                                                                                          const class GGS_U_33__32_ constinArgument4,
                                                                                          const class GGS_actualConfigurationMap constinArgument5,
                                                                                          class GGS_String & ioArgument6,
                                                                                          class GGS_U_33__32_ & outArgument7,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleMidrangeInstructionList????&&&?&?!?&
//--------------------------------------------------------------------------------------------------

void routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (const class GGS__5B_midrange_5F_instruction_5D_ constinArgument0,
                                                                                                const class GGS_routineMap constinArgument1,
                                                                                                const class GGS_registerTable constinArgument2,
                                                                                                const class GGS_constantMap constinArgument3,
                                                                                                class GGS_U_33__32_ & ioArgument4,
                                                                                                class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument5,
                                                                                                class GGS_String & ioArgument6,
                                                                                                const class GGS_U_33__32_ constinArgument7,
                                                                                                class GGS_U_33__32_ & ioArgument8,
                                                                                                const class GGS_Bool constinArgument9,
                                                                                                class GGS_Bool & outArgument10,
                                                                                                const class GGS_routineKind constinArgument11,
                                                                                                class GGS_StringSet & ioArgument12,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_assembly_instruction_list???????!&&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_assembly_5F_instruction_5F_list_3F__3F__3F__3F__3F__3F__3F__21__26__26_ (const class GGS_U_33__32_ constinArgument0,
                                                                                                           const class GGS_U_33__32_ constinArgument1,
                                                                                                           const class GGS_constantMap constinArgument2,
                                                                                                           const class GGS_String constinArgument3,
                                                                                                           const class GGS_registerTable constinArgument4,
                                                                                                           const class GGS_midrange_5F_model constinArgument5,
                                                                                                           const class GGS_Bool constinArgument6,
                                                                                                           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & outArgument7,
                                                                                                           class GGS_String & ioArgument8,
                                                                                                           class GGS_StringSet & ioArgument9,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleInterruptRoutine????????&&&!&
//--------------------------------------------------------------------------------------------------

void routine_handleInterruptRoutine_3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__21__26_ (const class GGS_midrange_5F_model constinArgument0,
                                                                                         const class GGS_Bool constinArgument1,
                                                                                         const class GGS_registerTable constinArgument2,
                                                                                         const class GGS_String constinArgument3,
                                                                                         const class GGS_routineMap constinArgument4,
                                                                                         const class GGS_U_33__32_ constinArgument5,
                                                                                         const class GGS_constantMap constinArgument6,
                                                                                         const class GGS_U_33__32_ constinArgument7,
                                                                                         class GGS_String & ioArgument8,
                                                                                         class GGS_U_33__32_ & ioArgument9,
                                                                                         class GGS_String & ioArgument10,
                                                                                         class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & outArgument11,
                                                                                         class GGS_StringSet & ioArgument12,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine interruptRoutineShouldSavePCLATH??&!
//--------------------------------------------------------------------------------------------------

void routine_interruptRoutineShouldSavePCLATH_3F__3F__26__21_ (const class GGS_midrange_5F_model constinArgument0,
                                                               const class GGS_U_33__32_ constinArgument1,
                                                               class GGS_String & ioArgument2,
                                                               class GGS_Bool & outArgument3,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const class GGS_U_33__32_ constinArgument0,
                                                                                                                     const class GGS_registerTable constinArgument1,
                                                                                                                     const class GGS_LocatedString constinArgument2,
                                                                                                                     const class GGS_LocatedString constinArgument3,
                                                                                                                     const class GGS_Bool constinArgument4,
                                                                                                                     const class GGS__5B_midrange_5F_instruction_5D_ constinArgument5,
                                                                                                                     const class GGS_routineMap constinArgument6,
                                                                                                                     const class GGS_constantMap constinArgument7,
                                                                                                                     const class GGS_Location constinArgument8,
                                                                                                                     class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument9,
                                                                                                                     class GGS_U_33__32_ & ioArgument10,
                                                                                                                     class GGS_String & ioArgument11,
                                                                                                                     class GGS_StringSet & ioArgument12,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithoutSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithoutSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const class GGS_U_33__32_ constinArgument0,
                                                                                                                        const class GGS_registerTable constinArgument1,
                                                                                                                        const class GGS_LocatedString constinArgument2,
                                                                                                                        const class GGS_LocatedString constinArgument3,
                                                                                                                        const class GGS_Bool constinArgument4,
                                                                                                                        const class GGS__5B_midrange_5F_instruction_5D_ constinArgument5,
                                                                                                                        const class GGS_routineMap constinArgument6,
                                                                                                                        const class GGS_constantMap constinArgument7,
                                                                                                                        const class GGS_Location constinArgument8,
                                                                                                                        class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument9,
                                                                                                                        class GGS_U_33__32_ & ioArgument10,
                                                                                                                        class GGS_String & ioArgument11,
                                                                                                                        class GGS_StringSet & ioArgument12,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyze_ram_sections???&&?&&!
//--------------------------------------------------------------------------------------------------

void routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (const class GGS_String constinArgument0,
                                                                             const class GGS__5B_ramDefinition_5D_ constinArgument1,
                                                                             const class GGS_constantMap constinArgument2,
                                                                             class GGS_StringSet & ioArgument3,
                                                                             class GGS_ramBankTable & ioArgument4,
                                                                             const class GGS_registerTable constinArgument5,
                                                                             class GGS_String & ioArgument6,
                                                                             class GGS_registerTable & ioArgument7,
                                                                             class GGS_declaredByteMap & outArgument8,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_buildConfig_3F__3F__26__21_ (const class GGS_configRegisterMap constinArgument0,
                                          const class GGS__5B_configDefinition_5D_ constinArgument1,
                                          class GGS_String & ioArgument2,
                                          class GGS_actualConfigurationMap & outArgument3,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine midrange_build_assembly_code?????!
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_build_5F_assembly_5F_code_3F__3F__3F__3F__3F__21_ (const class GGS_String constinArgument0,
                                                                            const class GGS_registerTable constinArgument1,
                                                                            const class GGS_registerTable constinArgument2,
                                                                            const class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument3,
                                                                            const class GGS_actualConfigurationMap constinArgument4,
                                                                            class GGS_String & outArgument5,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine parseDeviceDefinition?!
//--------------------------------------------------------------------------------------------------

void routine_parseDeviceDefinition_3F__21_ (const class GGS_LocatedString constinArgument0,
                                            class GGS_piccoloDeviceModel & outArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine perform_midrange_optimizations&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_midrange_5F_optimizations_26__26_ (class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument0,
                                                           class GGS_String & ioArgument1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine actualBuildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_actualBuildConfig_3F__3F__26__21_ (const class GGS_configRegisterMap constinArgument0,
                                                const class GGS__5B_configDefinition_5D_ constinArgument1,
                                                class GGS_String & ioArgument2,
                                                class GGS_actualConfigurationMap & outArgument3,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine perform_baseline_optimizations&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_baseline_5F_optimizations_26__26_ (class GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument0,
                                                           class GGS_String & ioArgument1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleBaselineInstructionList?????&&&!??&
//--------------------------------------------------------------------------------------------------

void routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                                                            const class GGS__5B_baseline_5F_instruction_5D_ constinArgument1,
                                                                                            const class GGS_baselineRoutineMap constinArgument2,
                                                                                            const class GGS_registerTable constinArgument3,
                                                                                            const class GGS_constantMap constinArgument4,
                                                                                            class GGS_U_33__32_ & ioArgument5,
                                                                                            class GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument6,
                                                                                            class GGS_String & ioArgument7,
                                                                                            class GGS_Bool & outArgument8,
                                                                                            const class GGS_routineKind constinArgument9,
                                                                                            const class GGS_Bool constinArgument10,
                                                                                            class GGS_StringSet & ioArgument11,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function gAcceptableTRISoperand
//--------------------------------------------------------------------------------------------------

class GGS_StringSet function_gAcceptableTRISoperand (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitBaselineCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                            class GGS_U_33__32_ & ioArgument1,
                                                            const class GGS_baseline_5F_assembly_5F_instruction constinArgument2,
                                                            class GGS_String & ioArgument3,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine emitNoBaselineCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (const class GGS_U_33__32_ constinArgument0,
                                                          const class GGS_baseline_5F_assembly_5F_instruction constinArgument1,
                                                          class GGS_String & ioArgument2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

