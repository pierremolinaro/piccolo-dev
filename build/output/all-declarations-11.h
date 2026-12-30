#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-10.h"


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlocks&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlocks_26__26_ (class GGS_String & ioArgument0,
                                                 class GGS__5B_ipic_31__38_Block_5D_ & ioArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze_data_sections???&!&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (const class GGS__5B_dataElement_5D_ constinArgument0,
                                                                                     const class GGS_registerTable constinArgument1,
                                                                                     const class GGS_constantMap constinArgument2,
                                                                                     class GGS_String & ioArgument3,
                                                                                     class GGS_pic_31__38__5F_dataMap & outArgument4,
                                                                                     class GGS_constantMap & ioArgument5,
                                                                                     class GGS_StringSet & ioArgument6,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine build_ipic18_block_representation_list?????????????????????????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (const class GGS_String constinArgument0,
                                                                                                                                                                               const class GGS_S_36__34_ constinArgument1,
                                                                                                                                                                               const class GGS_pic_31__38_MacroMap constinArgument2,
                                                                                                                                                                               const class GGS__5B_routineDeclaration_5D_ constinArgument3,
                                                                                                                                                                               const class GGS__5B_routineDeclaration_5D_ constinArgument4,
                                                                                                                                                                               const class GGS_LocatedU_33__32_ constinArgument5,
                                                                                                                                                                               const class GGS__5B_routineDeclaration_5D_ constinArgument6,
                                                                                                                                                                               const class GGS__5B_routineDeclaration_5D_ constinArgument7,
                                                                                                                                                                               const class GGS_U_33__32_ constinArgument8,
                                                                                                                                                                               const class GGS_registerTable constinArgument9,
                                                                                                                                                                               const class GGS_declaredByteMap constinArgument10,
                                                                                                                                                                               const class GGS__5B_pic_31__38_RoutineDefinition_5D_ constinArgument11,
                                                                                                                                                                               const class GGS_programKind constinArgument12,
                                                                                                                                                                               const class GGS_constantMap constinArgument13,
                                                                                                                                                                               const class GGS_StringSet constinArgument14,
                                                                                                                                                                               const class GGS__5B_dataElement_5D_ constinArgument15,
                                                                                                                                                                               const class GGS__5B_pic_31__38_InterruptDefinition_5D_ constinArgument16,
                                                                                                                                                                               const class GGS__5B_LocatedString_5D_ constinArgument17,
                                                                                                                                                                               const class GGS_ramBankTable constinArgument18,
                                                                                                                                                                               const class GGS_Bool constinArgument19,
                                                                                                                                                                               const class GGS_Bool constinArgument20,
                                                                                                                                                                               const class GGS_String constinArgument21,
                                                                                                                                                                               const class GGS_registerTable constinArgument22,
                                                                                                                                                                               const class GGS_actualConfigurationMap constinArgument23,
                                                                                                                                                                               const class GGS_Location constinArgument24,
                                                                                                                                                                               class GGS_String & ioArgument25,
                                                                                                                                                                               Compiler * inCompiler
                                                                                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function sortKey
//--------------------------------------------------------------------------------------------------

class GGS_String function_sortKey (const class GGS__5B_cluster_5D_ & constinArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function pic18_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

class GGS_StringSet function_pic_31__38__5F_computeUsedRoutines (const class GGS__5B_pic_31__38_InterruptDefinition_5D_ & constinArgument0,
                                                                 const class GGS__5B_pic_31__38_RoutineDefinition_5D_ & constinArgument1,
                                                                 const class GGS_pic_31__38_MacroMap & constinArgument2,
                                                                 const class GGS__5B_routineDeclaration_5D_ & constinArgument3,
                                                                 const class GGS__5B_routineDeclaration_5D_ & constinArgument4,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18PerformRoutineInline??&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_PerformRoutineInline_3F__3F__26__26_ (const class GGS_StringSet constinArgument0,
                                                              const class GGS_declaredRoutineMap constinArgument1,
                                                              class GGS__5B_pic_31__38_InterruptDefinition_5D_ & ioArgument2,
                                                              class GGS__5B_pic_31__38_RoutineDefinition_5D_ & ioArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine performInlineFromInstructionList????!
//--------------------------------------------------------------------------------------------------

void routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                                   const class GGS_StringSet constinArgument1,
                                                                   const class GGS_declaredRoutineMap constinArgument2,
                                                                   const class GGS_StringSet constinArgument3,
                                                                   class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument4,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

