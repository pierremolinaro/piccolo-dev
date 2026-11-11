#include "Compiler.h"
#include "galgas-input-output.h"
#include "C_galgas_CLI_Options.h"
#include "PrologueEpilogue.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-8.h"



//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_section_5F_list_i0_ (GGS_baseline_5F_routineDefinitionList & ioArgument_ioRoutineDefinitionList,
                                                                              GGS__5B_lstring_5D_ & ioArgument_ioUnusedRoutineList,
                                                                              GGS_ramDefinitionList & ioArgument_ioRamDefinitionList,
                                                                              GGS__5B_lstring_5D_ & ioArgument_unusedRegisterList,
                                                                              GGS_configDefinitionList & ioArgument_ioConfigDefinitionList,
                                                                              GGS_constantDefinitionList & ioArgument_ioConstantDefinitionList,
                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 37)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 38)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_lstring var_unusedRegister_1047 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 40)) ;
        ioArgument_unusedRegisterList.plusPlusAssignOperation (var_unusedRegister_1047  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 41)) ;
        if (select_baseline_5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 43)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 46)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 47)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        GGS_lstring var_unusedRoutine_1215 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 49)) ;
        ioArgument_ioUnusedRoutineList.plusPlusAssignOperation (var_unusedRoutine_1215  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 50)) ;
        if (select_baseline_5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 52)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      nt_configuration_5F_definition_ (ioArgument_ioConfigDefinitionList, inCompiler) ;
    } break ;
    case 5: {
      nt_ram_5F_definition_ (ioArgument_ioRamDefinitionList, inCompiler) ;
    } break ;
    case 6: {
      nt_constant_5F_definition_ (ioArgument_ioConstantDefinitionList, inCompiler) ;
    } break ;
    case 7: {
      nt_baseline_5F_routine_5F_definition_ (ioArgument_ioRoutineDefinitionList, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_section_5F_list_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 37)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 38)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 40)) ;
        if (select_baseline_5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 43)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 46)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 47)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 49)) ;
        if (select_baseline_5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 52)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      nt_configuration_5F_definition_indexing (inCompiler) ;
    } break ;
    case 5: {
      nt_ram_5F_definition_indexing (inCompiler) ;
    } break ;
    case 6: {
      nt_constant_5F_definition_indexing (inCompiler) ;
    } break ;
    case 7: {
      nt_baseline_5F_routine_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_instruction_5F_list_i1_ (GGS_baseline_5F_instructionList & outArgument_outInstructionList,
                                                                                              GGS_labelMap & ioArgument_ioLabelMap,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  outArgument_outInstructionList = GGS_baseline_5F_instructionList::init (inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_3 (inCompiler)) {
    case 2: {
      GGS_baseline_5F_instruction var_instruction_1841 ;
      nt_baseline_5F_simple_5F_instruction_ (var_instruction_1841, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (GGS_baseline_5F_instructionList_2E_element::init_21_ (var_instruction_1841, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 75)) ;
    } break ;
    case 3: {
      GGS_baseline_5F_instruction var_instruction_1954 ;
      nt_baseline_5F_structured_5F_instruction_ (var_instruction_1954, ioArgument_ioLabelMap, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (GGS_baseline_5F_instructionList_2E_element::init_21_ (var_instruction_1954, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 80)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_instruction_5F_list_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_3 (inCompiler)) {
    case 2: {
      nt_baseline_5F_simple_5F_instruction_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_baseline_5F_structured_5F_instruction_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_routine_5F_definition_i2_ (GGS_baseline_5F_routineDefinitionList & ioArgument_ioRoutineDefinitionList,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_bool var_noreturn_2207 ;
  switch (select_baseline_5F_syntax_4 (inCompiler)) {
  case 1: {
    var_noreturn_2207 = GGS_bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 92)) ;
    var_noreturn_2207 = GGS_bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 95)) ;
  GGS_lstring var_routineName_2334 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 96)) ;
  GGS_luint var_page_2400 ;
  switch (select_baseline_5F_syntax_5 (inCompiler)) {
  case 1: {
    var_page_2400 = GGS_luint::init_21__21_ (GGS_uint (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 100)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_page COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 102)) ;
    var_page_2400 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 103)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 106)) ;
  GGS_labelMap var_labelMap_2526 = GGS_labelMap::init (inCompiler COMMA_HERE) ;
  GGS_baseline_5F_instructionList var_instructionList_2581 ;
  nt_baseline_5F_instruction_5F_list_ (var_instructionList_2581, var_labelMap_2526, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 111)) ;
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_baseline_5F_routineDefinitionList_2E_element::init_21__21__21__21__21_ (var_routineName_2334, var_page_2400, var_noreturn_2207, var_instructionList_2581, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 117)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 112)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_routine_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_baseline_5F_syntax_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 92)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 95)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 96)) ;
  switch (select_baseline_5F_syntax_5 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_page COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 102)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 103)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 106)) ;
  nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 111)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_instruction_i3_ (GGS_baseline_5F_instruction & outArgument_outInstruction,
                                                                                                    GGS_labelMap & ioArgument_ioLabelMap,
                                                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 127)) ;
    GGS_lstring var_doLabel_2940 ;
    switch (select_baseline_5F_syntax_7 (inCompiler)) {
    case 1: {
      var_doLabel_2940 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 130)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_2940 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 132)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_2940, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 133)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_3085 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 135)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 136)) ;
    GGS_lstring var_constantName_3153 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 137)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 138)) ;
    GGS_immediatExpression var_lowBoundExpression_3228 ;
    nt_immediate_5F_expression_ (var_lowBoundExpression_3228, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 140)) ;
    GGS_immediatExpression var_highBoundExpression_3311 ;
    nt_immediate_5F_expression_ (var_highBoundExpression_3311, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 142)) ;
    GGS_baseline_5F_instructionList var_instructionList_3404 ;
    nt_baseline_5F_instruction_5F_list_ (var_instructionList_3404, ioArgument_ioLabelMap, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT::init_21__21__21__21__21__21_ (var_instructionLocation_3085, var_constantName_3153, var_lowBoundExpression_3228, var_highBoundExpression_3311, var_instructionList_3404, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 150)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 152)) ;
    GGS_lstring var_endDoLabel_3662 ;
    switch (select_baseline_5F_syntax_8 (inCompiler)) {
    case 1: {
      var_endDoLabel_3662 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 155)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_3662 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 157)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::notEqual, var_doLabel_2940.readProperty_string ().objectCompare (var_endDoLabel_3662.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string temp_1 ;
        const GalgasBool test_2 = GGS_bool (ComparisonKind::notEqual, var_doLabel_2940.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = var_doLabel_2940.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_endDoLabel_3662.readProperty_location (), GGS_string ("'end' label does not match 'do' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 160)), fixItArray3  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 160)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 164)) ;
    GGS_location var_instructionLocation_4005 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 165)) ;
    GGS_lstring var_targetLabelName_4074 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 166)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_JUMP::init_21__21_ (var_instructionLocation_4005, var_targetLabelName_4074, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 171)) ;
    GGS_location var_instructionLocation_4224 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 172)) ;
    GGS_lstring var_targetLabelName_4293 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 173)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_JSR::init_21__21_ (var_instructionLocation_4224, var_targetLabelName_4293, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 178)) ;
    GGS_lstring var_foreverLabel_4445 ;
    switch (select_baseline_5F_syntax_9 (inCompiler)) {
    case 1: {
      var_foreverLabel_4445 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 181)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_foreverLabel_4445 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 183)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_foreverLabel_4445, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 184)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_4600 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 186)) ;
    GGS_baseline_5F_instructionList var_instructionList_4675 ;
    nt_baseline_5F_instruction_5F_list_ (var_instructionList_4675, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 188)) ;
    GGS_lstring var_endForeverLabel_4733 ;
    switch (select_baseline_5F_syntax_10 (inCompiler)) {
    case 1: {
      var_endForeverLabel_4733 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 191)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endForeverLabel_4733 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 193)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::notEqual, var_foreverLabel_4445.readProperty_string ().objectCompare (var_endForeverLabel_4733.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, var_foreverLabel_4445.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = var_foreverLabel_4445.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_endForeverLabel_4733.readProperty_location (), GGS_string ("'end' label does not match 'fovever' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 196)), fixItArray7  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 196)) ;
      }
    }
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_FOREVER::init_21__21__21_ (var_instructionLocation_4600, var_instructionList_4675, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 202)), inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 205)) ;
    GGS_location var_instructionLocation_5249 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 206)) ;
    GGS_registerExpression var_registerExpression_5314 ;
    GGS_bitNumberExpression var_bitNumberExpression_5362 ;
    GGS_bool var_skipIfSet_5396 ;
    switch (select_baseline_5F_syntax_11 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 211)) ;
      nt_register_5F_parsing_ (var_registerExpression_5314, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 213)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_5362, inCompiler) ;
      var_skipIfSet_5396 = GGS_bool (true) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_ (var_registerExpression_5314, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 218)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_5362, inCompiler) ;
      var_skipIfSet_5396 = GGS_bool (false) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 222)) ;
    GGS_baseline_5F_instruction var_instruction_5755 ;
    nt_baseline_5F_simple_5F_instruction_ (var_instruction_5755, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_IF_5F_BitTest::init_21__21__21__21__21_ (var_instructionLocation_5249, var_instruction_5755, var_skipIfSet_5396, var_registerExpression_5314, var_bitNumberExpression_5362, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 231)) ;
    GGS_location var_instructionLocation_5972 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 232)) ;
    GGS_bool var_increment_6023 ;
    switch (select_baseline_5F_syntax_12 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 235)) ;
      var_increment_6023 = GGS_bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 237)) ;
      var_increment_6023 = GGS_bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_registerExpression var_registerExpression_6153 ;
    nt_register_5F_parsing_ (var_registerExpression_6153, inCompiler) ;
    GGS_bool var_w_5F_isTarget_6187 ;
    switch (select_baseline_5F_syntax_13 (inCompiler)) {
    case 1: {
      var_w_5F_isTarget_6187 = GGS_bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
      var_w_5F_isTarget_6187 = GGS_bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_lstring var_conditionString_6317 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 246)) ;
    GGS_string var_condition_6350 = var_conditionString_6317.readProperty_string ().getter_uppercased (SOURCE_FILE ("baseline_syntax.galgas4", 247)) ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_bool (ComparisonKind::notEqual, var_condition_6350.objectCompare (GGS_string ("NZ"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (var_conditionString_6317.readProperty_location (), GGS_string ("invalid '").add_operation (var_condition_6350, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)).add_operation (GGS_string ("' condition; it should be 'nz'"), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)), fixItArray9  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 251)) ;
    GGS_baseline_5F_instruction var_instruction_6571 ;
    nt_baseline_5F_simple_5F_instruction_ (var_instruction_6571, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_IF_5F_IncDec::init_21__21__21__21__21_ (var_instructionLocation_5972, var_instruction_6571, var_increment_6023, var_registerExpression_6153, var_w_5F_isTarget_6187, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 261)) ;
    GGS_lstring var_ifLabel_6782 ;
    switch (select_baseline_5F_syntax_14 (inCompiler)) {
    case 1: {
      var_ifLabel_6782 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 264)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_ifLabel_6782 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 266)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_ifLabel_6782, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 267)) ;
      }
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_structured_5F_if_5F_instruction_ (var_ifLabel_6782, outArgument_outInstruction, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 270)) ;
    GGS_lstring var_endIfLabel_7018 ;
    switch (select_baseline_5F_syntax_15 (inCompiler)) {
    case 1: {
      var_endIfLabel_7018 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 273)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endIfLabel_7018 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 275)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_bool (ComparisonKind::notEqual, var_ifLabel_6782.readProperty_string ().objectCompare (var_endIfLabel_7018.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_string temp_11 ;
        const GalgasBool test_12 = GGS_bool (ComparisonKind::notEqual, var_ifLabel_6782.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          temp_11 = var_ifLabel_6782.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_12) {
          temp_11 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (var_endIfLabel_7018.readProperty_location (), GGS_string ("'end' label does not match 'if' label, it should be ").add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 278)), fixItArray13  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 278)) ;
      }
    }
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 282)) ;
    GGS_lstring var_doLabel_7358 ;
    switch (select_baseline_5F_syntax_16 (inCompiler)) {
    case 1: {
      var_doLabel_7358 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 285)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_7358 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 287)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_7358, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 288)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_7493 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 290)) ;
    GGS_baseline_5F_instructionList var_repeatedInstructionList_7568 ;
    nt_baseline_5F_instruction_5F_list_ (var_repeatedInstructionList_7568, ioArgument_ioLabelMap, inCompiler) ;
    GGS_location var_endOfRepeatedInstructionList_7615 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 292)) ;
    GGS_baseline_5F_partList var_whilePartList_7669 = GGS_baseline_5F_partList::init (inCompiler COMMA_HERE) ;
    bool repeatFlag_14 = true ;
    while (repeatFlag_14) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 295)) ;
      GGS_lstring var_whileLabel_7751 ;
      switch (select_baseline_5F_syntax_18 (inCompiler)) {
      case 1: {
        var_whileLabel_7751 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 298)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_whileLabel_7751 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 300)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_bool (ComparisonKind::notEqual, var_doLabel_7358.readProperty_string ().objectCompare (var_whileLabel_7751.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          GGS_string temp_16 ;
          const GalgasBool test_17 = GGS_bool (ComparisonKind::notEqual, var_doLabel_7358.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_doLabel_7358.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = GGS_string ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (var_whileLabel_7751.readProperty_location (), GGS_string ("'while' label does not match 'do' label, it should be ").add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 303)), fixItArray18  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 303)) ;
        }
      }
      GGS_baseline_5F_conditionExpression var_whileCondition_8124 ;
      nt_baseline_5F_condition_5F_expression_ (var_whileCondition_8124, inCompiler) ;
      GGS_baseline_5F_instructionList var_instructionList_8180 ;
      nt_baseline_5F_instruction_5F_list_ (var_instructionList_8180, ioArgument_ioLabelMap, inCompiler) ;
      var_whilePartList_7669.plusPlusAssignOperation (GGS_baseline_5F_partList_2E_element::init_21__21__21_ (var_whileCondition_8124, var_instructionList_8180, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 308)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 308)) ;
      if (select_baseline_5F_syntax_17 (inCompiler) == 2) {
      }else{
        repeatFlag_14 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 311)) ;
    GGS_lstring var_endDoLabel_8331 ;
    switch (select_baseline_5F_syntax_19 (inCompiler)) {
    case 1: {
      var_endDoLabel_8331 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 314)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_8331 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 316)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_bool (ComparisonKind::notEqual, var_doLabel_7358.readProperty_string ().objectCompare (var_endDoLabel_8331.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GGS_string temp_20 ;
        const GalgasBool test_21 = GGS_bool (ComparisonKind::notEqual, var_doLabel_7358.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          temp_20 = var_doLabel_7358.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_21) {
          temp_20 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (var_endDoLabel_8331.readProperty_location (), GGS_string ("'end' label does not match 'do' label, it should be ").add_operation (temp_20, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 319)), fixItArray22  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 319)) ;
      }
    }
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_do_5F_while::init_21__21__21__21_ (var_instructionLocation_7493, var_repeatedInstructionList_7568, var_endOfRepeatedInstructionList_7615, var_whilePartList_7669, inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 328)) ;
    GGS_location var_instructionLocation_8843 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 329)) ;
    GGS_luint var_occurrenceFactor_8907 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 330)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_MNOP::init_21__21_ (var_instructionLocation_8843, var_occurrenceFactor_8907, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_instruction_i3_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_baseline_5F_syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 127)) ;
    switch (select_baseline_5F_syntax_7 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 132)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 136)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 137)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 138)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 140)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 142)) ;
    nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 152)) ;
    switch (select_baseline_5F_syntax_8 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 157)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 164)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 166)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 171)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 173)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 178)) ;
    switch (select_baseline_5F_syntax_9 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 183)) ;
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 188)) ;
    switch (select_baseline_5F_syntax_10 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 193)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 205)) ;
    switch (select_baseline_5F_syntax_11 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 211)) ;
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 213)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 218)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 222)) ;
    nt_baseline_5F_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 231)) ;
    switch (select_baseline_5F_syntax_12 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 235)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 237)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_baseline_5F_syntax_13 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 246)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 251)) ;
    nt_baseline_5F_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 261)) ;
    switch (select_baseline_5F_syntax_14 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 266)) ;
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_structured_5F_if_5F_instruction_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 270)) ;
    switch (select_baseline_5F_syntax_15 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 275)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 282)) ;
    switch (select_baseline_5F_syntax_16 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 287)) ;
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 295)) ;
      switch (select_baseline_5F_syntax_18 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 300)) ;
      } break ;
      default:
        break ;
      }
      nt_baseline_5F_condition_5F_expression_indexing (inCompiler) ;
      nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
      if (select_baseline_5F_syntax_17 (inCompiler) == 2) {
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 311)) ;
    switch (select_baseline_5F_syntax_19 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 316)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 328)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 330)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_if_5F_instruction_i4_ (const GGS_lstring constinArgument_ifLabel,
                                                                                                          GGS_baseline_5F_instruction & outArgument_outInstruction,
                                                                                                          GGS_labelMap & ioArgument_ioLabelMap,
                                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_location var_instructionLocation_9234 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 342)) ;
  GGS_baseline_5F_conditionExpression var_structured_5F_if_5F_condition_9311 ;
  nt_baseline_5F_condition_5F_expression_ (var_structured_5F_if_5F_condition_9311, inCompiler) ;
  GGS_baseline_5F_instructionList var_thenInstructionList_9372 ;
  nt_baseline_5F_instruction_5F_list_ (var_thenInstructionList_9372, ioArgument_ioLabelMap, inCompiler) ;
  GGS_baseline_5F_instructionList var_elseInstructionList_9439 ;
  switch (select_baseline_5F_syntax_20 (inCompiler)) {
  case 1: {
    var_elseInstructionList_9439 = GGS_baseline_5F_instructionList::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 349)) ;
    GGS_lstring var_elsifIfLabel_9557 ;
    switch (select_baseline_5F_syntax_21 (inCompiler)) {
    case 1: {
      var_elsifIfLabel_9557 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 352)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elsifIfLabel_9557 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 354)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elsifIfLabel_9557.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string temp_1 ;
        const GalgasBool test_2 = GGS_bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_elsifIfLabel_9557.readProperty_location (), GGS_string ("'elsif' label does not match 'if' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 357)), fixItArray3  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 357)) ;
      }
    }
    GGS_baseline_5F_instruction var_elsifPartInstruction_9934 ;
    nt_baseline_5F_structured_5F_if_5F_instruction_ (constinArgument_ifLabel, var_elsifPartInstruction_9934, ioArgument_ioLabelMap, inCompiler) ;
    var_elseInstructionList_9439 = GGS_baseline_5F_instructionList::init (inCompiler COMMA_HERE) ;
    var_elseInstructionList_9439.plusPlusAssignOperation (GGS_baseline_5F_instructionList_2E_element::init_21_ (var_elsifPartInstruction_9934, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 362)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 364)) ;
    GGS_lstring var_elseLabel_10110 ;
    switch (select_baseline_5F_syntax_22 (inCompiler)) {
    case 1: {
      var_elseLabel_10110 = GGS_lstring::init_21__21_ (GGS_string::makeEmptyString (), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 367)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elseLabel_10110 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 369)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elseLabel_10110.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_elseLabel_10110.readProperty_location (), GGS_string ("'else' label does not match 'if' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 372)), fixItArray7  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 372)) ;
      }
    }
    nt_baseline_5F_instruction_5F_list_ (var_elseInstructionList_9439, ioArgument_ioLabelMap, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_location var_endOfElsePartLocation_10506 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 377)) ;
  outArgument_outInstruction = GGS_baseline_5F_instruction_5F_structured_5F_if::init_21__21__21__21__21_ (var_instructionLocation_9234, var_structured_5F_if_5F_condition_9311, var_thenInstructionList_9372, var_elseInstructionList_9439, var_endOfElsePartLocation_10506, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_if_5F_instruction_i4_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_baseline_5F_condition_5F_expression_indexing (inCompiler) ;
  nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_baseline_5F_syntax_20 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 349)) ;
    switch (select_baseline_5F_syntax_21 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 354)) ;
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_structured_5F_if_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 364)) ;
    switch (select_baseline_5F_syntax_22 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 369)) ;
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_simple_5F_instruction_i5_ (GGS_baseline_5F_instruction & outArgument_outInstruction,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_23 (inCompiler)) {
  case 1: {
    GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_10923 ;
    switch (select_baseline_5F_syntax_24 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 392)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_ADDWF (SOURCE_FILE ("baseline_syntax.galgas4", 393)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 395)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_ANDWF (SOURCE_FILE ("baseline_syntax.galgas4", 396)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 398)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_COMF (SOURCE_FILE ("baseline_syntax.galgas4", 399)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 401)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_DECF (SOURCE_FILE ("baseline_syntax.galgas4", 402)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 404)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_INCF (SOURCE_FILE ("baseline_syntax.galgas4", 405)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 407)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_IORWF (SOURCE_FILE ("baseline_syntax.galgas4", 408)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 410)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_MOVF (SOURCE_FILE ("baseline_syntax.galgas4", 411)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 413)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_RLF (SOURCE_FILE ("baseline_syntax.galgas4", 414)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 416)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_RRF (SOURCE_FILE ("baseline_syntax.galgas4", 417)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 419)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_SUBWF (SOURCE_FILE ("baseline_syntax.galgas4", 420)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 422)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_SWAPF (SOURCE_FILE ("baseline_syntax.galgas4", 423)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 425)) ;
      var_baseCode_10923 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_XORWF (SOURCE_FILE ("baseline_syntax.galgas4", 426)) ;
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_11476 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 428)) ;
    GGS_registerExpression var_registerExpression_11542 ;
    nt_register_5F_parsing_ (var_registerExpression_11542, inCompiler) ;
    GGS_bool var_W_5F_isDestination_11593 ;
    nt_optional_5F_w_5F_as_5F_dest_ (var_W_5F_isDestination_11593, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_11476, var_baseCode_10923, var_registerExpression_11542, var_W_5F_isDestination_11593, inCompiler COMMA_HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_bool test_1 = GGS_bool (ComparisonKind::equal, var_baseCode_10923.objectCompare (GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_MOVF (SOURCE_FILE ("baseline_syntax.galgas4", 438)))) ;
      if (GalgasBool::boolTrue == test_1.boolEnum ()) {
        test_1 = var_W_5F_isDestination_11593.operator_not (SOURCE_FILE ("baseline_syntax.galgas4", 438)) ;
      }
      test_0 = test_1.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticWarning (var_instructionLocation_11476, GGS_string ("This instruction does not move data, it only sets flags. Use 'movf *, reg' instead of 'movf reg' to suppress this warning"), fixItArray2  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 439)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 443)) ;
    GGS_location var_instructionLocation_12097 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 444)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 445)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 446)) ;
    GGS_registerExpression var_registerName_12170 ;
    nt_register_5F_parsing_ (var_registerName_12170, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_12097, GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_MOVF (SOURCE_FILE ("baseline_syntax.galgas4", 450)), var_registerName_12170, GGS_bool (false), inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_baseline_5F_F_5F_instruction_5F_base_5F_code var_FAinstruction_12381 ;
    switch (select_baseline_5F_syntax_25 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 457)) ;
      var_FAinstruction_12381 = GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::class_func_CLRF (SOURCE_FILE ("baseline_syntax.galgas4", 458)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 460)) ;
      var_FAinstruction_12381 = GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::class_func_MOVWF (SOURCE_FILE ("baseline_syntax.galgas4", 461)) ;
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_12591 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 463)) ;
    GGS_registerExpression var_registerExpression_12657 ;
    nt_register_5F_parsing_ (var_registerExpression_12657, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_F::init_21__21__21_ (var_instructionLocation_12591, var_FAinstruction_12381, var_registerExpression_12657, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_baseline_5F_bit_5F_oriented_5F_op var_bitOrientedOp_12837 ;
    switch (select_baseline_5F_syntax_26 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 472)) ;
      var_bitOrientedOp_12837 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BCF (SOURCE_FILE ("baseline_syntax.galgas4", 472)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 474)) ;
      var_bitOrientedOp_12837 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BSF (SOURCE_FILE ("baseline_syntax.galgas4", 474)) ;
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_13017 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 476)) ;
    GGS_registerExpression var_registerExpression_13083 ;
    nt_register_5F_parsing_ (var_registerExpression_13083, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 478)) ;
    GGS_bitNumberExpression var_bitNumberExpression_13142 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_13142, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_FB::init_21__21__21__21_ (var_instructionLocation_13017, var_bitOrientedOp_12837, var_registerExpression_13083, var_bitNumberExpression_13142, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 486)) ;
    GGS_location var_instructionLocation_13346 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 487)) ;
    GGS_lstring var_targetLabelName_13415 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 488)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_GOTO::init_21__21_ (var_instructionLocation_13346, var_targetLabelName_13415, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 493)) ;
    GGS_location var_instructionLocation_13589 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 494)) ;
    GGS_lstring var_targetLabelName_13658 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 495)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_CALL::init_21__21_ (var_instructionLocation_13589, var_targetLabelName_13658, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 500)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 501)), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_CLRW (SOURCE_FILE ("baseline_syntax.galgas4", 501)), inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 503)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 504)), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_CLRWDT (SOURCE_FILE ("baseline_syntax.galgas4", 504)), inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 506)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 507)), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_NOP (SOURCE_FILE ("baseline_syntax.galgas4", 507)), inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_option COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 509)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 510)), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_OPTION_5F_ (SOURCE_FILE ("baseline_syntax.galgas4", 510)), inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 512)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 513)), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_SLEEP (SOURCE_FILE ("baseline_syntax.galgas4", 513)), inCompiler COMMA_HERE) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tris COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 515)) ;
    GGS_lstring var_operand_14465 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 516)) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_TRIS::init_21__21_ (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 517)), var_operand_14465, inCompiler COMMA_HERE) ;
  } break ;
  case 13: {
    GGS_baseline_5F_literal_5F_instruction_5F_opcode var_literalInstruction_14599 ;
    switch (select_baseline_5F_syntax_27 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 521)) ;
      var_literalInstruction_14599 = GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_ANDLW (SOURCE_FILE ("baseline_syntax.galgas4", 521)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 523)) ;
      var_literalInstruction_14599 = GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_IORLW (SOURCE_FILE ("baseline_syntax.galgas4", 523)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 525)) ;
      var_literalInstruction_14599 = GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("baseline_syntax.galgas4", 525)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 527)) ;
      var_literalInstruction_14599 = GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_XORLW (SOURCE_FILE ("baseline_syntax.galgas4", 527)) ;
    } break ;
    default:
      break ;
    }
    GGS_location var_instructionLocation_15000 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 529)) ;
    GGS_immediatExpression var_expression_15070 ;
    nt_immediate_5F_expression_ (var_expression_15070, inCompiler) ;
    outArgument_outInstruction = GGS_baseline_5F_instruction_5F_literalOperation::init_21__21__21_ (var_instructionLocation_15000, var_literalInstruction_14599, var_expression_15070, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_simple_5F_instruction_i5_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_baseline_5F_syntax_23 (inCompiler)) {
  case 1: {
    switch (select_baseline_5F_syntax_24 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 392)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 395)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 398)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 401)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 404)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 407)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 410)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 413)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 416)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 419)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 422)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 425)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    nt_optional_5F_w_5F_as_5F_dest_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 443)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 445)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 446)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 3: {
    switch (select_baseline_5F_syntax_25 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 457)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 460)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 4: {
    switch (select_baseline_5F_syntax_26 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 472)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 474)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 478)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 486)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 488)) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 493)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 495)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 500)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 503)) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 506)) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_option COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 509)) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 512)) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tris COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 515)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 516)) ;
  } break ;
  case 13: {
    switch (select_baseline_5F_syntax_27 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 521)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 523)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 525)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 527)) ;
    } break ;
    default:
      break ;
    }
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_ (GGS_baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 542)) ;
  GGS_baseline_5F_conditionExpression var_condition_15407 ;
  nt_baseline_5F_condition_5F_factor_ (var_condition_15407, inCompiler) ;
  outArgument_outCondition = GGS_baseline_5F_negateCondition::init_21_ (var_condition_15407, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 542)) ;
  nt_baseline_5F_condition_5F_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_ (GGS_baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_baseline_5F_condition_5F_expression_ (outArgument_outCondition, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_baseline_5F_condition_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i8_ (GGS_baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_28 (inCompiler)) {
  case 1: {
    GGS_bool var_isIncrement_15836 ;
    switch (select_baseline_5F_syntax_29 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 561)) ;
      var_isIncrement_15836 = GGS_bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 563)) ;
      var_isIncrement_15836 = GGS_bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_registerExpression var_registerExpression_15972 ;
    nt_register_5F_parsing_ (var_registerExpression_15972, inCompiler) ;
    GGS_bool var_W_5F_isDestination_16006 ;
    switch (select_baseline_5F_syntax_30 (inCompiler)) {
    case 1: {
      var_W_5F_isDestination_16006 = GGS_bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
      var_W_5F_isDestination_16006 = GGS_bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_lstring var_conditionString_16151 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 572)) ;
    GGS_string var_condition_16184 = var_conditionString_16151.readProperty_string ().getter_uppercased (SOURCE_FILE ("baseline_syntax.galgas4", 573)) ;
    GGS_bool var_branchIfZero_16244 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, var_condition_16184.objectCompare (GGS_string ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_branchIfZero_16244 = GGS_bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_bool (ComparisonKind::equal, var_condition_16184.objectCompare (GGS_string ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          var_branchIfZero_16244 = GGS_bool (false) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_conditionString_16151.readProperty_location (), GGS_string ("invalid '").add_operation (var_conditionString_16151.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)).add_operation (GGS_string ("' condition; valid ones are: 'z' and 'nz'"), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)), fixItArray2  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)) ;
        var_branchIfZero_16244.drop () ; // Release error dropped variable
      }
    }
    outArgument_outCondition = GGS_baseline_5F_incDecRegisterInCondition::init_21__21__21__21_ (var_registerExpression_15972, var_isIncrement_15836, var_W_5F_isDestination_16006, var_branchIfZero_16244, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_registerExpression var_registerExpression_16706 ;
    nt_register_5F_parsing_ (var_registerExpression_16706, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 591)) ;
    GGS_bitNumberExpression var_bitNumberExpression_16765 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_16765, inCompiler) ;
    outArgument_outCondition = GGS_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::init_21__21_ (var_registerExpression_16706, var_bitNumberExpression_16765, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_baseline_5F_syntax_28 (inCompiler)) {
  case 1: {
    switch (select_baseline_5F_syntax_29 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 561)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 563)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_baseline_5F_syntax_30 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 572)) ;
  } break ;
  case 2: {
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 591)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_expression_i9_ (GGS_baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 604)) ;
  nt_baseline_5F_condition_5F_term_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_31 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 608)) ;
      GGS_baseline_5F_conditionExpression var_c_17176 ;
      nt_baseline_5F_condition_5F_term_ (var_c_17176, inCompiler) ;
      GGS_baseline_5F_conditionExpression var_rc_17217 = GGS_baseline_5F_negateCondition::init_21_ (var_c_17176, inCompiler COMMA_HERE) ;
      GGS_baseline_5F_conditionExpression var_lc_17291 = GGS_baseline_5F_negateCondition::init_21_ (outArgument_outCondition, inCompiler COMMA_HERE) ;
      outArgument_outCondition = GGS_baseline_5F_negateCondition::init_21_ (GGS_baseline_5F_andCondition::init_21__21_ (var_lc_17291, var_rc_17217, inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 614)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_expression_i9_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 604)) ;
  nt_baseline_5F_condition_5F_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_31 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 608)) ;
      nt_baseline_5F_condition_5F_term_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 614)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_term_i10_ (GGS_baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_baseline_5F_condition_5F_factor_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_32 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 624)) ;
      GGS_baseline_5F_conditionExpression var_c_17683 ;
      nt_baseline_5F_condition_5F_factor_ (var_c_17683, inCompiler) ;
      outArgument_outCondition = GGS_baseline_5F_andCondition::init_21__21_ (outArgument_outCondition, var_c_17683, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_term_i10_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_baseline_5F_condition_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_32 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 624)) ;
      nt_baseline_5F_condition_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}



//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 16)) ;
  GGS_lstring var_programName_529 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 17)) ;
  GGS_lstring var_deviceName_576 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 18)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 19)) ;
  GGS_baseline_5F_routineDefinitionList var_routineDefinitionList_600 = GGS_baseline_5F_routineDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS_ramDefinitionList var_ramDefinitionList_664 = GGS_ramDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS__5B_lstring_5D_ var_unusedRegisterList_711 = GGS__5B_lstring_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_lstring_5D_ var_unusedRoutineList_751 = GGS__5B_lstring_5D_::init (inCompiler COMMA_HERE) ;
  GGS_configDefinitionList var_configDefinitionList_790 = GGS_configDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS_constantDefinitionList var_constantDefinitionList_843 = GGS_constantDefinitionList::init (inCompiler COMMA_HERE) ;
  nt_section_5F_list_ (var_routineDefinitionList_600, var_unusedRoutineList_751, var_ramDefinitionList_664, var_unusedRegisterList_711, var_configDefinitionList_790, var_constantDefinitionList_843, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 33)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::equal, GGS_uint::class_func_errorCount (SOURCE_FILE ("baseline_program.galgas4", 35)).objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_baseline_5F_model var_piccoloModel_1148 = GGS_baseline_5F_model::init_21__21__21__21__21__21__21__21__21_ (var_programName_529, var_deviceName_576, var_configDefinitionList_790, var_ramDefinitionList_664, var_unusedRegisterList_711, var_constantDefinitionList_843, var_routineDefinitionList_600, var_unusedRoutineList_751, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 45)), inCompiler COMMA_HERE) ;
      {
      routine_baseline_5F_analysis_3F__3F_ (var_piccoloModel_1148, GGS_string::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 47)), inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 47)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_string var_hexDestinationFile_1505 = GGS_string::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 49)).getter_deletingPathExtension (SOURCE_FILE ("baseline_program.galgas4", 49)).add_operation (GGS_string (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 49)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_hexDestinationFile_1505.getter_fileExists (SOURCE_FILE ("baseline_program.galgas4", 50)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        GGS_string::class_method_deleteFile (var_hexDestinationFile_1505, inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 51)) ;
        }
      }
    }
    GGS_string var_asmDestinationFile_1702 = GGS_string::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 53)).getter_deletingPathExtension (SOURCE_FILE ("baseline_program.galgas4", 53)).add_operation (GGS_string (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 53)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_asmDestinationFile_1702.getter_fileExists (SOURCE_FILE ("baseline_program.galgas4", 54)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        {
        GGS_string::class_method_deleteFile (var_asmDestinationFile_1702, inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 55)) ;
        }
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                             GGS_string & outArgument_outDeviceName,
                                                                                                             GGS_uint & outArgument_outAccessBankSplitOffset,
                                                                                                             GGS_ramBankTable & outArgument_outRamBank,
                                                                                                             GGS_registerTable & outArgument_outRegisterTable,
                                                                                                             GGS_bootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                             GGS_routineDeclarationList & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                             GGS_routineDeclarationList & outArgument_outUserRoutineDeclarationList,
                                                                                                             GGS_luint & outArgument_outBootloaderReservedROMsize,
                                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 69)) ;
  GGS_lstring var_programName_2366 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 70)) ;
  GenericArray <FixItDescription> fixItArray0 ;
  inCompiler->emitSemanticError (var_programName_2366.readProperty_location (), GGS_string ("this file does not define a bootloader specification"), fixItArray0  COMMA_SOURCE_FILE ("baseline_program.galgas4", 71)) ;
  outArgument_outPiccoloDeviceModel.drop () ; // Release error dropped variable
  outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
  outArgument_outRamBank.drop () ; // Release error dropped variable
  outArgument_outRegisterTable.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release error dropped variable
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outUserRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outDeviceName.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedROMsize.drop () ; // Release error dropped variable
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 76)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 77)) ;
  GGS_baseline_5F_routineDefinitionList joker_2779 = GGS_baseline_5F_routineDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS__5B_lstring_5D_ joker_2792 = GGS__5B_lstring_5D_::init (inCompiler COMMA_HERE) ;
  GGS_ramDefinitionList joker_2805 = GGS_ramDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS__5B_lstring_5D_ joker_2818 = GGS__5B_lstring_5D_::init (inCompiler COMMA_HERE) ;
  GGS_configDefinitionList joker_2831 = GGS_configDefinitionList::init (inCompiler COMMA_HERE) ;
  GGS_constantDefinitionList joker_2844 = GGS_constantDefinitionList::init (inCompiler COMMA_HERE) ;
  nt_section_5F_list_ (joker_2779, joker_2792, joker_2805, joker_2818, joker_2831, joker_2844, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 80)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 17)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 18)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 19)) ;
  nt_section_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 33)) ;
}



//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_ (GGS_lstring & outArgument_outBootloaderName,
                                                                                                                    GGS_lstring & outArgument_outDeviceName,
                                                                                                                    GGS_routineDeclarationList & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                                    GGS_bootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                                    GGS_luint & outArgument_outReservedRomSize,
                                                                                                                    GGS_routineDeclarationList & outArgument_outUserRoutineDeclarationList,
                                                                                                                    GGS_ramDefinitionList & outArgument_outSharedRamDefinitionList,
                                                                                                                    GGS_string & outArgument_outListFileContents,
                                                                                                                    GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                                    GGS_uint & outArgument_outAccessBankSplitOffset,
                                                                                                                    GGS_ramBankTable & outArgument_outRamBank,
                                                                                                                    GGS_registerTable & outArgument_outRegisterTable,
                                                                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBootloaderName.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outReservedRomSize.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outSharedRamDefinitionList.drop () ; // Release 'out' argument
  outArgument_outListFileContents.drop () ; // Release 'out' argument
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 38)) ;
  outArgument_outBootloaderName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 39)) ;
  outArgument_outDeviceName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 42)) ;
  outArgument_outBootloaderRoutineDeclarationList = GGS_routineDeclarationList::init (inCompiler COMMA_HERE) ;
  outArgument_outBootloaderReservedRAMmap = GGS_bootloaderReservedRAMmap::init (inCompiler COMMA_HERE) ;
  outArgument_outReservedRomSize = GGS_luint::init_21__21_ (GGS_uint (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 45)), inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_bootloader_5F_syntax_0 (inCompiler)) {
    case 2: {
      nt_routine_5F_declaration_ (outArgument_outBootloaderRoutineDeclarationList, inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rom COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 50)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 51)) ;
      GGS_luint var_rs_1728 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 52)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_bool (ComparisonKind::notEqual, outArgument_outReservedRomSize.readProperty_uint ().objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (var_rs_1728.readProperty_location (), GGS_string ("ROM size already defined"), fixItArray2  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 54)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_bool (ComparisonKind::equal, var_rs_1728.readProperty_uint ().objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (var_rs_1728.readProperty_location (), GGS_string ("ROM size should be > 0"), fixItArray4  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 56)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_bool (ComparisonKind::notEqual, var_rs_1728.readProperty_uint ().modulo_operation (GGS_uint (uint32_t (8U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 57)).objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (var_rs_1728.readProperty_location (), GGS_string ("ROM size should be a multiple of 8"), fixItArray6  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 58)) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            outArgument_outReservedRomSize = var_rs_1728 ;
          }
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 63)) ;
      GGS_lstring var_bankName_2078 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 65)) ;
      GGS_luint var_rs_2123 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 66)) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = outArgument_outBootloaderReservedRAMmap.getter_contains (var_bankName_2078.readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 67)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (var_rs_2123.readProperty_location (), GGS_string ("RAM size already defined for '").add_operation (var_bankName_2078.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)).add_operation (GGS_string ("' bank"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)), fixItArray8  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = GGS_bool (ComparisonKind::equal, var_rs_2123.readProperty_uint ().objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GenericArray <FixItDescription> fixItArray10 ;
            inCompiler->emitSemanticError (var_rs_2123.readProperty_location (), GGS_string ("RAM size should be > 0"), fixItArray10  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 70)) ;
          }
        }
        if (GalgasBool::boolFalse == test_9) {
          {
          outArgument_outBootloaderReservedRAMmap.setter_insertKey (var_bankName_2078, var_rs_2123, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 72)) ;
          }
        }
      }
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 77)) ;
  outArgument_outUserRoutineDeclarationList = GGS_routineDeclarationList::init (inCompiler COMMA_HERE) ;
  bool repeatFlag_11 = true ;
  while (repeatFlag_11) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_1 (inCompiler) == 2) {
      nt_routine_5F_declaration_ (outArgument_outUserRoutineDeclarationList, inCompiler) ;
    }else{
      repeatFlag_11 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 83)) ;
  outArgument_outSharedRamDefinitionList = GGS_ramDefinitionList::init (inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 86)) ;
  bool repeatFlag_12 = true ;
  while (repeatFlag_12) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_2 (inCompiler) == 2) {
      nt_ram_5F_definition_ (outArgument_outSharedRamDefinitionList, inCompiler) ;
    }else{
      repeatFlag_12 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 91)) ;
  {
  routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (GGS_string::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 94)), outArgument_outBootloaderName, outArgument_outDeviceName, outArgument_outBootloaderRoutineDeclarationList, outArgument_outBootloaderReservedRAMmap, outArgument_outReservedRomSize, outArgument_outUserRoutineDeclarationList, outArgument_outSharedRamDefinitionList, outArgument_outListFileContents, outArgument_outPiccoloDeviceModel, outArgument_outAccessBankSplitOffset, outArgument_outRamBank, outArgument_outRegisterTable, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 93)) ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_bootloader_5F_syntax_0 (inCompiler)) {
    case 2: {
      nt_routine_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rom COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 50)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 51)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 52)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 63)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 65)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 66)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 77)) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_1 (inCompiler) == 2) {
      nt_routine_5F_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 83)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 86)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_2 (inCompiler) == 2) {
      nt_ram_5F_definition_indexing (inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 91)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_ (Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_lstring var__5F_bootloaderName_3316 ;
  GGS_lstring var__5F_deviceName_3342 ;
  GGS_routineDeclarationList var__5F_bootloaderRoutineDeclarationList_3364 ;
  GGS_bootloaderReservedRAMmap var__5F_bootloaderReservedRAMmap_3408 ;
  GGS_luint var__5F_reservedRomSize_3444 ;
  GGS_routineDeclarationList var__5F_userRoutineDeclarationList_3471 ;
  GGS_ramDefinitionList var__5F_sharedRamDefinitionList_3509 ;
  GGS_string var_listFileContents_3544 ;
  GGS_piccoloDeviceModel var__5F_piccoloDeviceModel_3571 ;
  GGS_uint var__5F_accessBankSplitOffset_3601 ;
  GGS_ramBankTable var__5F_ramBank_3634 ;
  GGS_registerTable var__5F_registerTable_3653 ;
  nt_parse_5F_bootloader_ (var__5F_bootloaderName_3316, var__5F_deviceName_3342, var__5F_bootloaderRoutineDeclarationList_3364, var__5F_bootloaderReservedRAMmap_3408, var__5F_reservedRomSize_3444, var__5F_userRoutineDeclarationList_3471, var__5F_sharedRamDefinitionList_3509, var_listFileContents_3544, var__5F_piccoloDeviceModel_3571, var__5F_accessBankSplitOffset_3601, var__5F_ramBank_3634, var__5F_registerTable_3653, inCompiler) ;
  GGS_string var_listingFile_3707 = GGS_string::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)).getter_deletingPathExtension (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)).add_operation (GGS_string (".list"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::equal, GGS_uint::class_func_errorCount (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 128)).objectCompare (GGS_uint (uint32_t (0U)))).operator_and (GGS_bool (gOption_piccoloOptions_ouputListingFile.readProperty_value ()) COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 128)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_bool joker_3938 ; // Joker input parameter
      var_listFileContents_3544.method_writeToFileWhenDifferentContents (var_listingFile_3707, joker_3938, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 129)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, GGS_uint::class_func_errorCount (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 131)).objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      GGS_string::class_method_deleteFileIfExists (var_listingFile_3707, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 132)) ;
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                                                             GGS_string & outArgument_outDeviceName,
                                                                                                                                             GGS_uint & outArgument_outAccessBankSplitOffset,
                                                                                                                                             GGS_ramBankTable & outArgument_outRamBank,
                                                                                                                                             GGS_registerTable & outArgument_outRegisterTable,
                                                                                                                                             GGS_bootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                                                             GGS_routineDeclarationList & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                                                             GGS_routineDeclarationList & outArgument_outUserRoutineDeclarationList,
                                                                                                                                             GGS_luint & outArgument_outBootloaderReservedROMsize,
                                                                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  GGS_lstring var__5F_bootloaderName_4496 ;
  GGS_lstring var_deviceName_4531 ;
  GGS_ramDefinitionList var__5F_sharedRamDefinitionList_4699 ;
  GGS_string var__5F_listFileContents_4734 ;
  nt_parse_5F_bootloader_ (var__5F_bootloaderName_4496, var_deviceName_4531, outArgument_outBootloaderRoutineDeclarationList, outArgument_outBootloaderReservedRAMmap, outArgument_outBootloaderReservedROMsize, outArgument_outUserRoutineDeclarationList, var__5F_sharedRamDefinitionList_4699, var__5F_listFileContents_4734, outArgument_outPiccoloDeviceModel, outArgument_outAccessBankSplitOffset, outArgument_outRamBank, outArgument_outRegisterTable, inCompiler) ;
  outArgument_outDeviceName = var_deviceName_4531.readProperty_string () ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_parse_5F_bootloader_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_ (GGS_routineDeclarationList & ioArgument_ioRoutineDefinitionList,
                                                                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_bool var_noreturn_5044 ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_3 (inCompiler)) {
  case 1: {
    var_noreturn_5044 = GGS_bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 169)) ;
    var_noreturn_5044 = GGS_bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 172)) ;
  GGS_lstring var_routineName_5171 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 173)) ;
  GGS_luint var_requiredBank_5197 ;
  GGS_luint var_returnedBank_5223 ;
  GGS_bool var_preservesBank_5248 ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_4 (inCompiler)) {
  case 1: {
    var_requiredBank_5197 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 178)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 178)), inCompiler COMMA_HERE) ;
    var_returnedBank_5223 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 179)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 179)), inCompiler COMMA_HERE) ;
    var_preservesBank_5248 = GGS_bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 182)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 183)) ;
    switch (select_pic_31__38__5F_bootloader_5F_syntax_5 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 185)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_noreturn_5044.boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 187)), GGS_string ("a \"noreturn\" routine cannot accept \"bank:preserved\" setting"), fixItArray1  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 187)) ;
        }
      }
      var_preservesBank_5248 = GGS_bool (true) ;
      var_requiredBank_5197 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 190)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 190)), inCompiler COMMA_HERE) ;
      var_returnedBank_5223 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 191)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 191)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 193)) ;
      var_requiredBank_5197 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 194)) ;
      var_preservesBank_5248 = GGS_bool (false) ;
      switch (select_pic_31__38__5F_bootloader_5F_syntax_6 (inCompiler)) {
      case 1: {
        var_returnedBank_5223 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 197)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 197)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 199)) ;
        var_returnedBank_5223 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 200)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_noreturn_5044.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GenericArray <FixItDescription> fixItArray3 ;
            inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 202)), GGS_string ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray3  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 202)) ;
          }
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 206)) ;
      var_returnedBank_5223 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 207)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_noreturn_5044.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 209)), GGS_string ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray5  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 209)) ;
        }
      }
      var_preservesBank_5248 = GGS_bool (false) ;
      var_requiredBank_5197 = GGS_luint::init_21__21_ (GGS_uint::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 212)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 212)), inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_routineDeclarationList_2E_element::init_21__21__21__21__21_ (var_routineName_5171, var_requiredBank_5197, var_returnedBank_5223, var_preservesBank_5248, var_noreturn_5044, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 216)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_bootloader_5F_syntax_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 169)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 172)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 173)) ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 182)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 183)) ;
    switch (select_pic_31__38__5F_bootloader_5F_syntax_5 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 185)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 193)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 194)) ;
      switch (select_pic_31__38__5F_bootloader_5F_syntax_6 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 199)) ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 200)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 206)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 207)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}



//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_configuration_5F_definition_i0_ (GGS_configDefinitionList & ioArgument_ioConfigDefinitionList,
                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("communs.galgas4", 8)) ;
  GGS_location var_defLocation_203 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 9)) ;
  GGS_configSettingList var_settingList_238 = GGS_configSettingList::init (inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 11)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_0 (inCompiler) == 2) {
      GGS_lstring var_settingName_328 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 14)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 15)) ;
      GGS_lstring var_settingValue_366 ;
      switch (select_communs_1 (inCompiler)) {
      case 1: {
        var_settingValue_366 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 18)) ;
      } break ;
      case 2: {
        var_settingValue_366 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("communs.galgas4", 20)) ;
      } break ;
      default:
        break ;
      }
      var_settingList_238.plusPlusAssignOperation (GGS_configSettingList_2E_element::init_21__21_ (var_settingName_328, var_settingValue_366, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 22)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 24)) ;
  ioArgument_ioConfigDefinitionList.plusPlusAssignOperation (GGS_configDefinitionList_2E_element::init_21__21_ (var_defLocation_203, var_settingList_238, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 25)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_configuration_5F_definition_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("communs.galgas4", 8)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 11)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_0 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 14)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 15)) ;
      switch (select_communs_1 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 18)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("communs.galgas4", 20)) ;
      } break ;
      default:
        break ;
      }
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 24)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_declaration_5F_in_5F_ram_i1_ (GGS_declarationInRam & outArgument_outDeclaration,
                                                                 Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outDeclaration.drop () ; // Release 'out' argument
  GGS_registerProtection var_protection_750 ;
  switch (select_communs_2 (inCompiler)) {
  case 1: {
    var_protection_750 = GGS_registerProtection::class_func_publicRegister (SOURCE_FILE ("communs.galgas4", 33)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_protected COMMA_SOURCE_FILE ("communs.galgas4", 35)) ;
    var_protection_750 = GGS_registerProtection::class_func_protectedRegister (SOURCE_FILE ("communs.galgas4", 36)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_private COMMA_SOURCE_FILE ("communs.galgas4", 38)) ;
    var_protection_750 = GGS_registerProtection::class_func_privateRegister (SOURCE_FILE ("communs.galgas4", 39)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("communs.galgas4", 41)) ;
  GGS_lstring var_name_958 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 42)) ;
  GGS_immediatExpression var_sizeExpression_1021 ;
  switch (select_communs_3 (inCompiler)) {
  case 1: {
    var_sizeExpression_1021 = GGS_immediatInteger::init_21_ (GGS_luint::init_21__21_ (GGS_uint (uint32_t (1U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 45)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 47)) ;
    nt_immediate_5F_expression_ (var_sizeExpression_1021, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 49)) ;
  } break ;
  default:
    break ;
  }
  GGS_bitSliceTable var_bitSliceTable_1176 = GGS_bitSliceTable::init (inCompiler COMMA_HERE) ;
  GGS_string var_bitDefinitionString_1224 ;
  switch (select_communs_4 (inCompiler)) {
  case 1: {
    var_bitDefinitionString_1224 = GGS_string::makeEmptyString () ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 56)) ;
    var_bitDefinitionString_1224 = GGS_string (" <") ;
    GGS_sint var_sliceIndex_1340 = GGS_sint (int32_t (8L)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_communs_6 (inCompiler)) {
      case 1: {
        GGS_uint var_sliceWidth_1396 = GGS_uint (uint32_t (0U)) ;
        bool repeatFlag_1 = true ;
        while (repeatFlag_1) {
          GGS_uint var_sliceBase_1465 = GGS_uint (uint32_t (0U)) ;
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_bool (ComparisonKind::greaterOrEqual, var_sliceIndex_1340.objectCompare (GGS_sint (int32_t (0L)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              var_sliceBase_1465 = var_sliceIndex_1340.getter_uint (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 65)) ;
            }
          }
          GGS_lstring var_sliceName_1605 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 67)) ;
          switch (select_communs_8 (inCompiler)) {
          case 1: {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::notEqual, var_sliceWidth_1396.objectCompare (GGS_uint (uint32_t (0U)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_sliceWidth_1396.objectCompare (GGS_uint (uint32_t (1U)))) COMMA_SOURCE_FILE ("communs.galgas4", 69)).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (var_sliceName_1605.readProperty_location (), GGS_string ("a slice of 1 bit is expected for '").add_operation (var_sliceName_1605.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 70)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 70)), fixItArray4  COMMA_SOURCE_FILE ("communs.galgas4", 70)) ;
              }
            }
            var_sliceWidth_1396 = GGS_uint (uint32_t (1U)) ;
            var_bitDefinitionString_1224.plusAssignOperation(var_sliceName_1605.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 73)) ;
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 75)) ;
            GGS_luint var_sliceSize_1937 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 76)) ;
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = GGS_bool (ComparisonKind::notEqual, var_sliceWidth_1396.objectCompare (GGS_uint (uint32_t (0U)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_sliceWidth_1396.objectCompare (var_sliceSize_1937.readProperty_uint ())) COMMA_SOURCE_FILE ("communs.galgas4", 77)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (var_sliceName_1605.readProperty_location (), GGS_string ("a slice of ").add_operation (var_sliceWidth_1396.getter_string (SOURCE_FILE ("communs.galgas4", 78)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 78)).add_operation (GGS_string (" bits is expected for '"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 78)).add_operation (var_sliceName_1605.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 78)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 78)), fixItArray6  COMMA_SOURCE_FILE ("communs.galgas4", 78)) ;
              }
            }
            var_sliceWidth_1396 = var_sliceSize_1937.readProperty_uint () ;
            var_sliceBase_1465 = var_sliceBase_1465.add_operation (GGS_uint (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 81)).substract_operation (var_sliceSize_1937.readProperty_uint (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 81)) ;
            var_bitDefinitionString_1224.plusAssignOperation(var_sliceName_1605.readProperty_string ().add_operation (GGS_string ("["), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 82)).add_operation (var_sliceSize_1937.readProperty_uint ().getter_string (SOURCE_FILE ("communs.galgas4", 82)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 82)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 82)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 83)) ;
          } break ;
          default:
            break ;
          }
          GGS_uint var_base_2380 = GGS_uint (uint32_t (0U)) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_bool (ComparisonKind::greaterOrEqual, var_sliceIndex_1340.objectCompare (var_sliceWidth_1396.getter_sint (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 86)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              var_base_2380 = var_sliceIndex_1340.getter_uint (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 87)).substract_operation (var_sliceWidth_1396, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 87)) ;
            }
          }
          {
          var_bitSliceTable_1176.setter_insertKey (var_sliceName_1605, var_base_2380, var_sliceWidth_1396, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 89)) ;
          }
          if (select_communs_7 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 91)) ;
            var_bitDefinitionString_1224.plusAssignOperation(GGS_string ("/"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 92)) ;
          }else{
            repeatFlag_1 = false ;
          }
        }
        var_sliceIndex_1340 = var_sliceIndex_1340.substract_operation (var_sliceWidth_1396.getter_sint (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 94)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 96)) ;
        var_bitDefinitionString_1224.plusAssignOperation(GGS_string ("-"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 97)) ;
        var_sliceIndex_1340.minusAssignOperation(GGS_sint (int32_t (1L)), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 98)) ;
      } break ;
      case 3: {
        GGS_luint var_bitCount_2805 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 100)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_bool (ComparisonKind::equal, var_bitCount_2805.readProperty_uint ().objectCompare (GGS_uint (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticError (var_bitCount_2805.readProperty_location (), GGS_string ("the bit count should be > 0"), fixItArray9  COMMA_SOURCE_FILE ("communs.galgas4", 102)) ;
          }
        }
        UpEnumerator_range enumerator_2961 (GGS_range (GGS_uint (uint32_t (0U)), var_bitCount_2805.readProperty_uint ().substract_operation (GGS_uint (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 104)))) ;
        while (enumerator_2961.hasCurrentObject ()) {
          var_bitDefinitionString_1224.plusAssignOperation(GGS_string ("-"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 105)) ;
          enumerator_2961.gotoNextObject () ;
          if (enumerator_2961.hasCurrentObject ()) {
            var_bitDefinitionString_1224.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 106)) ;
          }
        }
        var_sliceIndex_1340 = var_sliceIndex_1340.substract_operation (var_bitCount_2805.readProperty_uint ().getter_sint (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 108)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 108)) ;
      } break ;
      default:
        break ;
      }
      if (select_communs_5 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 111)) ;
        var_bitDefinitionString_1224.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 112)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_bool (ComparisonKind::notEqual, var_sliceIndex_1340.objectCompare (GGS_sint (int32_t (0L)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticError (var_name_958.readProperty_location (), GGS_string ("Incorrect bit definition for register '").add_operation (var_name_958.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 115)).add_operation (GGS_string ("': "), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 115)).add_operation (GGS_sint (int32_t (8L)).substract_operation (var_sliceIndex_1340, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 115)).getter_string (SOURCE_FILE ("communs.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 115)).add_operation (GGS_string (" bits (s) are defined, instead of 8"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 115)), fixItArray11  COMMA_SOURCE_FILE ("communs.galgas4", 115)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 117)) ;
    var_bitDefinitionString_1224.plusAssignOperation(GGS_string (">"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 118)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outDeclaration = GGS_byteDeclarationInRam::init_21__21__21__21__21_ (var_name_958, var_sizeExpression_1021, var_bitSliceTable_1176, var_bitDefinitionString_1224, var_protection_750, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_declaration_5F_in_5F_ram_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_communs_2 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_protected COMMA_SOURCE_FILE ("communs.galgas4", 35)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_private COMMA_SOURCE_FILE ("communs.galgas4", 38)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("communs.galgas4", 41)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 42)) ;
  switch (select_communs_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 47)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 49)) ;
  } break ;
  default:
    break ;
  }
  switch (select_communs_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 56)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_communs_6 (inCompiler)) {
      case 1: {
        bool repeatFlag_1 = true ;
        while (repeatFlag_1) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 67)) ;
          switch (select_communs_8 (inCompiler)) {
          case 1: {
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 75)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 76)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 83)) ;
          } break ;
          default:
            break ;
          }
          if (select_communs_7 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 91)) ;
          }else{
            repeatFlag_1 = false ;
          }
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 96)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 100)) ;
      } break ;
      default:
        break ;
      }
      if (select_communs_5 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 111)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 117)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_ram_5F_definition_i2_ (GGS_ramDefinitionList & ioArgument_ioRamDefinitionList,
                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("communs.galgas4", 128)) ;
  GGS_lstring var_bankName_3692 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 129)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 130)) ;
  GGS_declarationInRamList var_declarationInRamList_3714 = GGS_declarationInRamList::init (inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_9 (inCompiler) == 2) {
      GGS_declarationInRam var_declaration_3827 ;
      nt_declaration_5F_in_5F_ram_ (var_declaration_3827, inCompiler) ;
      var_declarationInRamList_3714.plusPlusAssignOperation (GGS_declarationInRamList_2E_element::init_21_ (var_declaration_3827, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 135)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioRamDefinitionList.plusPlusAssignOperation (GGS_ramDefinitionList_2E_element::init_21__21_ (var_bankName_3692, var_declarationInRamList_3714, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 137)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 138)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_ram_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("communs.galgas4", 128)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 129)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 130)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_9 (inCompiler) == 2) {
      nt_declaration_5F_in_5F_ram_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 138)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_constant_5F_definition_i3_ (GGS_constantDefinitionList & ioArgument_ioConstantDefinitionList,
                                                               Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_const COMMA_SOURCE_FILE ("communs.galgas4", 145)) ;
  GGS_lstring var_constantName_4141 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_constantDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 146)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 147)) ;
  GGS_immediatExpression var_expression_4243 ;
  nt_immediate_5F_expression_ (var_expression_4243, inCompiler) ;
  ioArgument_ioConstantDefinitionList.plusPlusAssignOperation (GGS_constantDefinitionList_2E_element::init_21__21_ (var_constantName_4141, var_expression_4243, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 149)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_constant_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_const COMMA_SOURCE_FILE ("communs.galgas4", 145)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_constantDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 146)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 147)) ;
  nt_immediate_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_expression_i4_ (GGS_immediatExpression & outArgument_outExpression,
                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_bitwise_5F_term_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_10 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("communs.galgas4", 158)) ;
      GGS_immediatExpression var_rightExpression_4566 ;
      nt_immediate_5F_bitwise_5F_term_ (var_rightExpression_4566, inCompiler) ;
      outArgument_outExpression = GGS_immediatOr::init_21__21_ (outArgument_outExpression, var_rightExpression_4566, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5E_ COMMA_SOURCE_FILE ("communs.galgas4", 162)) ;
      GGS_immediatExpression var_rightExpression_4721 ;
      nt_immediate_5F_bitwise_5F_term_ (var_rightExpression_4721, inCompiler) ;
      outArgument_outExpression = GGS_immediatXor::init_21__21_ (outArgument_outExpression, var_rightExpression_4721, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_expression_i4_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_immediate_5F_bitwise_5F_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_10 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("communs.galgas4", 158)) ;
      nt_immediate_5F_bitwise_5F_term_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5E_ COMMA_SOURCE_FILE ("communs.galgas4", 162)) ;
      nt_immediate_5F_bitwise_5F_term_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_term_i5_ (GGS_immediatExpression & outArgument_outExpression,
                                                                     Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_bitwise_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_11 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("communs.galgas4", 174)) ;
      GGS_immediatExpression var_rightExpression_5051 ;
      nt_immediate_5F_bitwise_5F_factor_ (var_rightExpression_5051, inCompiler) ;
      outArgument_outExpression = GGS_immediatAnd::init_21__21_ (outArgument_outExpression, var_rightExpression_5051, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_term_i5_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_immediate_5F_bitwise_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_11 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("communs.galgas4", 174)) ;
      nt_immediate_5F_bitwise_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_factor_i6_ (GGS_immediatExpression & outArgument_outExpression,
                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_term_ (outArgument_outExpression, inCompiler) ;
  switch (select_communs_12 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 186)) ;
    GGS_immediatExpression var_rightExpression_5360 ;
    nt_immediate_5F_term_ (var_rightExpression_5360, inCompiler) ;
    outArgument_outExpression = GGS_immediatEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5360, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 190)) ;
    GGS_immediatExpression var_rightExpression_5492 ;
    nt_immediate_5F_term_ (var_rightExpression_5492, inCompiler) ;
    outArgument_outExpression = GGS_immediatNotEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5492, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 194)) ;
    GGS_immediatExpression var_rightExpression_5627 ;
    nt_immediate_5F_term_ (var_rightExpression_5627, inCompiler) ;
    outArgument_outExpression = GGS_immediatGreaterOrEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5627, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 198)) ;
    GGS_immediatExpression var_rightExpression_5768 ;
    nt_immediate_5F_term_ (var_rightExpression_5768, inCompiler) ;
    outArgument_outExpression = GGS_immediatLowerOrEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5768, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 202)) ;
    GGS_immediatExpression var_rightExpression_5906 ;
    nt_immediate_5F_term_ (var_rightExpression_5906, inCompiler) ;
    outArgument_outExpression = GGS_immediatGreaterTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5906, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 206)) ;
    GGS_immediatExpression var_rightExpression_6039 ;
    nt_immediate_5F_term_ (var_rightExpression_6039, inCompiler) ;
    outArgument_outExpression = GGS_immediatLowerTest::init_21__21_ (outArgument_outExpression, var_rightExpression_6039, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_factor_i6_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_immediate_5F_term_indexing (inCompiler) ;
  switch (select_communs_12 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 186)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 190)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 194)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 198)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 202)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 206)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_term_i7_ (GGS_immediatExpression & outArgument_outExpression,
                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_13 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B_ COMMA_SOURCE_FILE ("communs.galgas4", 218)) ;
      GGS_immediatExpression var_rightExpression_6350 ;
      nt_immediate_5F_factor_ (var_rightExpression_6350, inCompiler) ;
      outArgument_outExpression = GGS_immediatAdd::init_21__21_ (outArgument_outExpression, var_rightExpression_6350, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 222)) ;
      GGS_immediatExpression var_rightExpression_6480 ;
      nt_immediate_5F_factor_ (var_rightExpression_6480, inCompiler) ;
      outArgument_outExpression = GGS_immediatSub::init_21__21_ (outArgument_outExpression, var_rightExpression_6480, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 226)) ;
      GGS_immediatExpression var_rightExpression_6611 ;
      nt_immediate_5F_factor_ (var_rightExpression_6611, inCompiler) ;
      outArgument_outExpression = GGS_immediatLeftShift::init_21__21_ (outArgument_outExpression, var_rightExpression_6611, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 230)) ;
      GGS_immediatExpression var_rightExpression_6748 ;
      nt_immediate_5F_factor_ (var_rightExpression_6748, inCompiler) ;
      outArgument_outExpression = GGS_immediatRightShift::init_21__21_ (outArgument_outExpression, var_rightExpression_6748, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_term_i7_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_immediate_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_13 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B_ COMMA_SOURCE_FILE ("communs.galgas4", 218)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 222)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 226)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 230)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_factor_i8_ (GGS_immediatExpression & outArgument_outExpression,
                                                            Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_primary_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_14 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("communs.galgas4", 242)) ;
      GGS_immediatExpression var_rightExpression_7064 ;
      nt_immediate_5F_primary_ (var_rightExpression_7064, inCompiler) ;
      outArgument_outExpression = GGS_immediatMul::init_21__21_ (outArgument_outExpression, var_rightExpression_7064, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__25_ COMMA_SOURCE_FILE ("communs.galgas4", 246)) ;
      GGS_immediatExpression var_rightExpression_7195 ;
      nt_immediate_5F_primary_ (var_rightExpression_7195, inCompiler) ;
      outArgument_outExpression = GGS_immediatMod::init_21__21_ (outArgument_outExpression, var_rightExpression_7195, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 250)) ;
      GGS_immediatExpression var_rightExpression_7326 ;
      nt_immediate_5F_primary_ (var_rightExpression_7326, inCompiler) ;
      outArgument_outExpression = GGS_immediatDiv::init_21__21_ (outArgument_outExpression, var_rightExpression_7326, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_immediate_5F_primary_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_14 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("communs.galgas4", 242)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__25_ COMMA_SOURCE_FILE ("communs.galgas4", 246)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 250)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_primary_i9_ (GGS_immediatExpression & outArgument_outExpression,
                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  switch (select_communs_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 261)) ;
    GGS_immediatExpression var_expression_7590 ;
    nt_immediate_5F_primary_ (var_expression_7590, inCompiler) ;
    outArgument_outExpression = GGS_immediatNegate::init_21_ (var_expression_7590, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7E_ COMMA_SOURCE_FILE ("communs.galgas4", 265)) ;
    GGS_immediatExpression var_expression_7695 ;
    nt_immediate_5F_primary_ (var_expression_7695, inCompiler) ;
    outArgument_outExpression = GGS_immediatComplement::init_21_ (var_expression_7695, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_luint var_constant_7793 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 269)) ;
    outArgument_outExpression = GGS_immediatInteger::init_21_ (var_constant_7793, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_lchar var_literalCharValue_7889 = inCompiler->synthetizedAttribute_charValue () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_char COMMA_SOURCE_FILE ("communs.galgas4", 272)) ;
    outArgument_outExpression = GGS_immediatInteger::init_21_ (GGS_luint::init_21__21_ (var_literalCharValue_7889.readProperty_char ().getter_uint (SOURCE_FILE ("communs.galgas4", 273)), var_literalCharValue_7889.readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    GGS_lstring var_registerName_8048 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 275)) ;
    GGS_immediatExpression var_offset_8113 ;
    GGS_location var_endOfOffsetExpression_8138 ;
    switch (select_communs_16 (inCompiler)) {
    case 1: {
      var_offset_8113 = GGS_immediatInteger::init_21_ (GGS_luint::init_21__21_ (GGS_uint (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 279)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      var_endOfOffsetExpression_8138 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 280)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 282)) ;
      nt_immediate_5F_expression_ (var_offset_8113, inCompiler) ;
      var_endOfOffsetExpression_8138 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 284)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 285)) ;
    } break ;
    default:
      break ;
    }
    GGS_registerExpression var_registerExpression_8372 = GGS_registerExpression::init_21__21__21_ (var_registerName_8048, var_offset_8113, var_endOfOffsetExpression_8138, inCompiler COMMA_HERE) ;
    outArgument_outExpression = GGS_immediatRegister::init_21_ (var_registerExpression_8372, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 294)) ;
    nt_immediate_5F_expression_ (outArgument_outExpression, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 296)) ;
  } break ;
  case 7: {
    GGS_lstring var_registerName_8645 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 298)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 299)) ;
    GGS_immediatSliceExpressionList var_sliceExpressionList_8675 = GGS_immediatSliceExpressionList::init (inCompiler COMMA_HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_lstring var_sliceName_8773 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 302)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 303)) ;
      GGS_immediatExpression var_expression_8829 ;
      nt_immediate_5F_expression_ (var_expression_8829, inCompiler) ;
      var_sliceExpressionList_8675.plusPlusAssignOperation (GGS_immediatSliceExpressionList_2E_element::init_21__21_ (var_sliceName_8773, var_expression_8829, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 305)) ;
      if (select_communs_17 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 307)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 309)) ;
    outArgument_outExpression = GGS_immediatSlice::init_21__21_ (var_registerName_8645, var_sliceExpressionList_8675, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_primary_i9_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_communs_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 261)) ;
    nt_immediate_5F_primary_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7E_ COMMA_SOURCE_FILE ("communs.galgas4", 265)) ;
    nt_immediate_5F_primary_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 269)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_char COMMA_SOURCE_FILE ("communs.galgas4", 272)) ;
  } break ;
  case 5: {
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 275)) ;
    switch (select_communs_16 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 282)) ;
      nt_immediate_5F_expression_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 285)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 294)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 296)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 298)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 299)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 302)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 303)) ;
      nt_immediate_5F_expression_indexing (inCompiler) ;
      if (select_communs_17 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 307)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 309)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_register_5F_parsing_i10_ (GGS_registerExpression & outArgument_outRegisterExpression,
                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outRegisterExpression.drop () ; // Release 'out' argument
  GGS_lstring var_registerName_9171 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 317)) ;
  GGS_immediatExpression var_offset_9234 ;
  GGS_location var_endOfOffsetExpression_9257 ;
  switch (select_communs_18 (inCompiler)) {
  case 1: {
    var_offset_9234 = GGS_immediatInteger::init_21_ (GGS_luint::init_21__21_ (GGS_uint (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 321)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    var_endOfOffsetExpression_9257 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 322)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 324)) ;
    nt_immediate_5F_expression_ (var_offset_9234, inCompiler) ;
    var_endOfOffsetExpression_9257 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 326)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 327)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outRegisterExpression = GGS_registerExpression::init_21__21__21_ (var_registerName_9171, var_offset_9234, var_endOfOffsetExpression_9257, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_register_5F_parsing_i10_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 317)) ;
  switch (select_communs_18 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 324)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 327)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i11_ (GGS_bitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  GGS_lstring var_bitNumberLabel_9729 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 339)) ;
  GGS_luint var_bitIndex_9758 ;
  switch (select_communs_19 (inCompiler)) {
  case 1: {
    var_bitIndex_9758 = GGS_luint::init_21__21_ (GGS_uint (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 342)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 344)) ;
    var_bitIndex_9758 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 345)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 346)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outBitNumber = GGS_bitNumberLabelValue::init_21__21_ (var_bitNumberLabel_9729, var_bitIndex_9758, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i11_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 339)) ;
  switch (select_communs_19 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 344)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 345)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 346)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i12_ (GGS_bitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  GGS_luint var_bitIndex_10082 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 354)) ;
  outArgument_outBitNumber = GGS_bitNumberLiteralValue::init_21_ (var_bitIndex_10082, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i12_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 354)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i13_ (GGS_bitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 361)) ;
  GGS_immediatExpression var_bitNumberExpression_10306 ;
  nt_immediate_5F_expression_ (var_bitNumberExpression_10306, inCompiler) ;
  GGS_location var_endOfExpression_10333 = GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 363)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 364)) ;
  outArgument_outBitNumber = GGS_bitNumberLiteralExpression::init_21__21_ (var_bitNumberExpression_10306, var_endOfExpression_10333, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i13_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 361)) ;
  nt_immediate_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 364)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_optional_5F_w_5F_as_5F_dest_i14_ (GGS_bool & outArgument_out_5F_W_5F_isDestination,
                                                                     Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_out_5F_W_5F_isDestination.drop () ; // Release 'out' argument
  switch (select_communs_20 (inCompiler)) {
  case 1: {
    outArgument_out_5F_W_5F_isDestination = GGS_bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 374)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("communs.galgas4", 375)) ;
    outArgument_out_5F_W_5F_isDestination = GGS_bool (true) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_optional_5F_w_5F_as_5F_dest_i14_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_communs_20 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 374)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("communs.galgas4", 375)) ;
  } break ;
  default:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38_JumpTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38_JumpTerminator::objectCompare (const GGS_ipic_31__38_JumpTerminator & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_JumpTerminator::GGS_ipic_31__38_JumpTerminator (void) :
GGS_ipic_31__38_SingleInstructionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38_JumpTerminator GGS_ipic_31__38_JumpTerminator::
init_21__21__21_ (const GGS_location & in_mInstructionLocation,
                  const GGS_lstring & in_mLabel,
                  const GGS_jumpInstructionKind & in_mKind,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38_JumpTerminator * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38_JumpTerminator (inCompiler COMMA_THERE)) ;
  object->ipic_31__38_JumpTerminator_init_21__21__21_ (in_mInstructionLocation, in_mLabel, in_mKind, inCompiler) ;
  const GGS_ipic_31__38_JumpTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::
ipic_31__38_JumpTerminator_init_21__21__21_ (const GGS_location & in_mInstructionLocation,
                                             const GGS_lstring & in_mLabel,
                                             const GGS_jumpInstructionKind & in_mKind,
                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_JumpTerminator::GGS_ipic_31__38_JumpTerminator (const cPtr_ipic_31__38_JumpTerminator * inSourcePtr) :
GGS_ipic_31__38_SingleInstructionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38_JumpTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_lstring GGS_ipic_31__38_JumpTerminator::readProperty_mLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_lstring () ;
  }else{
    cPtr_ipic_31__38_JumpTerminator * p = (cPtr_ipic_31__38_JumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_JumpTerminator) ;
    return p->mProperty_mLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_jumpInstructionKind GGS_ipic_31__38_JumpTerminator::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_jumpInstructionKind () ;
  }else{
    cPtr_ipic_31__38_JumpTerminator * p = (cPtr_ipic_31__38_JumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_JumpTerminator) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18JumpTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_JumpTerminator::cPtr_ipic_31__38_JumpTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SingleInstructionTerminator (inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_JumpTerminator::cPtr_ipic_31__38_JumpTerminator (const GGS_location & in_mInstructionLocation,
                                                                  const GGS_lstring & in_mLabel,
                                                                  const GGS_jumpInstructionKind & in_mKind,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SingleInstructionTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38_JumpTerminator::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_JumpTerminator ;
}

void cPtr_ipic_31__38_JumpTerminator::description (String & ioString,
                                                   const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18JumpTerminator:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mLabel.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mKind.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38_JumpTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38_JumpTerminator (mProperty_mInstructionLocation, mProperty_mLabel, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38_JumpTerminator::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SingleInstructionTerminator::printNonNullClassInstanceProperties () ;
    mProperty_mLabel.printNonNullClassInstanceProperties ("mLabel") ;
    mProperty_mKind.printNonNullClassInstanceProperties ("mKind") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18JumpTerminator generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38_JumpTerminator ("ipic18JumpTerminator",
                                                                               & kTypeDescriptor_GALGAS_ipic_31__38_SingleInstructionTerminator) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38_JumpTerminator::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_JumpTerminator ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38_ConditionalJumpTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38_ConditionalJumpTerminator::objectCompare (const GGS_ipic_31__38_ConditionalJumpTerminator & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_ConditionalJumpTerminator::GGS_ipic_31__38_ConditionalJumpTerminator (void) :
GGS_ipic_31__38_AbstractBlockTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38_ConditionalJumpTerminator GGS_ipic_31__38_ConditionalJumpTerminator::
init_21__21__21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                              const GGS_conditional_5F_branch & in_mConditionalBranch,
                              const GGS_lstring & in_mTargetLabelWhenTrue,
                              const GGS_conditionalBranchMode & in_mBranchModeOnTrueLabel,
                              const GGS_lstring & in_mTargetLabelWhenFalse,
                              const GGS_conditionalBranchMode & in_mBranchModeOnFalseLabel,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38_ConditionalJumpTerminator * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38_ConditionalJumpTerminator (inCompiler COMMA_THERE)) ;
  object->ipic_31__38_ConditionalJumpTerminator_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mConditionalBranch, in_mTargetLabelWhenTrue, in_mBranchModeOnTrueLabel, in_mTargetLabelWhenFalse, in_mBranchModeOnFalseLabel, inCompiler) ;
  const GGS_ipic_31__38_ConditionalJumpTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::
ipic_31__38_ConditionalJumpTerminator_init_21__21__21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                                                                    const GGS_conditional_5F_branch & in_mConditionalBranch,
                                                                    const GGS_lstring & in_mTargetLabelWhenTrue,
                                                                    const GGS_conditionalBranchMode & in_mBranchModeOnTrueLabel,
                                                                    const GGS_lstring & in_mTargetLabelWhenFalse,
                                                                    const GGS_conditionalBranchMode & in_mBranchModeOnFalseLabel,
                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConditionalBranch = in_mConditionalBranch ;
  mProperty_mTargetLabelWhenTrue = in_mTargetLabelWhenTrue ;
  mProperty_mBranchModeOnTrueLabel = in_mBranchModeOnTrueLabel ;
  mProperty_mTargetLabelWhenFalse = in_mTargetLabelWhenFalse ;
  mProperty_mBranchModeOnFalseLabel = in_mBranchModeOnFalseLabel ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_ConditionalJumpTerminator::GGS_ipic_31__38_ConditionalJumpTerminator (const cPtr_ipic_31__38_ConditionalJumpTerminator * inSourcePtr) :
GGS_ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_conditional_5F_branch GGS_ipic_31__38_ConditionalJumpTerminator::readProperty_mConditionalBranch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_conditional_5F_branch () ;
  }else{
    cPtr_ipic_31__38_ConditionalJumpTerminator * p = (cPtr_ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mConditionalBranch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_lstring GGS_ipic_31__38_ConditionalJumpTerminator::readProperty_mTargetLabelWhenTrue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_lstring () ;
  }else{
    cPtr_ipic_31__38_ConditionalJumpTerminator * p = (cPtr_ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mTargetLabelWhenTrue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_conditionalBranchMode GGS_ipic_31__38_ConditionalJumpTerminator::readProperty_mBranchModeOnTrueLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_conditionalBranchMode () ;
  }else{
    cPtr_ipic_31__38_ConditionalJumpTerminator * p = (cPtr_ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mBranchModeOnTrueLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_lstring GGS_ipic_31__38_ConditionalJumpTerminator::readProperty_mTargetLabelWhenFalse (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_lstring () ;
  }else{
    cPtr_ipic_31__38_ConditionalJumpTerminator * p = (cPtr_ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mTargetLabelWhenFalse ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_conditionalBranchMode GGS_ipic_31__38_ConditionalJumpTerminator::readProperty_mBranchModeOnFalseLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_conditionalBranchMode () ;
  }else{
    cPtr_ipic_31__38_ConditionalJumpTerminator * p = (cPtr_ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mBranchModeOnFalseLabel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18ConditionalJumpTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_ConditionalJumpTerminator::cPtr_ipic_31__38_ConditionalJumpTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mConditionalBranch (),
mProperty_mTargetLabelWhenTrue (),
mProperty_mBranchModeOnTrueLabel (),
mProperty_mTargetLabelWhenFalse (),
mProperty_mBranchModeOnFalseLabel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_ConditionalJumpTerminator::cPtr_ipic_31__38_ConditionalJumpTerminator (const GGS_location & in_mInstructionLocation,
                                                                                        const GGS_conditional_5F_branch & in_mConditionalBranch,
                                                                                        const GGS_lstring & in_mTargetLabelWhenTrue,
                                                                                        const GGS_conditionalBranchMode & in_mBranchModeOnTrueLabel,
                                                                                        const GGS_lstring & in_mTargetLabelWhenFalse,
                                                                                        const GGS_conditionalBranchMode & in_mBranchModeOnFalseLabel,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mConditionalBranch (),
mProperty_mTargetLabelWhenTrue (),
mProperty_mBranchModeOnTrueLabel (),
mProperty_mTargetLabelWhenFalse (),
mProperty_mBranchModeOnFalseLabel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConditionalBranch = in_mConditionalBranch ;
  mProperty_mTargetLabelWhenTrue = in_mTargetLabelWhenTrue ;
  mProperty_mBranchModeOnTrueLabel = in_mBranchModeOnTrueLabel ;
  mProperty_mTargetLabelWhenFalse = in_mTargetLabelWhenFalse ;
  mProperty_mBranchModeOnFalseLabel = in_mBranchModeOnFalseLabel ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38_ConditionalJumpTerminator::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_ConditionalJumpTerminator ;
}

void cPtr_ipic_31__38_ConditionalJumpTerminator::description (String & ioString,
                                                              const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18ConditionalJumpTerminator:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mConditionalBranch.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mTargetLabelWhenTrue.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mBranchModeOnTrueLabel.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mTargetLabelWhenFalse.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mBranchModeOnFalseLabel.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38_ConditionalJumpTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38_ConditionalJumpTerminator (mProperty_mInstructionLocation, mProperty_mConditionalBranch, mProperty_mTargetLabelWhenTrue, mProperty_mBranchModeOnTrueLabel, mProperty_mTargetLabelWhenFalse, mProperty_mBranchModeOnFalseLabel, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38_ConditionalJumpTerminator::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_AbstractBlockTerminator::printNonNullClassInstanceProperties () ;
    mProperty_mConditionalBranch.printNonNullClassInstanceProperties ("mConditionalBranch") ;
    mProperty_mTargetLabelWhenTrue.printNonNullClassInstanceProperties ("mTargetLabelWhenTrue") ;
    mProperty_mBranchModeOnTrueLabel.printNonNullClassInstanceProperties ("mBranchModeOnTrueLabel") ;
    mProperty_mTargetLabelWhenFalse.printNonNullClassInstanceProperties ("mTargetLabelWhenFalse") ;
    mProperty_mBranchModeOnFalseLabel.printNonNullClassInstanceProperties ("mBranchModeOnFalseLabel") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18ConditionalJumpTerminator generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38_ConditionalJumpTerminator ("ipic18ConditionalJumpTerminator",
                                                                                          & kTypeDescriptor_GALGAS_ipic_31__38_AbstractBlockTerminator) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38_ConditionalJumpTerminator::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_ConditionalJumpTerminator ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_RegisterComparisonTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_RegisterComparisonTerminator::objectCompare (const GGS_pic_31__38_RegisterComparisonTerminator & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_RegisterComparisonTerminator::GGS_pic_31__38_RegisterComparisonTerminator (void) :
GGS_ipic_31__38_AbstractConditionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_RegisterComparisonTerminator GGS_pic_31__38_RegisterComparisonTerminator::
init_21__21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                          const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                          const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                          const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                          const GGS_ipic_31__38_RegisterComparison & in_mComparison,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_RegisterComparisonTerminator * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_RegisterComparisonTerminator (inCompiler COMMA_THERE)) ;
  object->pic_31__38_RegisterComparisonTerminator_init_21__21__21__21__21_ (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, in_mRegisterDescription, in_mComparison, inCompiler) ;
  const GGS_pic_31__38_RegisterComparisonTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::
pic_31__38_RegisterComparisonTerminator_init_21__21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                                                                  const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                  const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                  const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                  const GGS_ipic_31__38_RegisterComparison & in_mComparison,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_RegisterComparisonTerminator::GGS_pic_31__38_RegisterComparisonTerminator (const cPtr_pic_31__38_RegisterComparisonTerminator * inSourcePtr) :
GGS_ipic_31__38_AbstractConditionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_RegisterComparisonTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_registerExpression GGS_pic_31__38_RegisterComparisonTerminator::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_pic_31__38_RegisterComparisonTerminator * p = (cPtr_pic_31__38_RegisterComparisonTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterComparisonTerminator) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_RegisterComparison GGS_pic_31__38_RegisterComparisonTerminator::readProperty_mComparison (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ipic_31__38_RegisterComparison () ;
  }else{
    cPtr_pic_31__38_RegisterComparisonTerminator * p = (cPtr_pic_31__38_RegisterComparisonTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterComparisonTerminator) ;
    return p->mProperty_mComparison ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18RegisterComparisonTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterComparisonTerminator::cPtr_pic_31__38_RegisterComparisonTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_AbstractConditionTerminator (inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mComparison () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterComparisonTerminator::cPtr_pic_31__38_RegisterComparisonTerminator (const GGS_location & in_mInstructionLocation,
                                                                                            const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                                            const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                                            const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                            const GGS_ipic_31__38_RegisterComparison & in_mComparison,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_AbstractConditionTerminator (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mComparison () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_pic_31__38_RegisterComparisonTerminator::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_pic_31__38_RegisterComparisonTerminator ;
}

void cPtr_pic_31__38_RegisterComparisonTerminator::description (String & ioString,
                                                                const int32_t inIndentation) const {
  ioString.appendCString ("[@pic18RegisterComparisonTerminator:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mRegisterDescription.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mComparison.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_pic_31__38_RegisterComparisonTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_RegisterComparisonTerminator (mProperty_mInstructionLocation, mProperty_mSingleInstructionTerminatorIfConditionTrue, mProperty_mSingleInstructionTerminatorIfConditionFalse, mProperty_mRegisterDescription, mProperty_mComparison, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_pic_31__38_RegisterComparisonTerminator::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_AbstractConditionTerminator::printNonNullClassInstanceProperties () ;
    mProperty_mRegisterDescription.printNonNullClassInstanceProperties ("mRegisterDescription") ;
    mProperty_mComparison.printNonNullClassInstanceProperties ("mComparison") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @pic18RegisterComparisonTerminator generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_pic_31__38_RegisterComparisonTerminator ("pic18RegisterComparisonTerminator",
                                                                                            & kTypeDescriptor_GALGAS_ipic_31__38_AbstractConditionTerminator) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_pic_31__38_RegisterComparisonTerminator::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_pic_31__38_RegisterComparisonTerminator ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38_InstructionWithNoOperand reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38_InstructionWithNoOperand::objectCompare (const GGS_ipic_31__38_InstructionWithNoOperand & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_InstructionWithNoOperand::GGS_ipic_31__38_InstructionWithNoOperand (void) :
GGS_ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38_InstructionWithNoOperand GGS_ipic_31__38_InstructionWithNoOperand::
init_21__21_ (const GGS_location & in_mInstructionLocation,
              const GGS_pic_31__38_InstructionWithNoOperandKind & in_mKind,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38_InstructionWithNoOperand * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38_InstructionWithNoOperand (inCompiler COMMA_THERE)) ;
  object->ipic_31__38_InstructionWithNoOperand_init_21__21_ (in_mInstructionLocation, in_mKind, inCompiler) ;
  const GGS_ipic_31__38_InstructionWithNoOperand result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_InstructionWithNoOperand::
ipic_31__38_InstructionWithNoOperand_init_21__21_ (const GGS_location & in_mInstructionLocation,
                                                   const GGS_pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38_InstructionWithNoOperand::GGS_ipic_31__38_InstructionWithNoOperand (const cPtr_ipic_31__38_InstructionWithNoOperand * inSourcePtr) :
GGS_ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38_InstructionWithNoOperand) ;
}
//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_InstructionWithNoOperandKind GGS_ipic_31__38_InstructionWithNoOperand::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_pic_31__38_InstructionWithNoOperandKind () ;
  }else{
    cPtr_ipic_31__38_InstructionWithNoOperand * p = (cPtr_ipic_31__38_InstructionWithNoOperand *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38_InstructionWithNoOperand) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18InstructionWithNoOperand class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_InstructionWithNoOperand::cPtr_ipic_31__38_InstructionWithNoOperand (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38_InstructionWithNoOperand::cPtr_ipic_31__38_InstructionWithNoOperand (const GGS_location & in_mInstructionLocation,
                                                                                      const GGS_pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38_InstructionWithNoOperand::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_InstructionWithNoOperand ;
}

void cPtr_ipic_31__38_InstructionWithNoOperand::description (String & ioString,
                                                             const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18InstructionWithNoOperand:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mKind.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38_InstructionWithNoOperand::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38_InstructionWithNoOperand (mProperty_mInstructionLocation, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38_InstructionWithNoOperand::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SequentialInstruction::printNonNullClassInstanceProperties () ;
    mProperty_mKind.printNonNullClassInstanceProperties ("mKind") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18InstructionWithNoOperand generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38_InstructionWithNoOperand ("ipic18InstructionWithNoOperand",
                                                                                         & kTypeDescriptor_GALGAS_ipic_31__38_SequentialInstruction) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38_InstructionWithNoOperand::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38_InstructionWithNoOperand ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38__5F_intermediate_5F_instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (void) :
GGS_ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::
init_21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                      const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                      const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      const GGS_bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (inCompiler COMMA_THERE)) ;
  object->ipic_31__38__5F_intermediate_5F_instruction_5F_FDA_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction_5F_FDA_5F_base_5F_code, in_mRegisterDescription, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::
ipic_31__38__5F_intermediate_5F_instruction_5F_FDA_init_21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                                                                         const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                         const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                         const GGS_bool & in_m_5F_W_5F_isDestination,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * inSourcePtr) :
GGS_ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_registerExpression GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_bool GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bool () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18_intermediate_instruction_FDA class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (const GGS_location & in_mInstructionLocation,
                                                                                                                  const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                                                                  const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                  const GGS_bool & in_m_5F_W_5F_isDestination,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA ;
}

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::description (String & ioString,
                                                                           const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18_intermediate_instruction_FDA:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mRegisterDescription.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_m_5F_W_5F_isDestination.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (mProperty_mInstructionLocation, mProperty_mInstruction_5F_FDA_5F_base_5F_code, mProperty_mRegisterDescription, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SequentialInstruction::printNonNullClassInstanceProperties () ;
    mProperty_mInstruction_5F_FDA_5F_base_5F_code.printNonNullClassInstanceProperties ("mInstruction_FDA_base_code") ;
    mProperty_mRegisterDescription.printNonNullClassInstanceProperties ("mRegisterDescription") ;
    mProperty_m_5F_W_5F_isDestination.printNonNullClassInstanceProperties ("m_W_isDestination") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18_intermediate_instruction_FDA generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA ("ipic18_intermediate_instruction_FDA",
                                                                                                       & kTypeDescriptor_GALGAS_ipic_31__38_SequentialInstruction) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (void) :
GGS_ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::
init_21__21__21_ (const GGS_location & in_mInstructionLocation,
                  const GGS_literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                  const GGS_uint & in_mLiteralValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (inCompiler COMMA_THERE)) ;
  object->ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (in_mInstructionLocation, in_mLiteralInstruction, in_mLiteralValue, inCompiler) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::
ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (const GGS_location & in_mInstructionLocation,
                                                                                  const GGS_literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                                  const GGS_uint & in_mLiteralValue,
                                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * inSourcePtr) :
GGS_ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
}
//--------------------------------------------------------------------------------------------------

GGS_literal_5F_instruction_5F_opcode GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::readProperty_mLiteralInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_literal_5F_instruction_5F_opcode () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
    return p->mProperty_mLiteralInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_uint GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::readProperty_mLiteralValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_uint () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
    return p->mProperty_mLiteralValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18_intermediate_instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mLiteralValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (const GGS_location & in_mInstructionLocation,
                                                                                                                                            const GGS_literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                                                                                            const GGS_uint & in_mLiteralValue,
                                                                                                                                            Compiler * inCompiler
                                                                                                                                            COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mLiteralValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation ;
}

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::description (String & ioString,
                                                                                        const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18_intermediate_instruction_literalOperation:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mLiteralInstruction.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mLiteralValue.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (mProperty_mInstructionLocation, mProperty_mLiteralInstruction, mProperty_mLiteralValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SequentialInstruction::printNonNullClassInstanceProperties () ;
    mProperty_mLiteralInstruction.printNonNullClassInstanceProperties ("mLiteralInstruction") ;
    mProperty_mLiteralValue.printNonNullClassInstanceProperties ("mLiteralValue") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18_intermediate_instruction_literalOperation generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation ("ipic18_intermediate_instruction_literalOperation",
                                                                                                                    & kTypeDescriptor_GALGAS_ipic_31__38_SequentialInstruction) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38__5F_intermediate_5F_instruction_5F_FBA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (void) :
GGS_ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::
init_21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                      const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                      const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      const GGS_uint & in_mBitNumber,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (inCompiler COMMA_THERE)) ;
  object->ipic_31__38__5F_intermediate_5F_instruction_5F_FBA_init_21__21__21__21_ (in_mInstructionLocation, in_mBitOrientedOp, in_mRegisterDescription, in_mBitNumber, inCompiler) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::
ipic_31__38__5F_intermediate_5F_instruction_5F_FBA_init_21__21__21__21_ (const GGS_location & in_mInstructionLocation,
                                                                         const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                         const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                         const GGS_uint & in_mBitNumber,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * inSourcePtr) :
GGS_ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_bit_5F_oriented_5F_op GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mBitOrientedOp (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bit_5F_oriented_5F_op () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mBitOrientedOp ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_registerExpression GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_uint GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_uint () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18_intermediate_instruction_FBA class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (const GGS_location & in_mInstructionLocation,
                                                                                                                  const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                                                                  const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                  const GGS_uint & in_mBitNumber,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA ;
}

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::description (String & ioString,
                                                                           const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18_intermediate_instruction_FBA:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mBitOrientedOp.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mRegisterDescription.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mBitNumber.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (mProperty_mInstructionLocation, mProperty_mBitOrientedOp, mProperty_mRegisterDescription, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SequentialInstruction::printNonNullClassInstanceProperties () ;
    mProperty_mBitOrientedOp.printNonNullClassInstanceProperties ("mBitOrientedOp") ;
    mProperty_mRegisterDescription.printNonNullClassInstanceProperties ("mRegisterDescription") ;
    mProperty_mBitNumber.printNonNullClassInstanceProperties ("mBitNumber") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18_intermediate_instruction_FBA generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA ("ipic18_intermediate_instruction_FBA",
                                                                                                       & kTypeDescriptor_GALGAS_ipic_31__38_SequentialInstruction) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA ;
}

//--------------------------------------------------------------------------------------------------
// @ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (void) :
GGS_ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::
init_21__21_ (const GGS_location & in_mInstructionLocation,
              const GGS_tableAccessOption & in_mOption,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * object = nullptr ;
  macroMyNew (object, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (inCompiler COMMA_THERE)) ;
  object->ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD_init_21__21_ (in_mInstructionLocation, in_mOption, inCompiler) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::
ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD_init_21__21_ (const GGS_location & in_mInstructionLocation,
                                                                   const GGS_tableAccessOption & in_mOption,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * inSourcePtr) :
GGS_ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_tableAccessOption GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::readProperty_mOption (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_tableAccessOption () ;
  }else{
    cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * p = (cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD) ;
    return p->mProperty_mOption ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ipic18_intermediate_instruction_TBLRD class
//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mOption () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (const GGS_location & in_mInstructionLocation,
                                                                                                                      const GGS_tableAccessOption & in_mOption,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOption () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::classDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD ;
}

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::description (String & ioString,
                                                                             const int32_t inIndentation) const {
  ioString.appendCString ("[@ipic18_intermediate_instruction_TBLRD:") ;
  mProperty_mInstructionLocation.description (ioString, inIndentation+1) ;
  ioString.appendCString (", ") ;
  mProperty_mOption.description (ioString, inIndentation+1) ;
  ioString.appendCString ("]") ;
}

//--------------------------------------------------------------------------------------------------

AbstractPtrClass * cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (mProperty_mInstructionLocation, mProperty_mOption, inCompiler COMMA_THERE)) ;
  return ptr ;
}


//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::printNonNullClassInstanceProperties (void) const {
    cPtr_ipic_31__38_SequentialInstruction::printNonNullClassInstanceProperties () ;
    mProperty_mOption.printNonNullClassInstanceProperties ("mOption") ;
  }
#endif

//--------------------------------------------------------------------------------------------------
//     @ipic18_intermediate_instruction_TBLRD generic code implementation
//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD ("ipic18_intermediate_instruction_TBLRD",
                                                                                                         & kTypeDescriptor_GALGAS_ipic_31__38_SequentialInstruction) ;

//--------------------------------------------------------------------------------------------------

const GALGAS_TypeDescriptor * GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::staticTypeDescriptor (void) const {
  return & kTypeDescriptor_GALGAS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD ;
}

//--------------------------------------------------------------------------------------------------
//
//Extension proc '@branchOverflowMap insertKey'
//
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (GGS_branchOverflowMap & ioObject,
                                const GGS_string constinArgument_inKey,
                                const GGS_string constinArgument_inValue,
                                Compiler * inCompiler
                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_branchOverflowMap temp_1 = ioObject ;
    test_0 = temp_1.readProperty_dictionary ().getter_contains (constinArgument_inKey COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 394)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS__5B_string_5D_ var_aList_14653 ;
      const GGS_branchOverflowMap temp_2 = ioObject ;
      temp_2.readProperty_dictionary ().method_searchKey (constinArgument_inKey, var_aList_14653, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 395)) ;
      {
      var_aList_14653.setter_append (constinArgument_inValue, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 396)) ;
      }
      ioObject.mProperty_dictionary.plusPlusAssignOperation (GGS_branchOverflowMapDictionary_2E_element::init_21__21_ (constinArgument_inKey, var_aList_14653, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 397)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 399)) ;
    temp_3.plusPlusAssignOperation (constinArgument_inValue  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 399)) ;
    ioObject.mProperty_dictionary.plusPlusAssignOperation (GGS_branchOverflowMapDictionary_2E_element::init_21__21_ (constinArgument_inKey, temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 399)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Abstract extension proc '@midrange_conditionExpression buildIPICinstructionForCondition'
//
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildIPICinstructionForCondition (cPtr_midrange_5F_conditionExpression * inObject,
                                                           const GGS_uint constin_inTotalBankCount,
                                                           const GGS_uint constin_inCurrentBank,
                                                           const GGS_registerTable constin_inRegisterTable,
                                                           const GGS_constantMap constin_inConstantMap,
                                                           GGS_uint & io_ioLocalLabelIndex,
                                                           const GGS_bool constin_inComplementaryBranch,
                                                           const GGS_location constin_inInstructionLocation,
                                                           const GGS_string constin_inTargetLabel,
                                                           GGS_midrange_5F_intermediate_5F_instructionList & io_ioGeneratedInstructionList,
                                                           GGS_string & io__5F_ioListFileContents,
                                                           GGS_stringset & io_ioUsedRegisters,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_midrange_5F_conditionExpression) ;
    inObject->method_buildIPICinstructionForCondition (constin_inTotalBankCount, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, io_ioLocalLabelIndex, constin_inComplementaryBranch, constin_inInstructionLocation, constin_inTargetLabel, io_ioGeneratedInstructionList, io__5F_ioListFileContents, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}
//--------------------------------------------------------------------------------------------------
//
//Extension proc '@ipic18Block performRelativesResolution'
//
//--------------------------------------------------------------------------------------------------

void extensionMethod_performRelativesResolution (const GGS_ipic_31__38_Block inObject,
                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                 const GGS_string constinArgument_inNextBlockLabel,
                                                 const GGS_uint constinArgument_inBlockStartAddress,
                                                 GGS_uint & ioArgument_ioConversionCount,
                                                 GGS_string & ioArgument_ioListFileContents,
                                                 GGS_ipic_31__38_Block & outArgument_outModifiedBlock,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outModifiedBlock.drop () ; // Release 'out' argument
  GGS_ipic_31__38_SequentialInstructionList var_modifiedInstructionList_372 = GGS_ipic_31__38_SequentialInstructionList::init (inCompiler COMMA_HERE) ;
  GGS_uint var_address_445 = constinArgument_inBlockStartAddress ;
  const GGS_ipic_31__38_Block temp_0 = inObject ;
  UpEnumerator_ipic_31__38_SequentialInstructionList enumerator_491 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_491.hasCurrentObject ()) {
    GGS_ipic_31__38_SequentialInstruction var_modifiedInstruction_732 ;
    const GGS_ipic_31__38_Block temp_1 = inObject ;
    callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_491.current (HERE).readProperty_mInstruction ().ptr (), var_address_445, temp_1.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedInstruction_732, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 17)) ;
    var_modifiedInstructionList_372.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionList_2E_element::init_21__21__21_ (var_modifiedInstruction_732, GGS_uint::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 25)), GGS_uint (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 25)) ;
    var_address_445 = var_address_445.add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_491.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 26)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 26)) ;
    enumerator_491.gotoNextObject () ;
  }
  GGS_ipic_31__38_AbstractBlockTerminator var_modifiedTerminator_1136 ;
  const GGS_ipic_31__38_Block temp_2 = inObject ;
  const GGS_ipic_31__38_Block temp_3 = inObject ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_AbstractBlockTerminator *) temp_2.readProperty_mTerminator ().ptr (), var_address_445, temp_3.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedTerminator_1136, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 29)) ;
  const GGS_ipic_31__38_Block temp_4 = inObject ;
  const GGS_ipic_31__38_Block temp_5 = inObject ;
  outArgument_outModifiedBlock = GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (temp_4.readProperty_mAddress (), temp_5.readProperty_mLabel (), var_modifiedInstructionList_372, var_modifiedTerminator_1136, GGS_uint::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 44)), GGS_uint (uint32_t (0U)), inCompiler COMMA_HERE) ;
}


//--------------------------------------------------------------------------------------------------
//  Extension Getter '@ipic18Block blockSize'
//--------------------------------------------------------------------------------------------------

GGS_uint extensionGetter_blockSize (const GGS_ipic_31__38_Block & inObject,
                                    const GGS_string & constinArgument_inNextBlockLabel,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_uint result_outResult ; // Returned variable
  const GGS_ipic_31__38_Block temp_0 = inObject ;
  result_outResult = callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_AbstractBlockTerminator *) temp_0.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 92)) ;
  const GGS_ipic_31__38_Block temp_1 = inObject ;
  UpEnumerator_ipic_31__38_SequentialInstructionList enumerator_2781 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_2781.hasCurrentObject ()) {
    result_outResult = result_outResult.add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_2781.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 94)) ;
    enumerator_2781.gotoNextObject () ;
  }
//---
  return result_outResult ;
}




//--------------------------------------------------------------------------------------------------
//
//Extension proc '@ipic18Block relativeBranchOverflow'
//
//--------------------------------------------------------------------------------------------------

void extensionMethod_relativeBranchOverflow (const GGS_ipic_31__38_Block inObject,
                                             const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                             const GGS_string constinArgument_inNextBlockLabel,
                                             const GGS_uint constinArgument_inBlockStartAddress,
                                             GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_uint var_address_6274 = constinArgument_inBlockStartAddress ;
  const GGS_ipic_31__38_Block temp_0 = inObject ;
  UpEnumerator_ipic_31__38_SequentialInstructionList enumerator_6320 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_6320.hasCurrentObject ()) {
    const GGS_ipic_31__38_Block temp_1 = inObject ;
    callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_6320.current (HERE).readProperty_mInstruction ().ptr (), var_address_6274, temp_1.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 201)) ;
    var_address_6274 = var_address_6274.add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_6320.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 207)) ;
    enumerator_6320.gotoNextObject () ;
  }
  const GGS_ipic_31__38_Block temp_2 = inObject ;
  const GGS_ipic_31__38_Block temp_3 = inObject ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_ipic_31__38_AbstractBlockTerminator *) temp_2.readProperty_mTerminator ().ptr (), var_address_6274, temp_3.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 210)) ;
}


//--------------------------------------------------------------------------------------------------

#include "MF_MemoryControl.h"
#include "C_galgas_CLI_Options.h"

#include "FileManager.h"

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------
//
//                             N O N    T E R M I N A L    N A M E S                                
//
//--------------------------------------------------------------------------------------------------

static const char * gNonTerminalNames_baseline_include_grammar [77] = {
  "<configuration_definition>",// Index 0
  "<ram_definition>",// Index 1
  "<constant_definition>",// Index 2
  "<register_parsing>",// Index 3
  "<optional_w_as_dest>",// Index 4
  "<bit_number_parsing>",// Index 5
  "<immediate_expression>",// Index 6
  "<section_list>",// Index 7
  "<baseline_instruction_list>",// Index 8
  "<baseline_routine_definition>",// Index 9
  "<baseline_structured_instruction>",// Index 10
  "<baseline_structured_if_instruction>",// Index 11
  "<baseline_simple_instruction>",// Index 12
  "<baseline_condition_factor>",// Index 13
  "<baseline_condition_expression>",// Index 14
  "<baseline_condition_term>",// Index 15
  "<declaration_in_ram>",// Index 16
  "<immediate_bitwise_term>",// Index 17
  "<immediate_bitwise_factor>",// Index 18
  "<immediate_term>",// Index 19
  "<immediate_factor>",// Index 20
  "<immediate_primary>",// Index 21
  "<select_baseline_5F_syntax_0>",// Index 22
  "<select_baseline_5F_syntax_1>",// Index 23
  "<select_baseline_5F_syntax_2>",// Index 24
  "<select_baseline_5F_syntax_3>",// Index 25
  "<select_baseline_5F_syntax_4>",// Index 26
  "<select_baseline_5F_syntax_5>",// Index 27
  "<select_baseline_5F_syntax_6>",// Index 28
  "<select_baseline_5F_syntax_7>",// Index 29
  "<select_baseline_5F_syntax_8>",// Index 30
  "<select_baseline_5F_syntax_9>",// Index 31
  "<select_baseline_5F_syntax_10>",// Index 32
  "<select_baseline_5F_syntax_11>",// Index 33
  "<select_baseline_5F_syntax_12>",// Index 34
  "<select_baseline_5F_syntax_13>",// Index 35
  "<select_baseline_5F_syntax_14>",// Index 36
  "<select_baseline_5F_syntax_15>",// Index 37
  "<select_baseline_5F_syntax_16>",// Index 38
  "<select_baseline_5F_syntax_17>",// Index 39
  "<select_baseline_5F_syntax_18>",// Index 40
  "<select_baseline_5F_syntax_19>",// Index 41
  "<select_baseline_5F_syntax_20>",// Index 42
  "<select_baseline_5F_syntax_21>",// Index 43
  "<select_baseline_5F_syntax_22>",// Index 44
  "<select_baseline_5F_syntax_23>",// Index 45
  "<select_baseline_5F_syntax_24>",// Index 46
  "<select_baseline_5F_syntax_25>",// Index 47
  "<select_baseline_5F_syntax_26>",// Index 48
  "<select_baseline_5F_syntax_27>",// Index 49
  "<select_baseline_5F_syntax_28>",// Index 50
  "<select_baseline_5F_syntax_29>",// Index 51
  "<select_baseline_5F_syntax_30>",// Index 52
  "<select_baseline_5F_syntax_31>",// Index 53
  "<select_baseline_5F_syntax_32>",// Index 54
  "<select_communs_0>",// Index 55
  "<select_communs_1>",// Index 56
  "<select_communs_2>",// Index 57
  "<select_communs_3>",// Index 58
  "<select_communs_4>",// Index 59
  "<select_communs_5>",// Index 60
  "<select_communs_6>",// Index 61
  "<select_communs_7>",// Index 62
  "<select_communs_8>",// Index 63
  "<select_communs_9>",// Index 64
  "<select_communs_10>",// Index 65
  "<select_communs_11>",// Index 66
  "<select_communs_12>",// Index 67
  "<select_communs_13>",// Index 68
  "<select_communs_14>",// Index 69
  "<select_communs_15>",// Index 70
  "<select_communs_16>",// Index 71
  "<select_communs_17>",// Index 72
  "<select_communs_18>",// Index 73
  "<select_communs_19>",// Index 74
  "<select_communs_20>",// Index 75
  "<>"// Index 76
} ;

//--------------------------------------------------------------------------------------------------
//
//                      S L R    A N A L Y Z E R    A C T I O N    T A B L E                        
//
//--------------------------------------------------------------------------------------------------

// Action tables handle shift and reduce actions:
//  - a shift action is (terminal_symbol, SHIFT (n)): if shifts to state n;
//  - the accept action is (terminal_symbol, ACCEPT);
//  - a reduce action is (terminal_symbol, REDUCE (n)); if reduces to state n.

static const int32_t gActionTable_baseline_include_grammar [] = {
// State S0 (index = 0)
  Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S1 (index = 15)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_SHIFT (13)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_SHIFT (14)
, BOTTOM_UP_END
// State S2 (index = 20)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (41)
, BOTTOM_UP_END
// State S3 (index = 23)
, Lexique_piccolo_5F_lexique::kToken__7B_, BOTTOM_UP_SHIFT (15)
, BOTTOM_UP_END
// State S4 (index = 26)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (16)
, BOTTOM_UP_END
// State S5 (index = 29)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (17)
, BOTTOM_UP_END
// State S6 (index = 32)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S7 (index = 47)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S8 (index = 62)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S9 (index = 77)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_ACCEPT
, BOTTOM_UP_END
// State S10 (index = 80)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S11 (index = 95)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (0)
, BOTTOM_UP_END
// State S12 (index = 98)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_SHIFT (22)
, BOTTOM_UP_END
// State S13 (index = 101)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (23)
, BOTTOM_UP_END
// State S14 (index = 104)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (24)
, BOTTOM_UP_END
// State S15 (index = 107)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (25)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (129)
, BOTTOM_UP_END
// State S16 (index = 112)
, Lexique_piccolo_5F_lexique::kToken__7B_, BOTTOM_UP_SHIFT (27)
, BOTTOM_UP_END
// State S17 (index = 115)
, Lexique_piccolo_5F_lexique::kToken__3D_, BOTTOM_UP_SHIFT (28)
, BOTTOM_UP_END
// State S18 (index = 118)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (29)
, BOTTOM_UP_END
// State S19 (index = 121)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (30)
, BOTTOM_UP_END
// State S20 (index = 124)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (31)
, BOTTOM_UP_END
// State S21 (index = 127)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (32)
, BOTTOM_UP_END
// State S22 (index = 130)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (29)
, BOTTOM_UP_END
// State S23 (index = 133)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (30)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (33)
, BOTTOM_UP_END
// State S24 (index = 150)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (32)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (35)
, BOTTOM_UP_END
// State S25 (index = 167)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (34)
, BOTTOM_UP_END
// State S26 (index = 170)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_SHIFT (35)
, BOTTOM_UP_END
// State S27 (index = 173)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (133)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (149)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_SHIFT (36)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_SHIFT (37)
, BOTTOM_UP_END
// State S28 (index = 182)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S29 (index = 195)
, Lexique_piccolo_5F_lexique::kToken_page, BOTTOM_UP_SHIFT (54)
, Lexique_piccolo_5F_lexique::kToken__7B_, BOTTOM_UP_REDUCE (42)
, BOTTOM_UP_END
// State S30 (index = 200)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (56)
, BOTTOM_UP_END
// State S31 (index = 203)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S32 (index = 218)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (58)
, BOTTOM_UP_END
// State S33 (index = 221)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_SHIFT (1)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (40)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_SHIFT (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_SHIFT (3)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_SHIFT (4)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_SHIFT (5)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (26)
, BOTTOM_UP_END
// State S34 (index = 236)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (60)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_string, BOTTOM_UP_SHIFT (61)
, BOTTOM_UP_END
// State S35 (index = 241)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (11)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (11)
, BOTTOM_UP_END
// State S36 (index = 256)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (134)
, BOTTOM_UP_END
// State S37 (index = 259)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (135)
, BOTTOM_UP_END
// State S38 (index = 262)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (133)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (149)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_SHIFT (36)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_SHIFT (37)
, BOTTOM_UP_END
// State S39 (index = 271)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_SHIFT (64)
, BOTTOM_UP_END
// State S40 (index = 274)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_SHIFT (65)
, BOTTOM_UP_END
// State S41 (index = 277)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (66)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (67)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (179)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (179)
, BOTTOM_UP_END
// State S42 (index = 414)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (174)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (174)
, BOTTOM_UP_END
// State S43 (index = 547)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S44 (index = 560)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S45 (index = 573)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S46 (index = 586)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (175)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (175)
, BOTTOM_UP_END
// State S47 (index = 719)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (14)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (14)
, BOTTOM_UP_END
// State S48 (index = 734)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_SHIFT (72)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_SHIFT (73)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (151)
, BOTTOM_UP_END
// State S49 (index = 839)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_SHIFT (75)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (154)
, BOTTOM_UP_END
// State S50 (index = 946)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_SHIFT (77)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_SHIFT (78)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (156)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_SHIFT (79)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_SHIFT (80)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_SHIFT (81)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_SHIFT (82)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (156)
, BOTTOM_UP_END
// State S51 (index = 1065)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (84)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_SHIFT (85)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_SHIFT (86)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_SHIFT (87)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (163)
, BOTTOM_UP_END
// State S52 (index = 1192)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_SHIFT (89)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (90)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_SHIFT (91)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (168)
, BOTTOM_UP_END
// State S53 (index = 1325)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (20)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (20)
, BOTTOM_UP_END
// State S54 (index = 1458)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (93)
, BOTTOM_UP_END
// State S55 (index = 1461)
, Lexique_piccolo_5F_lexique::kToken__7B_, BOTTOM_UP_SHIFT (94)
, BOTTOM_UP_END
// State S56 (index = 1464)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (30)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (33)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (33)
, BOTTOM_UP_END
// State S57 (index = 1481)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (27)
, BOTTOM_UP_END
// State S58 (index = 1484)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (32)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (35)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (35)
, BOTTOM_UP_END
// State S59 (index = 1501)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (28)
, BOTTOM_UP_END
// State S60 (index = 1504)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (131)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (131)
, BOTTOM_UP_END
// State S61 (index = 1509)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (132)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (132)
, BOTTOM_UP_END
// State S62 (index = 1514)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (25)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (129)
, BOTTOM_UP_END
// State S63 (index = 1519)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (150)
, BOTTOM_UP_END
// State S64 (index = 1522)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (98)
, BOTTOM_UP_END
// State S65 (index = 1525)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (13)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (13)
, BOTTOM_UP_END
// State S66 (index = 1540)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (99)
, BOTTOM_UP_END
// State S67 (index = 1543)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S68 (index = 1556)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (176)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (176)
, BOTTOM_UP_END
// State S69 (index = 1689)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_SHIFT (101)
, BOTTOM_UP_END
// State S70 (index = 1692)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (172)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (172)
, BOTTOM_UP_END
// State S71 (index = 1825)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (173)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (173)
, BOTTOM_UP_END
// State S72 (index = 1958)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S73 (index = 1971)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S74 (index = 1984)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (15)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (15)
, BOTTOM_UP_END
// State S75 (index = 2085)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S76 (index = 2098)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (16)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (16)
, BOTTOM_UP_END
// State S77 (index = 2203)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S78 (index = 2216)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S79 (index = 2229)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S80 (index = 2242)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S81 (index = 2255)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S82 (index = 2268)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S83 (index = 2281)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (17)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (17)
, BOTTOM_UP_END
// State S84 (index = 2388)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S85 (index = 2401)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S86 (index = 2414)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S87 (index = 2427)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S88 (index = 2440)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (18)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (18)
, BOTTOM_UP_END
// State S89 (index = 2559)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S90 (index = 2572)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S91 (index = 2585)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S92 (index = 2598)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (19)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (19)
, BOTTOM_UP_END
// State S93 (index = 2725)
, Lexique_piccolo_5F_lexique::kToken__7B_, BOTTOM_UP_REDUCE (43)
, BOTTOM_UP_END
// State S94 (index = 2728)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S95 (index = 2807)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (34)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (34)
, BOTTOM_UP_END
// State S96 (index = 2822)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (36)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (36)
, BOTTOM_UP_END
// State S97 (index = 2837)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (130)
, BOTTOM_UP_END
// State S98 (index = 2840)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (136)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (136)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_REDUCE (136)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_REDUCE (136)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (162)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (136)
, BOTTOM_UP_END
// State S99 (index = 2853)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (164)
, BOTTOM_UP_END
// State S100 (index = 2856)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_SHIFT (165)
, BOTTOM_UP_END
// State S101 (index = 2859)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (177)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (177)
, BOTTOM_UP_END
// State S102 (index = 2992)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_SHIFT (72)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_SHIFT (73)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (151)
, BOTTOM_UP_END
// State S103 (index = 3097)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_SHIFT (72)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (151)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_SHIFT (73)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (151)
, BOTTOM_UP_END
// State S104 (index = 3202)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_SHIFT (75)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (154)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (154)
, BOTTOM_UP_END
// State S105 (index = 3309)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (162)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (162)
, BOTTOM_UP_END
// State S106 (index = 3416)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (161)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (161)
, BOTTOM_UP_END
// State S107 (index = 3523)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (157)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (157)
, BOTTOM_UP_END
// State S108 (index = 3630)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (158)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (158)
, BOTTOM_UP_END
// State S109 (index = 3737)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (159)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (159)
, BOTTOM_UP_END
// State S110 (index = 3844)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (160)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (160)
, BOTTOM_UP_END
// State S111 (index = 3951)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (84)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_SHIFT (85)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_SHIFT (86)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_SHIFT (87)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (163)
, BOTTOM_UP_END
// State S112 (index = 4078)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (84)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_SHIFT (85)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_SHIFT (86)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_SHIFT (87)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (163)
, BOTTOM_UP_END
// State S113 (index = 4205)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (84)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_SHIFT (85)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_SHIFT (86)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_SHIFT (87)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (163)
, BOTTOM_UP_END
// State S114 (index = 4332)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (84)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (163)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_SHIFT (85)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_SHIFT (86)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_SHIFT (87)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (163)
, BOTTOM_UP_END
// State S115 (index = 4459)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_SHIFT (89)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (90)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_SHIFT (91)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (168)
, BOTTOM_UP_END
// State S116 (index = 4592)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_SHIFT (89)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (90)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_SHIFT (91)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (168)
, BOTTOM_UP_END
// State S117 (index = 4725)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_SHIFT (89)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (90)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (168)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_SHIFT (91)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (168)
, BOTTOM_UP_END
// State S118 (index = 4858)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (176)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (53)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (71)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (71)
, BOTTOM_UP_END
// State S119 (index = 4933)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (179)
, BOTTOM_UP_END
// State S120 (index = 4936)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (180)
, BOTTOM_UP_END
// State S121 (index = 4939)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (181)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (57)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (57)
, BOTTOM_UP_END
// State S122 (index = 5012)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (184)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (67)
, Lexique_piccolo_5F_lexique::kToken__21_, BOTTOM_UP_SHIFT (185)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (186)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (187)
, BOTTOM_UP_END
// State S123 (index = 5025)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (102)
, BOTTOM_UP_END
// State S124 (index = 5028)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (103)
, BOTTOM_UP_END
// State S125 (index = 5031)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (192)
, BOTTOM_UP_END
// State S126 (index = 5034)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (99)
, BOTTOM_UP_END
// State S127 (index = 5037)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (100)
, BOTTOM_UP_END
// State S128 (index = 5040)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (101)
, BOTTOM_UP_END
// State S129 (index = 5043)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (104)
, BOTTOM_UP_END
// State S130 (index = 5046)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (105)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_SHIFT (193)
, BOTTOM_UP_END
// State S131 (index = 5051)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (106)
, BOTTOM_UP_END
// State S132 (index = 5054)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (107)
, BOTTOM_UP_END
// State S133 (index = 5057)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (108)
, BOTTOM_UP_END
// State S134 (index = 5060)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (109)
, BOTTOM_UP_END
// State S135 (index = 5063)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (110)
, BOTTOM_UP_END
// State S136 (index = 5066)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (111)
, BOTTOM_UP_END
// State S137 (index = 5069)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (112)
, BOTTOM_UP_END
// State S138 (index = 5072)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (113)
, BOTTOM_UP_END
// State S139 (index = 5075)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (114)
, BOTTOM_UP_END
// State S140 (index = 5078)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (194)
, BOTTOM_UP_END
// State S141 (index = 5081)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (195)
, BOTTOM_UP_END
// State S142 (index = 5084)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (92)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (92)
, BOTTOM_UP_END
// State S143 (index = 5163)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (93)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (93)
, BOTTOM_UP_END
// State S144 (index = 5242)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (94)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (94)
, BOTTOM_UP_END
// State S145 (index = 5321)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (95)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (95)
, BOTTOM_UP_END
// State S146 (index = 5400)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (96)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (96)
, BOTTOM_UP_END
// State S147 (index = 5479)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (196)
, BOTTOM_UP_END
// State S148 (index = 5482)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (115)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_REDUCE (115)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (115)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (115)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_REDUCE (115)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_REDUCE (115)
, BOTTOM_UP_END
// State S149 (index = 5495)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (116)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_REDUCE (116)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (116)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (116)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_REDUCE (116)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_REDUCE (116)
, BOTTOM_UP_END
// State S150 (index = 5508)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (117)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_REDUCE (117)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (117)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (117)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_REDUCE (117)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_REDUCE (117)
, BOTTOM_UP_END
// State S151 (index = 5521)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (118)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_REDUCE (118)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (118)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (118)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_REDUCE (118)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_REDUCE (118)
, BOTTOM_UP_END
// State S152 (index = 5534)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_SHIFT (197)
, BOTTOM_UP_END
// State S153 (index = 5537)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S154 (index = 5616)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S155 (index = 5695)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (1)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (1)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (1)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (1)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (1)
, BOTTOM_UP_END
// State S156 (index = 5706)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (3)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (3)
, BOTTOM_UP_END
// State S157 (index = 5785)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (5)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (5)
, BOTTOM_UP_END
// State S158 (index = 5864)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S159 (index = 5867)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S160 (index = 5870)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S161 (index = 5873)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S162 (index = 5886)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S163 (index = 5899)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (138)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (138)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_REDUCE (138)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_REDUCE (138)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_SHIFT (205)
, BOTTOM_UP_END
// State S164 (index = 5910)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S165 (index = 5923)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (180)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (180)
, BOTTOM_UP_END
// State S166 (index = 6056)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (152)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (152)
, BOTTOM_UP_END
// State S167 (index = 6157)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (153)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (153)
, BOTTOM_UP_END
// State S168 (index = 6258)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (155)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (155)
, BOTTOM_UP_END
// State S169 (index = 6363)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (165)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (165)
, BOTTOM_UP_END
// State S170 (index = 6482)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (164)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (164)
, BOTTOM_UP_END
// State S171 (index = 6601)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (166)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (166)
, BOTTOM_UP_END
// State S172 (index = 6720)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (167)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (167)
, BOTTOM_UP_END
// State S173 (index = 6839)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (169)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (169)
, BOTTOM_UP_END
// State S174 (index = 6966)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (171)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (171)
, BOTTOM_UP_END
// State S175 (index = 7093)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (170)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (170)
, BOTTOM_UP_END
// State S176 (index = 7220)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (54)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (72)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (72)
, BOTTOM_UP_END
// State S177 (index = 7293)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (208)
, BOTTOM_UP_END
// State S178 (index = 7296)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S179 (index = 7375)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (45)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (45)
, BOTTOM_UP_END
// State S180 (index = 7454)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (46)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (46)
, BOTTOM_UP_END
// State S181 (index = 7533)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (58)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (58)
, BOTTOM_UP_END
// State S182 (index = 7604)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S183 (index = 7683)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (183)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (211)
, BOTTOM_UP_END
// State S184 (index = 7770)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (68)
, BOTTOM_UP_END
// State S185 (index = 7773)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S186 (index = 7776)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (63)
, BOTTOM_UP_END
// State S187 (index = 7779)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (64)
, BOTTOM_UP_END
// State S188 (index = 7782)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_SHIFT (214)
, BOTTOM_UP_END
// State S189 (index = 7785)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (215)
, BOTTOM_UP_END
// State S190 (index = 7788)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S191 (index = 7791)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, BOTTOM_UP_END
// State S192 (index = 7794)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (52)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (52)
, BOTTOM_UP_END
// State S193 (index = 7873)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (220)
, BOTTOM_UP_END
// State S194 (index = 7876)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (90)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (90)
, BOTTOM_UP_END
// State S195 (index = 7955)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (91)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (91)
, BOTTOM_UP_END
// State S196 (index = 8034)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (97)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (97)
, BOTTOM_UP_END
// State S197 (index = 8113)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (2)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (2)
, BOTTOM_UP_END
// State S198 (index = 8128)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (39)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (39)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (39)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (39)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (39)
, BOTTOM_UP_END
// State S199 (index = 8139)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (38)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (38)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (38)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (38)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (38)
, BOTTOM_UP_END
// State S200 (index = 8150)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (221)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (187)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (187)
, BOTTOM_UP_END
// State S201 (index = 8231)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (88)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (88)
, BOTTOM_UP_END
// State S202 (index = 8310)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_SHIFT (224)
, BOTTOM_UP_END
// State S203 (index = 8313)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (98)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (98)
, BOTTOM_UP_END
// State S204 (index = 8392)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_SHIFT (225)
, BOTTOM_UP_END
// State S205 (index = 8395)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (226)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (227)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (228)
, BOTTOM_UP_END
// State S206 (index = 8402)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (12)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (12)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_REDUCE (12)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_REDUCE (12)
, BOTTOM_UP_END
// State S207 (index = 8411)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (230)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (181)
, BOTTOM_UP_END
// State S208 (index = 8416)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (232)
, BOTTOM_UP_END
// State S209 (index = 8419)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_SHIFT (233)
, BOTTOM_UP_END
// State S210 (index = 8422)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_SHIFT (234)
, BOTTOM_UP_END
// State S211 (index = 8425)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S212 (index = 8438)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (21)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (21)
, BOTTOM_UP_END
// State S213 (index = 8523)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_SHIFT (236)
, BOTTOM_UP_END
// State S214 (index = 8526)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (237)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (238)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (239)
, BOTTOM_UP_END
// State S215 (index = 8533)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S216 (index = 8590)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (65)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (242)
, BOTTOM_UP_END
// State S217 (index = 8595)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, Lexique_piccolo_5F_lexique::kToken__21_, BOTTOM_UP_SHIFT (244)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (245)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (246)
, BOTTOM_UP_END
// State S218 (index = 8606)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_SHIFT (253)
, BOTTOM_UP_END
// State S219 (index = 8609)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S220 (index = 8688)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S221 (index = 8691)
, Lexique_piccolo_5F_lexique::kToken_w, BOTTOM_UP_SHIFT (256)
, BOTTOM_UP_END
// State S222 (index = 8694)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (86)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (86)
, BOTTOM_UP_END
// State S223 (index = 8773)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (25)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (25)
, BOTTOM_UP_END
// State S224 (index = 8852)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (237)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (238)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (239)
, BOTTOM_UP_END
// State S225 (index = 8859)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (137)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (137)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_REDUCE (137)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_REDUCE (137)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (137)
, BOTTOM_UP_END
// State S226 (index = 8870)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (147)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (258)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (147)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (147)
, BOTTOM_UP_END
// State S227 (index = 8879)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (144)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (144)
, BOTTOM_UP_END
// State S228 (index = 8884)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (143)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (143)
, BOTTOM_UP_END
// State S229 (index = 8889)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (260)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (140)
, BOTTOM_UP_END
// State S230 (index = 8894)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (262)
, BOTTOM_UP_END
// State S231 (index = 8897)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_SHIFT (263)
, BOTTOM_UP_END
// State S232 (index = 8900)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (264)
, BOTTOM_UP_END
// State S233 (index = 8903)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (265)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (75)
, BOTTOM_UP_END
// State S234 (index = 8908)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (267)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (59)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (59)
, BOTTOM_UP_END
// State S235 (index = 8989)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_SHIFT (269)
, BOTTOM_UP_END
// State S236 (index = 8992)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (237)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (238)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (239)
, BOTTOM_UP_END
// State S237 (index = 8999)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (185)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (271)
, BOTTOM_UP_END
// State S238 (index = 9088)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (23)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (23)
, BOTTOM_UP_END
// State S239 (index = 9175)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S240 (index = 9188)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (62)
, BOTTOM_UP_END
// State S241 (index = 9191)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (48)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (48)
, BOTTOM_UP_END
// State S242 (index = 9270)
, Lexique_piccolo_5F_lexique::kToken_w, BOTTOM_UP_SHIFT (274)
, BOTTOM_UP_END
// State S243 (index = 9273)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (275)
, BOTTOM_UP_END
// State S244 (index = 9276)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, Lexique_piccolo_5F_lexique::kToken__21_, BOTTOM_UP_SHIFT (244)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (245)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (246)
, BOTTOM_UP_END
// State S245 (index = 9287)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (122)
, BOTTOM_UP_END
// State S246 (index = 9290)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (121)
, BOTTOM_UP_END
// State S247 (index = 9293)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_SHIFT (277)
, BOTTOM_UP_END
// State S248 (index = 9296)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (127)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (127)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_SHIFT (278)
, BOTTOM_UP_END
// State S249 (index = 9303)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (7)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (7)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (7)
, BOTTOM_UP_END
// State S250 (index = 9310)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (125)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_SHIFT (280)
, BOTTOM_UP_END
// State S251 (index = 9315)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (8)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (8)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (8)
, BOTTOM_UP_END
// State S252 (index = 9322)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, BOTTOM_UP_END
// State S253 (index = 9325)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (283)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (69)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (69)
, BOTTOM_UP_END
// State S254 (index = 9406)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (79)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_SHIFT (285)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_SHIFT (286)
, BOTTOM_UP_END
// State S255 (index = 9413)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (87)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (87)
, BOTTOM_UP_END
// State S256 (index = 9492)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (188)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (188)
, BOTTOM_UP_END
// State S257 (index = 9571)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (89)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (89)
, BOTTOM_UP_END
// State S258 (index = 9650)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (288)
, BOTTOM_UP_END
// State S259 (index = 9653)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (145)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (289)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (145)
, BOTTOM_UP_END
// State S260 (index = 9660)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (226)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (227)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (228)
, BOTTOM_UP_END
// State S261 (index = 9667)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_SHIFT (292)
, BOTTOM_UP_END
// State S262 (index = 9670)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (293)
, BOTTOM_UP_END
// State S263 (index = 9673)
, Lexique_piccolo_5F_lexique::kToken_unused, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_routine, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_noreturn, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2A_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_configuration, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3C_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_ram, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_const, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__5E_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3D__3D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__21__3D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3E__3D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3C__3D_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__2B_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3C__3C_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__3E__3E_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken__25_, BOTTOM_UP_REDUCE (178)
, Lexique_piccolo_5F_lexique::kToken_, BOTTOM_UP_REDUCE (178)
, BOTTOM_UP_END
// State S264 (index = 9806)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S265 (index = 9819)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (76)
, BOTTOM_UP_END
// State S266 (index = 9822)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, BOTTOM_UP_END
// State S267 (index = 9825)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (60)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (60)
, BOTTOM_UP_END
// State S268 (index = 9904)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (47)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (47)
, BOTTOM_UP_END
// State S269 (index = 9983)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken__2E_, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (184)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (184)
, BOTTOM_UP_END
// State S270 (index = 10068)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (61)
, BOTTOM_UP_END
// State S271 (index = 10071)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (296)
, BOTTOM_UP_END
// State S272 (index = 10074)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (22)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (22)
, BOTTOM_UP_END
// State S273 (index = 10161)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_SHIFT (297)
, BOTTOM_UP_END
// State S274 (index = 10164)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (66)
, BOTTOM_UP_END
// State S275 (index = 10167)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_SHIFT (298)
, BOTTOM_UP_END
// State S276 (index = 10170)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (6)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (6)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (6)
, BOTTOM_UP_END
// State S277 (index = 10177)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (237)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (238)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (239)
, BOTTOM_UP_END
// State S278 (index = 10184)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, Lexique_piccolo_5F_lexique::kToken__21_, BOTTOM_UP_SHIFT (244)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (245)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (246)
, BOTTOM_UP_END
// State S279 (index = 10195)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (10)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (10)
, BOTTOM_UP_END
// State S280 (index = 10200)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (183)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, Lexique_piccolo_5F_lexique::kToken__21_, BOTTOM_UP_SHIFT (244)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (245)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (246)
, BOTTOM_UP_END
// State S281 (index = 10211)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_SHIFT (302)
, BOTTOM_UP_END
// State S282 (index = 10214)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (123)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (303)
, BOTTOM_UP_END
// State S283 (index = 10219)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (70)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (70)
, BOTTOM_UP_END
// State S284 (index = 10298)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (50)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (50)
, BOTTOM_UP_END
// State S285 (index = 10377)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (305)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (82)
, BOTTOM_UP_END
// State S286 (index = 10382)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (307)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (84)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (84)
, BOTTOM_UP_END
// State S287 (index = 10455)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (4)
, BOTTOM_UP_END
// State S288 (index = 10458)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_SHIFT (309)
, BOTTOM_UP_END
// State S289 (index = 10461)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (310)
, BOTTOM_UP_END
// State S290 (index = 10464)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (142)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (142)
, BOTTOM_UP_END
// State S291 (index = 10469)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (260)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (140)
, BOTTOM_UP_END
// State S292 (index = 10474)
, Lexique_piccolo_5F_lexique::kToken_byte, BOTTOM_UP_REDUCE (139)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (139)
, Lexique_piccolo_5F_lexique::kToken_protected, BOTTOM_UP_REDUCE (139)
, Lexique_piccolo_5F_lexique::kToken_private, BOTTOM_UP_REDUCE (139)
, BOTTOM_UP_END
// State S293 (index = 10483)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S294 (index = 10496)
, Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_, BOTTOM_UP_SHIFT (313)
, BOTTOM_UP_END
// State S295 (index = 10499)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S296 (index = 10578)
, Lexique_piccolo_5F_lexique::kToken__5D_, BOTTOM_UP_SHIFT (315)
, BOTTOM_UP_END
// State S297 (index = 10581)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (24)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (24)
, BOTTOM_UP_END
// State S298 (index = 10668)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S299 (index = 10725)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (120)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (120)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (120)
, BOTTOM_UP_END
// State S300 (index = 10732)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (127)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (127)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_SHIFT (278)
, BOTTOM_UP_END
// State S301 (index = 10739)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (125)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_SHIFT (280)
, BOTTOM_UP_END
// State S302 (index = 10744)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (9)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (9)
, BOTTOM_UP_END
// State S303 (index = 10827)
, Lexique_piccolo_5F_lexique::kToken_w, BOTTOM_UP_SHIFT (319)
, BOTTOM_UP_END
// State S304 (index = 10830)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (320)
, BOTTOM_UP_END
// State S305 (index = 10833)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (83)
, BOTTOM_UP_END
// State S306 (index = 10836)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, BOTTOM_UP_END
// State S307 (index = 10839)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (85)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (85)
, BOTTOM_UP_END
// State S308 (index = 10910)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S309 (index = 10989)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (148)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (148)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (148)
, BOTTOM_UP_END
// State S310 (index = 10996)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (147)
, Lexique_piccolo_5F_lexique::kToken__5B_, BOTTOM_UP_SHIFT (258)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_REDUCE (147)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (147)
, BOTTOM_UP_END
// State S311 (index = 11005)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (141)
, BOTTOM_UP_END
// State S312 (index = 11008)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_SHIFT (230)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (181)
, BOTTOM_UP_END
// State S313 (index = 11013)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_SHIFT (41)
, Lexique_piccolo_5F_lexique::kToken_integer, BOTTOM_UP_SHIFT (42)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (43)
, Lexique_piccolo_5F_lexique::kToken__2D_, BOTTOM_UP_SHIFT (44)
, Lexique_piccolo_5F_lexique::kToken__7E_, BOTTOM_UP_SHIFT (45)
, Lexique_piccolo_5F_lexique::kToken_literal_5F_char, BOTTOM_UP_SHIFT (46)
, BOTTOM_UP_END
// State S314 (index = 11026)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (73)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_SHIFT (326)
, BOTTOM_UP_END
// State S315 (index = 11031)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken__3A_, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (186)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (186)
, BOTTOM_UP_END
// State S316 (index = 11118)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (49)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (49)
, BOTTOM_UP_END
// State S317 (index = 11197)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (128)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (128)
, BOTTOM_UP_END
// State S318 (index = 11202)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (126)
, BOTTOM_UP_END
// State S319 (index = 11205)
, Lexique_piccolo_5F_lexique::kToken_identifier, BOTTOM_UP_REDUCE (124)
, BOTTOM_UP_END
// State S320 (index = 11208)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (119)
, Lexique_piccolo_5F_lexique::kToken__7C_, BOTTOM_UP_REDUCE (119)
, Lexique_piccolo_5F_lexique::kToken__26_, BOTTOM_UP_REDUCE (119)
, BOTTOM_UP_END
// State S321 (index = 11215)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (80)
, BOTTOM_UP_END
// State S322 (index = 11218)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (81)
, BOTTOM_UP_END
// State S323 (index = 11221)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (145)
, Lexique_piccolo_5F_lexique::kToken__2F_, BOTTOM_UP_SHIFT (289)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (145)
, BOTTOM_UP_END
// State S324 (index = 11228)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_REDUCE (182)
, BOTTOM_UP_END
// State S325 (index = 11231)
, Lexique_piccolo_5F_lexique::kToken__29_, BOTTOM_UP_SHIFT (329)
, BOTTOM_UP_END
// State S326 (index = 11234)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (265)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_REDUCE (75)
, BOTTOM_UP_END
// State S327 (index = 11239)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_SHIFT (331)
, BOTTOM_UP_END
// State S328 (index = 11242)
, Lexique_piccolo_5F_lexique::kToken__2C_, BOTTOM_UP_REDUCE (146)
, Lexique_piccolo_5F_lexique::kToken__3E_, BOTTOM_UP_REDUCE (146)
, BOTTOM_UP_END
// State S329 (index = 11247)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S330 (index = 11326)
, Lexique_piccolo_5F_lexique::kToken__28_, BOTTOM_UP_SHIFT (217)
, BOTTOM_UP_END
// State S331 (index = 11329)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (334)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (77)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (77)
, BOTTOM_UP_END
// State S332 (index = 11410)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_SHIFT (336)
, BOTTOM_UP_END
// State S333 (index = 11413)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_SHIFT (118)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_SHIFT (119)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_SHIFT (120)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_SHIFT (121)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_SHIFT (122)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_SHIFT (123)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_SHIFT (124)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_SHIFT (125)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (37)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_SHIFT (126)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_SHIFT (127)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_SHIFT (128)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_SHIFT (129)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_SHIFT (130)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_SHIFT (131)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_SHIFT (132)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_SHIFT (133)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_SHIFT (134)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_SHIFT (135)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_SHIFT (136)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_SHIFT (137)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_SHIFT (138)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_SHIFT (139)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_SHIFT (140)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_SHIFT (141)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_SHIFT (142)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_SHIFT (143)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_SHIFT (144)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_SHIFT (145)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_SHIFT (146)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_SHIFT (147)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_SHIFT (148)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_SHIFT (149)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_SHIFT (150)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_SHIFT (151)
, BOTTOM_UP_END
// State S334 (index = 11492)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (78)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (78)
, BOTTOM_UP_END
// State S335 (index = 11571)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (51)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (51)
, BOTTOM_UP_END
// State S336 (index = 11650)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_label, BOTTOM_UP_SHIFT (338)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (55)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (55)
, BOTTOM_UP_END
// State S337 (index = 11731)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (73)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_SHIFT (326)
, BOTTOM_UP_END
// State S338 (index = 11736)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (56)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (56)
, BOTTOM_UP_END
// State S339 (index = 11815)
, Lexique_piccolo_5F_lexique::kToken__7D_, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_do, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_jump, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_jsr, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_forever, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_if, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_decf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_incf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_while, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_mnop, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_elsif, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_else, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_addwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_andwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_comf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_iorwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_movf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_rlf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_rrf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_subwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_swapf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_xorwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_clrf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_movwf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_bcf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_bsf, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_goto, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_call, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_clrw, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_clrwdt, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_nop, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_option, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_sleep, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_tris, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_andlw, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_iorlw, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_movlw, BOTTOM_UP_REDUCE (44)
, Lexique_piccolo_5F_lexique::kToken_xorlw, BOTTOM_UP_REDUCE (44)
, BOTTOM_UP_END
// State S340 (index = 11894)
, Lexique_piccolo_5F_lexique::kToken_end, BOTTOM_UP_REDUCE (74)
, BOTTOM_UP_END} ;

static const uint32_t gActionTableIndex_baseline_include_grammar [341] = {
  0  // S0
, 15  // S1
, 20  // S2
, 23  // S3
, 26  // S4
, 29  // S5
, 32  // S6
, 47  // S7
, 62  // S8
, 77  // S9
, 80  // S10
, 95  // S11
, 98  // S12
, 101  // S13
, 104  // S14
, 107  // S15
, 112  // S16
, 115  // S17
, 118  // S18
, 121  // S19
, 124  // S20
, 127  // S21
, 130  // S22
, 133  // S23
, 150  // S24
, 167  // S25
, 170  // S26
, 173  // S27
, 182  // S28
, 195  // S29
, 200  // S30
, 203  // S31
, 218  // S32
, 221  // S33
, 236  // S34
, 241  // S35
, 256  // S36
, 259  // S37
, 262  // S38
, 271  // S39
, 274  // S40
, 277  // S41
, 414  // S42
, 547  // S43
, 560  // S44
, 573  // S45
, 586  // S46
, 719  // S47
, 734  // S48
, 839  // S49
, 946  // S50
, 1065  // S51
, 1192  // S52
, 1325  // S53
, 1458  // S54
, 1461  // S55
, 1464  // S56
, 1481  // S57
, 1484  // S58
, 1501  // S59
, 1504  // S60
, 1509  // S61
, 1514  // S62
, 1519  // S63
, 1522  // S64
, 1525  // S65
, 1540  // S66
, 1543  // S67
, 1556  // S68
, 1689  // S69
, 1692  // S70
, 1825  // S71
, 1958  // S72
, 1971  // S73
, 1984  // S74
, 2085  // S75
, 2098  // S76
, 2203  // S77
, 2216  // S78
, 2229  // S79
, 2242  // S80
, 2255  // S81
, 2268  // S82
, 2281  // S83
, 2388  // S84
, 2401  // S85
, 2414  // S86
, 2427  // S87
, 2440  // S88
, 2559  // S89
, 2572  // S90
, 2585  // S91
, 2598  // S92
, 2725  // S93
, 2728  // S94
, 2807  // S95
, 2822  // S96
, 2837  // S97
, 2840  // S98
, 2853  // S99
, 2856  // S100
, 2859  // S101
, 2992  // S102
, 3097  // S103
, 3202  // S104
, 3309  // S105
, 3416  // S106
, 3523  // S107
, 3630  // S108
, 3737  // S109
, 3844  // S110
, 3951  // S111
, 4078  // S112
, 4205  // S113
, 4332  // S114
, 4459  // S115
, 4592  // S116
, 4725  // S117
, 4858  // S118
, 4933  // S119
, 4936  // S120
, 4939  // S121
, 5012  // S122
, 5025  // S123
, 5028  // S124
, 5031  // S125
, 5034  // S126
, 5037  // S127
, 5040  // S128
, 5043  // S129
, 5046  // S130
, 5051  // S131
, 5054  // S132
, 5057  // S133
, 5060  // S134
, 5063  // S135
, 5066  // S136
, 5069  // S137
, 5072  // S138
, 5075  // S139
, 5078  // S140
, 5081  // S141
, 5084  // S142
, 5163  // S143
, 5242  // S144
, 5321  // S145
, 5400  // S146
, 5479  // S147
, 5482  // S148
, 5495  // S149
, 5508  // S150
, 5521  // S151
, 5534  // S152
, 5537  // S153
, 5616  // S154
, 5695  // S155
, 5706  // S156
, 5785  // S157
, 5864  // S158
, 5867  // S159
, 5870  // S160
, 5873  // S161
, 5886  // S162
, 5899  // S163
, 5910  // S164
, 5923  // S165
, 6056  // S166
, 6157  // S167
, 6258  // S168
, 6363  // S169
, 6482  // S170
, 6601  // S171
, 6720  // S172
, 6839  // S173
, 6966  // S174
, 7093  // S175
, 7220  // S176
, 7293  // S177
, 7296  // S178
, 7375  // S179
, 7454  // S180
, 7533  // S181
, 7604  // S182
, 7683  // S183
, 7770  // S184
, 7773  // S185
, 7776  // S186
, 7779  // S187
, 7782  // S188
, 7785  // S189
, 7788  // S190
, 7791  // S191
, 7794  // S192
, 7873  // S193
, 7876  // S194
, 7955  // S195
, 8034  // S196
, 8113  // S197
, 8128  // S198
, 8139  // S199
, 8150  // S200
, 8231  // S201
, 8310  // S202
, 8313  // S203
, 8392  // S204
, 8395  // S205
, 8402  // S206
, 8411  // S207
, 8416  // S208
, 8419  // S209
, 8422  // S210
, 8425  // S211
, 8438  // S212
, 8523  // S213
, 8526  // S214
, 8533  // S215
, 8590  // S216
, 8595  // S217
, 8606  // S218
, 8609  // S219
, 8688  // S220
, 8691  // S221
, 8694  // S222
, 8773  // S223
, 8852  // S224
, 8859  // S225
, 8870  // S226
, 8879  // S227
, 8884  // S228
, 8889  // S229
, 8894  // S230
, 8897  // S231
, 8900  // S232
, 8903  // S233
, 8908  // S234
, 8989  // S235
, 8992  // S236
, 8999  // S237
, 9088  // S238
, 9175  // S239
, 9188  // S240
, 9191  // S241
, 9270  // S242
, 9273  // S243
, 9276  // S244
, 9287  // S245
, 9290  // S246
, 9293  // S247
, 9296  // S248
, 9303  // S249
, 9310  // S250
, 9315  // S251
, 9322  // S252
, 9325  // S253
, 9406  // S254
, 9413  // S255
, 9492  // S256
, 9571  // S257
, 9650  // S258
, 9653  // S259
, 9660  // S260
, 9667  // S261
, 9670  // S262
, 9673  // S263
, 9806  // S264
, 9819  // S265
, 9822  // S266
, 9825  // S267
, 9904  // S268
, 9983  // S269
, 10068  // S270
, 10071  // S271
, 10074  // S272
, 10161  // S273
, 10164  // S274
, 10167  // S275
, 10170  // S276
, 10177  // S277
, 10184  // S278
, 10195  // S279
, 10200  // S280
, 10211  // S281
, 10214  // S282
, 10219  // S283
, 10298  // S284
, 10377  // S285
, 10382  // S286
, 10455  // S287
, 10458  // S288
, 10461  // S289
, 10464  // S290
, 10469  // S291
, 10474  // S292
, 10483  // S293
, 10496  // S294
, 10499  // S295
, 10578  // S296
, 10581  // S297
, 10668  // S298
, 10725  // S299
, 10732  // S300
, 10739  // S301
, 10744  // S302
, 10827  // S303
, 10830  // S304
, 10833  // S305
, 10836  // S306
, 10839  // S307
, 10910  // S308
, 10989  // S309
, 10996  // S310
, 11005  // S311
, 11008  // S312
, 11013  // S313
, 11026  // S314
, 11031  // S315
, 11118  // S316
, 11197  // S317
, 11202  // S318
, 11205  // S319
, 11208  // S320
, 11215  // S321
, 11218  // S322
, 11221  // S323
, 11228  // S324
, 11231  // S325
, 11234  // S326
, 11239  // S327
, 11242  // S328
, 11247  // S329
, 11326  // S330
, 11329  // S331
, 11410  // S332
, 11413  // S333
, 11492  // S334
, 11571  // S335
, 11650  // S336
, 11731  // S337
, 11736  // S338
, 11815  // S339
, 11894  // S340
} ;

//--------------------------------------------------------------------------------------------------
//
//                                  SLR states successors table                                     
//
//--------------------------------------------------------------------------------------------------

// Successor tables handle non terminal successors ;
// an entry is (non_terminal_symbol, n) ; successor is state n.

static const int32_t gSuccessorTable_baseline_include_grammar_0 [15] = {0, 6,
  1, 7,
  2, 8,
  7, 9,
  9, 10,
  22, 11,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_6 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 18,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_7 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 19,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_8 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 20,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_10 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 21,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_15 [3] = {55, 26, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_23 [3] = {23, 31, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_24 [3] = {24, 33, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_27 [7] = {16, 38,
  57, 39,
  64, 40, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_28 [15] = {6, 47,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_29 [3] = {27, 55, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_31 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 57,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_33 [13] = {0, 6,
  1, 7,
  2, 8,
  9, 10,
  22, 59,
  26, 12, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_34 [3] = {56, 62, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_38 [7] = {16, 38,
  57, 39,
  64, 63, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_41 [3] = {71, 68, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_43 [15] = {6, 69,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_44 [5] = {21, 70,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_45 [5] = {21, 71,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_48 [3] = {65, 74, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_49 [3] = {66, 76, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_50 [3] = {67, 83, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_51 [3] = {68, 88, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_52 [3] = {69, 92, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_56 [3] = {23, 95, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_58 [3] = {24, 96, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_62 [3] = {55, 97, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_67 [15] = {6, 100,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_72 [13] = {17, 102,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_73 [13] = {17, 103,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_75 [11] = {18, 104,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_77 [9] = {19, 105,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_78 [9] = {19, 106,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_79 [9] = {19, 107,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_80 [9] = {19, 108,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_81 [9] = {19, 109,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_82 [9] = {19, 110,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_84 [7] = {20, 111,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_85 [7] = {20, 112,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_86 [7] = {20, 113,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_87 [7] = {20, 114,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_89 [5] = {21, 115,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_90 [5] = {21, 116,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_91 [5] = {21, 117,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_94 [21] = {8, 152,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_98 [3] = {58, 163, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_102 [3] = {65, 166, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_103 [3] = {65, 167, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_104 [3] = {66, 168, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_111 [3] = {68, 169, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_112 [3] = {68, 170, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_113 [3] = {68, 171, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_114 [3] = {68, 172, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_115 [3] = {69, 173, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_116 [3] = {69, 174, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_117 [3] = {69, 175, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_118 [5] = {29, 177,
  38, 178, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_121 [3] = {31, 182, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_122 [9] = {3, 188,
  33, 189,
  34, 190,
  36, 191, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_153 [19] = {10, 153,
  12, 154,
  25, 198,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_154 [19] = {10, 153,
  12, 154,
  25, 199,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_158 [3] = {3, 200, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_159 [3] = {3, 201, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_160 [3] = {3, 202, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_161 [15] = {6, 203,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_162 [15] = {6, 204,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_163 [3] = {59, 206, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_164 [15] = {6, 207,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_178 [21] = {8, 209,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_182 [21] = {8, 210,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_183 [3] = {73, 212, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_185 [3] = {3, 213, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_190 [3] = {3, 216, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_191 [5] = {11, 218,
  14, 219, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_200 [5] = {4, 222,
  75, 223, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_205 [3] = {61, 229, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_207 [3] = {72, 231, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_211 [15] = {6, 235,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_214 [3] = {5, 240, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_215 [13] = {12, 241,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_216 [3] = {35, 243, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_217 [13] = {3, 247,
  13, 248,
  14, 249,
  15, 250,
  50, 251,
  51, 252, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_219 [21] = {8, 254,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_220 [3] = {3, 255, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_224 [3] = {5, 257, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_226 [3] = {63, 259, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_229 [3] = {60, 261, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_233 [3] = {40, 266, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_234 [3] = {32, 268, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_236 [3] = {5, 270, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_237 [3] = {74, 272, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_239 [15] = {6, 273,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_244 [11] = {3, 247,
  13, 276,
  14, 249,
  50, 251,
  51, 252, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_248 [3] = {54, 279, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_250 [3] = {53, 281, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_252 [3] = {3, 282, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_253 [3] = {37, 284, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_254 [3] = {42, 287, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_259 [3] = {62, 290, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_260 [3] = {61, 291, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_264 [15] = {6, 294,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_266 [3] = {14, 295, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_277 [3] = {5, 299, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_278 [11] = {3, 247,
  13, 300,
  14, 249,
  50, 251,
  51, 252, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_280 [13] = {3, 247,
  13, 248,
  14, 249,
  15, 301,
  50, 251,
  51, 252, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_282 [3] = {52, 304, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_285 [3] = {43, 306, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_286 [3] = {44, 308, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_291 [3] = {60, 311, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_293 [15] = {6, 312,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_295 [21] = {8, 314,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_298 [13] = {12, 316,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_300 [3] = {54, 317, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_301 [3] = {53, 318, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_306 [5] = {11, 321,
  14, 219, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_308 [21] = {8, 322,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_310 [3] = {63, 323, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_312 [3] = {72, 324, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_313 [15] = {6, 325,
  17, 48,
  18, 49,
  19, 50,
  20, 51,
  21, 52,
  70, 53, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_314 [3] = {39, 327, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_323 [3] = {62, 328, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_326 [3] = {40, 330, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_329 [21] = {8, 332,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_330 [3] = {14, 333, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_331 [3] = {41, 335, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_333 [21] = {8, 337,
  10, 153,
  12, 154,
  25, 155,
  28, 156,
  45, 157,
  46, 158,
  47, 159,
  48, 160,
  49, 161, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_336 [3] = {30, 339, -1} ;

static const int32_t gSuccessorTable_baseline_include_grammar_337 [3] = {39, 340, -1} ;

static const int32_t * gSuccessorTable_baseline_include_grammar [341] = {
gSuccessorTable_baseline_include_grammar_0, nullptr, nullptr, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_6, gSuccessorTable_baseline_include_grammar_7, 
  gSuccessorTable_baseline_include_grammar_8, nullptr, gSuccessorTable_baseline_include_grammar_10, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_15, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_23, 
  gSuccessorTable_baseline_include_grammar_24, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_27, 
  gSuccessorTable_baseline_include_grammar_28, gSuccessorTable_baseline_include_grammar_29, nullptr, gSuccessorTable_baseline_include_grammar_31, 
  nullptr, gSuccessorTable_baseline_include_grammar_33, gSuccessorTable_baseline_include_grammar_34, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_38, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_41, nullptr, gSuccessorTable_baseline_include_grammar_43, 
  gSuccessorTable_baseline_include_grammar_44, gSuccessorTable_baseline_include_grammar_45, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_48, gSuccessorTable_baseline_include_grammar_49, gSuccessorTable_baseline_include_grammar_50, gSuccessorTable_baseline_include_grammar_51, 
  gSuccessorTable_baseline_include_grammar_52, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_56, nullptr, gSuccessorTable_baseline_include_grammar_58, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_62, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_67, 
  nullptr, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_72, gSuccessorTable_baseline_include_grammar_73, nullptr, gSuccessorTable_baseline_include_grammar_75, 
  nullptr, gSuccessorTable_baseline_include_grammar_77, gSuccessorTable_baseline_include_grammar_78, gSuccessorTable_baseline_include_grammar_79, 
  gSuccessorTable_baseline_include_grammar_80, gSuccessorTable_baseline_include_grammar_81, gSuccessorTable_baseline_include_grammar_82, nullptr, 
  gSuccessorTable_baseline_include_grammar_84, gSuccessorTable_baseline_include_grammar_85, gSuccessorTable_baseline_include_grammar_86, gSuccessorTable_baseline_include_grammar_87, 
  nullptr, gSuccessorTable_baseline_include_grammar_89, gSuccessorTable_baseline_include_grammar_90, gSuccessorTable_baseline_include_grammar_91, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_94, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_98, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_102, gSuccessorTable_baseline_include_grammar_103, 
  gSuccessorTable_baseline_include_grammar_104, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_111, 
  gSuccessorTable_baseline_include_grammar_112, gSuccessorTable_baseline_include_grammar_113, gSuccessorTable_baseline_include_grammar_114, gSuccessorTable_baseline_include_grammar_115, 
  gSuccessorTable_baseline_include_grammar_116, gSuccessorTable_baseline_include_grammar_117, gSuccessorTable_baseline_include_grammar_118, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_121, gSuccessorTable_baseline_include_grammar_122, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_153, gSuccessorTable_baseline_include_grammar_154, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_158, gSuccessorTable_baseline_include_grammar_159, 
  gSuccessorTable_baseline_include_grammar_160, gSuccessorTable_baseline_include_grammar_161, gSuccessorTable_baseline_include_grammar_162, gSuccessorTable_baseline_include_grammar_163, 
  gSuccessorTable_baseline_include_grammar_164, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_178, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_182, gSuccessorTable_baseline_include_grammar_183, 
  nullptr, gSuccessorTable_baseline_include_grammar_185, nullptr, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_190, gSuccessorTable_baseline_include_grammar_191, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_200, nullptr, nullptr, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_205, nullptr, gSuccessorTable_baseline_include_grammar_207, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_211, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_214, gSuccessorTable_baseline_include_grammar_215, 
  gSuccessorTable_baseline_include_grammar_216, gSuccessorTable_baseline_include_grammar_217, nullptr, gSuccessorTable_baseline_include_grammar_219, 
  gSuccessorTable_baseline_include_grammar_220, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_224, nullptr, gSuccessorTable_baseline_include_grammar_226, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_229, nullptr, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_233, gSuccessorTable_baseline_include_grammar_234, nullptr, 
  gSuccessorTable_baseline_include_grammar_236, gSuccessorTable_baseline_include_grammar_237, nullptr, gSuccessorTable_baseline_include_grammar_239, 
  nullptr, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_244, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_248, nullptr, gSuccessorTable_baseline_include_grammar_250, nullptr, 
  gSuccessorTable_baseline_include_grammar_252, gSuccessorTable_baseline_include_grammar_253, gSuccessorTable_baseline_include_grammar_254, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_259, 
  gSuccessorTable_baseline_include_grammar_260, nullptr, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_264, nullptr, gSuccessorTable_baseline_include_grammar_266, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_277, gSuccessorTable_baseline_include_grammar_278, nullptr, 
  gSuccessorTable_baseline_include_grammar_280, nullptr, gSuccessorTable_baseline_include_grammar_282, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_285, gSuccessorTable_baseline_include_grammar_286, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_291, 
  nullptr, gSuccessorTable_baseline_include_grammar_293, nullptr, gSuccessorTable_baseline_include_grammar_295, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_298, nullptr, 
  gSuccessorTable_baseline_include_grammar_300, gSuccessorTable_baseline_include_grammar_301, nullptr, nullptr, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_306, nullptr, 
  gSuccessorTable_baseline_include_grammar_308, nullptr, gSuccessorTable_baseline_include_grammar_310, nullptr, 
  gSuccessorTable_baseline_include_grammar_312, gSuccessorTable_baseline_include_grammar_313, gSuccessorTable_baseline_include_grammar_314, nullptr, 
  nullptr, nullptr, nullptr, nullptr, 
  nullptr, nullptr, nullptr, gSuccessorTable_baseline_include_grammar_323, 
  nullptr, nullptr, gSuccessorTable_baseline_include_grammar_326, nullptr, 
  nullptr, gSuccessorTable_baseline_include_grammar_329, gSuccessorTable_baseline_include_grammar_330, gSuccessorTable_baseline_include_grammar_331, 
  nullptr, gSuccessorTable_baseline_include_grammar_333, nullptr, nullptr, 
  gSuccessorTable_baseline_include_grammar_336, gSuccessorTable_baseline_include_grammar_337, nullptr, nullptr, 
  nullptr} ;

//--------------------------------------------------------------------------------------------------
//
//                Production rules infos (left non terminal, size of right string)                  
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductionsTable_baseline_include_grammar [190 * 2] = {
  7, 1,
  8, 1,
  9, 7,
  10, 1,
  11, 3,
  12, 1,
  13, 2,
  13, 1,
  13, 1,
  14, 4,
  15, 2,
  0, 4,
  16, 5,
  1, 5,
  2, 4,
  6, 2,
  17, 2,
  18, 2,
  19, 2,
  20, 2,
  21, 1,
  3, 2,
  5, 2,
  5, 1,
  5, 3,
  4, 1,
  22, 0,
  22, 5,
  22, 5,
  22, 2,
  22, 2,
  22, 2,
  22, 2,
  23, 0,
  23, 3,
  24, 0,
  24, 3,
  25, 0,
  25, 2,
  25, 2,
  26, 0,
  26, 1,
  27, 0,
  27, 2,
  28, 12,
  28, 2,
  28, 2,
  28, 5,
  28, 4,
  28, 7,
  28, 5,
  28, 10,
  28, 2,
  29, 0,
  29, 1,
  30, 0,
  30, 1,
  31, 0,
  31, 1,
  32, 0,
  32, 1,
  33, 4,
  33, 3,
  34, 1,
  34, 1,
  35, 0,
  35, 2,
  36, 0,
  36, 1,
  37, 0,
  37, 1,
  38, 0,
  38, 1,
  39, 0,
  39, 5,
  40, 0,
  40, 1,
  41, 0,
  41, 1,
  42, 0,
  42, 3,
  42, 3,
  43, 0,
  43, 1,
  44, 0,
  44, 1,
  45, 3,
  45, 4,
  45, 2,
  45, 4,
  45, 2,
  45, 2,
  45, 1,
  45, 1,
  45, 1,
  45, 1,
  45, 1,
  45, 2,
  45, 2,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  46, 1,
  47, 1,
  47, 1,
  48, 1,
  48, 1,
  49, 1,
  49, 1,
  49, 1,
  49, 1,
  50, 4,
  50, 3,
  51, 1,
  51, 1,
  52, 0,
  52, 2,
  53, 0,
  53, 3,
  54, 0,
  54, 3,
  55, 0,
  55, 4,
  56, 1,
  56, 1,
  57, 0,
  57, 1,
  57, 1,
  58, 0,
  58, 3,
  59, 0,
  59, 4,
  60, 0,
  60, 3,
  61, 3,
  61, 1,
  61, 1,
  62, 0,
  62, 4,
  63, 0,
  63, 3,
  64, 0,
  64, 2,
  65, 0,
  65, 3,
  65, 3,
  66, 0,
  66, 3,
  67, 0,
  67, 2,
  67, 2,
  67, 2,
  67, 2,
  67, 2,
  67, 2,
  68, 0,
  68, 3,
  68, 3,
  68, 3,
  68, 3,
  69, 0,
  69, 3,
  69, 3,
  69, 3,
  70, 2,
  70, 2,
  70, 1,
  70, 1,
  70, 2,
  70, 3,
  70, 7,
  71, 0,
  71, 3,
  72, 0,
  72, 5,
  73, 0,
  73, 3,
  74, 0,
  74, 3,
  75, 0,
  75, 2,
  76, 1
} ;

//--------------------------------------------------------------------------------------------------
//
//                     'configuration_definition' non terminal implementation                       
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_configuration_5F_definition_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 11) {
  rule_communs_configuration_5F_definition_i0_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_configuration_5F_definition_ (GGS_configDefinitionList &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 11) {
  rule_communs_configuration_5F_definition_i0_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                          'ram_definition' non terminal implementation                            
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_ram_5F_definition_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 13) {
  rule_communs_ram_5F_definition_i2_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_ram_5F_definition_ (GGS_ramDefinitionList &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 13) {
  rule_communs_ram_5F_definition_i2_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                       'constant_definition' non terminal implementation                          
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_constant_5F_definition_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 14) {
  rule_communs_constant_5F_definition_i3_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_constant_5F_definition_ (GGS_constantDefinitionList &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 14) {
  rule_communs_constant_5F_definition_i3_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                         'register_parsing' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_register_5F_parsing_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 21) {
  rule_communs_register_5F_parsing_i10_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_register_5F_parsing_ (GGS_registerExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 21) {
  rule_communs_register_5F_parsing_i10_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                        'optional_w_as_dest' non terminal implementation                          
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_optional_5F_w_5F_as_5F_dest_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 25) {
  rule_communs_optional_5F_w_5F_as_5F_dest_i14_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_optional_5F_w_5F_as_5F_dest_ (GGS_bool &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 25) {
  rule_communs_optional_5F_w_5F_as_5F_dest_i14_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                        'bit_number_parsing' non terminal implementation                          
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_bit_5F_number_5F_parsing_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  switch (inLexique->nextProductionIndex ()) {
  case 22 :
      rule_communs_bit_5F_number_5F_parsing_i11_indexing(inLexique) ;
    break ;
  case 23 :
      rule_communs_bit_5F_number_5F_parsing_i12_indexing(inLexique) ;
    break ;
  case 24 :
      rule_communs_bit_5F_number_5F_parsing_i13_indexing(inLexique) ;
    break ;
  default :
    inLexique->internalBottomUpParserError (HERE) ;
    break ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_bit_5F_number_5F_parsing_ (GGS_bitNumberExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  switch (inLexique->nextProductionIndex ()) {
  case 22 :
      rule_communs_bit_5F_number_5F_parsing_i11_(parameter_1, inLexique) ;
    break ;
  case 23 :
      rule_communs_bit_5F_number_5F_parsing_i12_(parameter_1, inLexique) ;
    break ;
  case 24 :
      rule_communs_bit_5F_number_5F_parsing_i13_(parameter_1, inLexique) ;
    break ;
  default :
    inLexique->internalBottomUpParserError (HERE) ;
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                       'immediate_expression' non terminal implementation                         
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_expression_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 15) {
  rule_communs_immediate_5F_expression_i4_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_expression_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 15) {
  rule_communs_immediate_5F_expression_i4_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                           'section_list' non terminal implementation                             
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_section_5F_list_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 0) {
  rule_baseline_5F_syntax_section_5F_list_i0_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_section_5F_list_ (GGS_baseline_5F_routineDefinitionList &  parameter_1,
                                GGS__5B_lstring_5D_ &  parameter_2,
                                GGS_ramDefinitionList &  parameter_3,
                                GGS__5B_lstring_5D_ &  parameter_4,
                                GGS_configDefinitionList &  parameter_5,
                                GGS_constantDefinitionList &  parameter_6,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 0) {
  rule_baseline_5F_syntax_section_5F_list_i0_(parameter_1, parameter_2, parameter_3, parameter_4, parameter_5, parameter_6, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::performIndexing (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccolo_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccolo_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  scanner->enableIndexing () ;
  if (scanner->sourceText ().isValid ()) {
    const bool ok = scanner->performBottomUpParsing (gActionTable_baseline_include_grammar, gNonTerminalNames_baseline_include_grammar,
                                                     gActionTableIndex_baseline_include_grammar, gSuccessorTable_baseline_include_grammar,
                                                     gProductionsTable_baseline_include_grammar) ;
    if (ok) {
      cGrammar_baseline_5F_include_5F_grammar grammar ;
      grammar.nt_section_5F_list_indexing (scanner) ;
    }
    scanner->generateIndexFile () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_baseline_5F_include_5F_grammar::performOnlyLexicalAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccolo_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccolo_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performLexicalAnalysis () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_baseline_5F_include_5F_grammar::performOnlySyntaxAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccolo_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccolo_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performBottomUpParsing (gActionTable_baseline_include_grammar, gNonTerminalNames_baseline_include_grammar,
                                     gActionTableIndex_baseline_include_grammar, gSuccessorTable_baseline_include_grammar,
                                     gProductionsTable_baseline_include_grammar) ;
  }
  macroDetachSharedObject (scanner) ;
}

//--------------------------------------------------------------------------------------------------
//
//                              Grammar start symbol implementation                                 
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::_performSourceFileParsing_ (Compiler * inCompiler,
                                GGS_lstring inFilePath,
                                GGS_baseline_5F_routineDefinitionList &  parameter_1,
                                GGS__5B_lstring_5D_ &  parameter_2,
                                GGS_ramDefinitionList &  parameter_3,
                                GGS__5B_lstring_5D_ &  parameter_4,
                                GGS_configDefinitionList &  parameter_5,
                                GGS_constantDefinitionList &  parameter_6
                                COMMA_LOCATION_ARGS) {
  if (inFilePath.isValid ()) {
    const GGS_string filePathAsString = inFilePath.readProperty_string () ;
    String filePath = filePathAsString.stringValue () ;
    if (! FileManager::isAbsolutePath (filePath)) {
      filePath = inCompiler->sourceFilePath ().deletingLastPathComponent ().appendingPathComponent (filePath) ;
    }
    if (FileManager::fileExistsAtPath (filePath)) {
      Lexique_piccolo_5F_lexique * scanner = nullptr ;
      macroMyNew (scanner, Lexique_piccolo_5F_lexique (inCompiler, filePath COMMA_HERE)) ;
      if (scanner->sourceText ().isValid ()) {
        const bool ok = scanner->performBottomUpParsing (gActionTable_baseline_include_grammar, gNonTerminalNames_baseline_include_grammar,
                                                         gActionTableIndex_baseline_include_grammar, gSuccessorTable_baseline_include_grammar,
                                                         gProductionsTable_baseline_include_grammar) ;
        if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
          cGrammar_baseline_5F_include_5F_grammar grammar ;
          grammar.nt_section_5F_list_ (parameter_1, parameter_2, parameter_3, parameter_4, parameter_5, parameter_6, scanner) ;
        }
      }else{
        String message ;
        message.appendString ("the '") ;
        message.appendString (filePath) ;
        message.appendString ("' file exists, but cannot be read") ;
        const GGS_location errorLocation (inFilePath.readProperty_location ()) ;
        inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
      }
      macroDetachSharedObject (scanner) ;
    }else{
      String message ;
      message.appendString ("the '") ;
      message.appendString (filePath) ;
      message.appendString ("' file does not exist") ;
      const GGS_location errorLocation (inFilePath.readProperty_location ()) ;
      inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::_performSourceStringParsing_ (Compiler * inCompiler,
                                GGS_string inSourceString,
                                GGS_string inNameString,
                                GGS_baseline_5F_routineDefinitionList &  parameter_1,
                                GGS__5B_lstring_5D_ &  parameter_2,
                                GGS_ramDefinitionList &  parameter_3,
                                GGS__5B_lstring_5D_ &  parameter_4,
                                GGS_configDefinitionList &  parameter_5,
                                GGS_constantDefinitionList &  parameter_6
                                COMMA_UNUSED_LOCATION_ARGS) {
  if (inSourceString.isValid () && inNameString.isValid ()) {
    const String sourceString = inSourceString.stringValue () ;
    const String nameString = inNameString.stringValue () ;
    Lexique_piccolo_5F_lexique * scanner = nullptr ;
    macroMyNew (scanner, Lexique_piccolo_5F_lexique (inCompiler, sourceString, nameString COMMA_HERE)) ;
    if (scanner->sourceText ().isValid ()) {
      const bool ok = scanner->performBottomUpParsing (gActionTable_baseline_include_grammar, gNonTerminalNames_baseline_include_grammar,
                                                       gActionTableIndex_baseline_include_grammar, gSuccessorTable_baseline_include_grammar,
                                                       gProductionsTable_baseline_include_grammar) ;
      if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
        cGrammar_baseline_5F_include_5F_grammar grammar ;
        grammar.nt_section_5F_list_ (parameter_1, parameter_2, parameter_3, parameter_4, parameter_5, parameter_6, scanner) ;
      }
    }
    macroDetachSharedObject (scanner) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                    'baseline_instruction_list' non terminal implementation                       
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_instruction_5F_list_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 1) {
  rule_baseline_5F_syntax_baseline_5F_instruction_5F_list_i1_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_instruction_5F_list_ (GGS_baseline_5F_instructionList &  parameter_1,
                                GGS_labelMap &  parameter_2,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 1) {
  rule_baseline_5F_syntax_baseline_5F_instruction_5F_list_i1_(parameter_1, parameter_2, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                   'baseline_routine_definition' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_routine_5F_definition_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 2) {
  rule_baseline_5F_syntax_baseline_5F_routine_5F_definition_i2_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_routine_5F_definition_ (GGS_baseline_5F_routineDefinitionList &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 2) {
  rule_baseline_5F_syntax_baseline_5F_routine_5F_definition_i2_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                 'baseline_structured_instruction' non terminal implementation                    
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_structured_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 3) {
  rule_baseline_5F_syntax_baseline_5F_structured_5F_instruction_i3_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_structured_5F_instruction_ (GGS_baseline_5F_instruction &  parameter_1,
                                GGS_labelMap &  parameter_2,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 3) {
  rule_baseline_5F_syntax_baseline_5F_structured_5F_instruction_i3_(parameter_1, parameter_2, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                'baseline_structured_if_instruction' non terminal implementation                  
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_structured_5F_if_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 4) {
  rule_baseline_5F_syntax_baseline_5F_structured_5F_if_5F_instruction_i4_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_structured_5F_if_5F_instruction_ (const GGS_lstring  parameter_1,
                                GGS_baseline_5F_instruction &  parameter_2,
                                GGS_labelMap &  parameter_3,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 4) {
  rule_baseline_5F_syntax_baseline_5F_structured_5F_if_5F_instruction_i4_(parameter_1, parameter_2, parameter_3, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                   'baseline_simple_instruction' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_simple_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 5) {
  rule_baseline_5F_syntax_baseline_5F_simple_5F_instruction_i5_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_simple_5F_instruction_ (GGS_baseline_5F_instruction &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 5) {
  rule_baseline_5F_syntax_baseline_5F_simple_5F_instruction_i5_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                    'baseline_condition_factor' non terminal implementation                       
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_factor_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  switch (inLexique->nextProductionIndex ()) {
  case 6 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_indexing(inLexique) ;
    break ;
  case 7 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_indexing(inLexique) ;
    break ;
  case 8 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i8_indexing(inLexique) ;
    break ;
  default :
    inLexique->internalBottomUpParserError (HERE) ;
    break ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_factor_ (GGS_baseline_5F_conditionExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  switch (inLexique->nextProductionIndex ()) {
  case 6 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_(parameter_1, inLexique) ;
    break ;
  case 7 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_(parameter_1, inLexique) ;
    break ;
  case 8 :
      rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i8_(parameter_1, inLexique) ;
    break ;
  default :
    inLexique->internalBottomUpParserError (HERE) ;
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                  'baseline_condition_expression' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_expression_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 9) {
  rule_baseline_5F_syntax_baseline_5F_condition_5F_expression_i9_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_expression_ (GGS_baseline_5F_conditionExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 9) {
  rule_baseline_5F_syntax_baseline_5F_condition_5F_expression_i9_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                     'baseline_condition_term' non terminal implementation                        
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_term_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 10) {
  rule_baseline_5F_syntax_baseline_5F_condition_5F_term_i10_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_condition_5F_term_ (GGS_baseline_5F_conditionExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 10) {
  rule_baseline_5F_syntax_baseline_5F_condition_5F_term_i10_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                        'declaration_in_ram' non terminal implementation                          
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_declaration_5F_in_5F_ram_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 12) {
  rule_communs_declaration_5F_in_5F_ram_i1_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_declaration_5F_in_5F_ram_ (GGS_declarationInRam &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 12) {
  rule_communs_declaration_5F_in_5F_ram_i1_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                      'immediate_bitwise_term' non terminal implementation                        
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_bitwise_5F_term_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 16) {
  rule_communs_immediate_5F_bitwise_5F_term_i5_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_bitwise_5F_term_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 16) {
  rule_communs_immediate_5F_bitwise_5F_term_i5_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                     'immediate_bitwise_factor' non terminal implementation                       
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_bitwise_5F_factor_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 17) {
  rule_communs_immediate_5F_bitwise_5F_factor_i6_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_bitwise_5F_factor_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 17) {
  rule_communs_immediate_5F_bitwise_5F_factor_i6_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                          'immediate_term' non terminal implementation                            
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_term_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 18) {
  rule_communs_immediate_5F_term_i7_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_term_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 18) {
  rule_communs_immediate_5F_term_i7_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                         'immediate_factor' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_factor_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 19) {
  rule_communs_immediate_5F_factor_i8_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_factor_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 19) {
  rule_communs_immediate_5F_factor_i8_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                        'immediate_primary' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_primary_indexing (Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 20) {
  rule_communs_immediate_5F_primary_i9_indexing(inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

void cGrammar_baseline_5F_include_5F_grammar::nt_immediate_5F_primary_ (GGS_immediatExpression &  parameter_1,
                                Lexique_piccolo_5F_lexique * inLexique) {
  if (inLexique->nextProductionIndex () == 20) {
  rule_communs_immediate_5F_primary_i9_(parameter_1, inLexique) ;
  }else{
    inLexique->internalBottomUpParserError (HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_0' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_0 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  26 27 28 29 30 31 32
  return inLexique->nextProductionIndex () - 25 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_1' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_1 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  33 34
  return inLexique->nextProductionIndex () - 32 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_2' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_2 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  35 36
  return inLexique->nextProductionIndex () - 34 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_3' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_3 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  37 38 39
  return inLexique->nextProductionIndex () - 36 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_4' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_4 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  40 41
  return inLexique->nextProductionIndex () - 39 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_5' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_5 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  42 43
  return inLexique->nextProductionIndex () - 41 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_6' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_6 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  44 45 46 47 48 49 50 51 52
  return inLexique->nextProductionIndex () - 43 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_7' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_7 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  53 54
  return inLexique->nextProductionIndex () - 52 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_8' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_8 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  55 56
  return inLexique->nextProductionIndex () - 54 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_9' non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_9 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  57 58
  return inLexique->nextProductionIndex () - 56 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_10' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_10 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  59 60
  return inLexique->nextProductionIndex () - 58 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_11' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_11 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  61 62
  return inLexique->nextProductionIndex () - 60 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_12' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_12 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  63 64
  return inLexique->nextProductionIndex () - 62 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_13' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_13 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  65 66
  return inLexique->nextProductionIndex () - 64 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_14' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_14 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  67 68
  return inLexique->nextProductionIndex () - 66 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_15' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_15 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  69 70
  return inLexique->nextProductionIndex () - 68 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_16' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_16 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  71 72
  return inLexique->nextProductionIndex () - 70 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_17' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_17 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  73 74
  return inLexique->nextProductionIndex () - 72 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_18' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_18 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  75 76
  return inLexique->nextProductionIndex () - 74 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_19' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_19 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  77 78
  return inLexique->nextProductionIndex () - 76 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_20' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_20 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  79 80 81
  return inLexique->nextProductionIndex () - 78 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_21' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_21 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  82 83
  return inLexique->nextProductionIndex () - 81 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_22' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_22 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  84 85
  return inLexique->nextProductionIndex () - 83 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_23' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_23 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  86 87 88 89 90 91 92 93 94 95 96 97 98
  return inLexique->nextProductionIndex () - 85 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_24' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_24 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  99 100 101 102 103 104 105 106 107 108 109 110
  return inLexique->nextProductionIndex () - 98 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_25' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_25 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  111 112
  return inLexique->nextProductionIndex () - 110 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_26' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_26 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  113 114
  return inLexique->nextProductionIndex () - 112 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_27' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_27 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  115 116 117 118
  return inLexique->nextProductionIndex () - 114 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_28' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_28 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  119 120
  return inLexique->nextProductionIndex () - 118 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_29' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_29 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  121 122
  return inLexique->nextProductionIndex () - 120 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_30' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_30 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  123 124
  return inLexique->nextProductionIndex () - 122 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_31' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_31 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  125 126
  return inLexique->nextProductionIndex () - 124 ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_baseline_5F_syntax_32' non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_baseline_5F_syntax_32 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  127 128
  return inLexique->nextProductionIndex () - 126 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_0' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_0 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  129 130
  return inLexique->nextProductionIndex () - 128 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_1' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_1 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  131 132
  return inLexique->nextProductionIndex () - 130 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_2' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_2 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  133 134 135
  return inLexique->nextProductionIndex () - 132 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_3' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_3 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  136 137
  return inLexique->nextProductionIndex () - 135 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_4' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_4 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  138 139
  return inLexique->nextProductionIndex () - 137 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_5' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_5 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  140 141
  return inLexique->nextProductionIndex () - 139 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_6' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_6 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  142 143 144
  return inLexique->nextProductionIndex () - 141 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_7' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_7 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  145 146
  return inLexique->nextProductionIndex () - 144 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_8' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_8 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  147 148
  return inLexique->nextProductionIndex () - 146 ;
}

//--------------------------------------------------------------------------------------------------
//
//                         'select_communs_9' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_9 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  149 150
  return inLexique->nextProductionIndex () - 148 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_10' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_10 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  151 152 153
  return inLexique->nextProductionIndex () - 150 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_11' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_11 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  154 155
  return inLexique->nextProductionIndex () - 153 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_12' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_12 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  156 157 158 159 160 161 162
  return inLexique->nextProductionIndex () - 155 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_13' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_13 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  163 164 165 166 167
  return inLexique->nextProductionIndex () - 162 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_14' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_14 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  168 169 170 171
  return inLexique->nextProductionIndex () - 167 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_15' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_15 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  172 173 174 175 176 177 178
  return inLexique->nextProductionIndex () - 171 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_16' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_16 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  179 180
  return inLexique->nextProductionIndex () - 178 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_17' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_17 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  181 182
  return inLexique->nextProductionIndex () - 180 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_18' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_18 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  183 184
  return inLexique->nextProductionIndex () - 182 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_19' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_19 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  185 186
  return inLexique->nextProductionIndex () - 184 ;
}

//--------------------------------------------------------------------------------------------------
//
//                        'select_communs_20' non terminal implementation                           
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_baseline_5F_include_5F_grammar::select_communs_20 (Lexique_piccolo_5F_lexique * inLexique) {
// Productions numbers:  187 188
  return inLexique->nextProductionIndex () - 186 ;
}

//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//
//Extension proc '@ipic18Block generateCodeForBlock'
//
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateCodeForBlock (const GGS_ipic_31__38_Block inObject,
                                           const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                           const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataMap,
                                           const GGS_uint constinArgument_inBlockAddress,
                                           const GGS_string constinArgument_inNextBlockLabel,
                                           GGS_string & ioArgument_ioListFileContents,
                                           GGS_string & ioArgument_ioAssemblyString,
                                           GGS_generatedCodeMap & ioArgument_ioGeneratedCodeMap,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Addr.  Code       Duration    Assembly                                           Intermediate Representation\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 98)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_Block temp_1 = inObject ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mAddress ().objectCompare (GGS_uint::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 100)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      GGS_codeList temp_2 = GGS_codeList::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 103)) ;
      const GGS_ipic_31__38_Block temp_3 = inObject ;
      temp_2.plusPlusAssignOperation (GGS_codeList_2E_element::init_21__21_ (temp_3.readProperty_mLabel ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 103)), GGS__5B_uint_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 103)) ;
      GGS__5B_string_5D_ temp_4 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 104)) ;
      const GGS_ipic_31__38_Block temp_5 = inObject ;
      temp_4.plusPlusAssignOperation (GGS_string ("LABEL ").add_operation (temp_5.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 104))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 104)) ;
      routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (constinArgument_inBlockAddress, temp_2, temp_4, GGS_uint::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 105)), GGS_uint (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 101)) ;
      }
      const GGS_ipic_31__38_Block temp_6 = inObject ;
      ioArgument_ioAssemblyString.plusAssignOperation(temp_6.readProperty_mLabel ().readProperty_string ().add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 109)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 109)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_codeList var_cd_3451 = GGS_codeList::init (inCompiler COMMA_HERE) ;
    var_cd_3451.plusPlusAssignOperation (GGS_codeList_2E_element::init_21__21_ (GGS_string ("ORG ").add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 112)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 112)), GGS__5B_uint_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 112)) ;
    const GGS_ipic_31__38_Block temp_7 = inObject ;
    var_cd_3451.plusPlusAssignOperation (GGS_codeList_2E_element::init_21__21_ (temp_7.readProperty_mLabel ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 113)), GGS__5B_uint_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 113)) ;
    {
    GGS__5B_string_5D_ temp_8 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 117)) ;
    const GGS_ipic_31__38_Block temp_9 = inObject ;
    temp_8.plusPlusAssignOperation (GGS_string ("LABEL ").add_operation (temp_9.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 117)).add_operation (GGS_string (", ORG "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 117)).add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 117))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 117)) ;
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (constinArgument_inBlockAddress, var_cd_3451, temp_8, GGS_uint::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 118)), GGS_uint (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 114)) ;
    }
    ioArgument_ioAssemblyString.plusAssignOperation(GGS_string ("    ORG ").add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 122)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 122)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 122)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 122)) ;
    const GGS_ipic_31__38_Block temp_10 = inObject ;
    ioArgument_ioAssemblyString.plusAssignOperation(temp_10.readProperty_mLabel ().readProperty_string ().add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 123)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 123)) ;
  }
  GGS_uint var_address_3911 = constinArgument_inBlockAddress ;
  const GGS_ipic_31__38_Block temp_11 = inObject ;
  UpEnumerator_ipic_31__38_SequentialInstructionList enumerator_3952 (temp_11.readProperty_mInstructionList ()) ;
  while (enumerator_3952.hasCurrentObject ()) {
    GGS_codeList var_code_4079 ;
    callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_3952.current (HERE).readProperty_mInstruction ().ptr (), var_address_3911, constinArgument_inSymbolTable, constinArgument_inDataMap, var_code_4079, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 128)) ;
    {
    ioArgument_ioGeneratedCodeMap.setter_insertKey (var_address_3911.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 134)).getter_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 134)), var_code_4079, enumerator_3952.current (HERE).readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 134)) ;
    }
    {
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_address_3911, var_code_4079, callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_3952.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 138)), enumerator_3952.current (HERE).readProperty_mMin (), enumerator_3952.current (HERE).readProperty_mMax (), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 135)) ;
    }
    UpEnumerator_codeList enumerator_4341 (var_code_4079) ;
    while (enumerator_4341.hasCurrentObject ()) {
      UpEnumerator__5B_uint_5D_ enumerator_4366 (enumerator_4341.current (HERE).readProperty_mBinaryCode ()) ;
      while (enumerator_4366.hasCurrentObject ()) {
        {
        routine_emitCode_3F_ (enumerator_4366.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 145)) ;
        }
        enumerator_4366.gotoNextObject () ;
      }
      ioArgument_ioAssemblyString.plusAssignOperation(enumerator_4341.current (HERE).readProperty_mAssemblyCode ().add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 147)) ;
      enumerator_4341.gotoNextObject () ;
    }
    var_address_3911 = var_address_3911.add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_3952.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 149)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 149)) ;
    GGS_uint var_generatedCodeSize_4601 = GGS_uint (uint32_t (0U)) ;
    UpEnumerator_codeList enumerator_4636 (var_code_4079) ;
    while (enumerator_4636.hasCurrentObject ()) {
      var_generatedCodeSize_4601 = var_generatedCodeSize_4601.add_operation (GGS_uint (uint32_t (2U)).multiply_operation (enumerator_4636.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 153)) ;
      enumerator_4636.gotoNextObject () ;
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_bool (ComparisonKind::notEqual, var_generatedCodeSize_4601.objectCompare (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_3952.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 155)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GGS_string var_s_4796 = GGS_string ("*** INTERNAL ERROR ** generated code size (").add_operation (var_generatedCodeSize_4601.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 156)).add_operation (GGS_string (") != instruction size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 157)).add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_3952.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 157)).getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 157)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 157)) ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 158)), var_s_4796, fixItArray13  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 158)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_4796.add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 159)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 159)) ;
      }
    }
    enumerator_3952.gotoNextObject () ;
  }
  GGS_codeList var_code_5165 ;
  const GGS_ipic_31__38_Block temp_14 = inObject ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_AbstractBlockTerminator *) temp_14.readProperty_mTerminator ().ptr (), var_address_3911, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_code_5165, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 163)) ;
  {
  GGS__5B_string_5D_ temp_15 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 172)) ;
  const GGS_ipic_31__38_Block temp_16 = inObject ;
  temp_15.plusPlusAssignOperation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_AbstractBlockTerminator *) temp_16.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 172))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 172)) ;
  const GGS_ipic_31__38_Block temp_17 = inObject ;
  const GGS_ipic_31__38_Block temp_18 = inObject ;
  routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_address_3911, var_code_5165, temp_15, temp_17.readProperty_mTerminatorMin (), temp_18.readProperty_mTerminatorMax (), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 169)) ;
  }
  UpEnumerator_codeList enumerator_5373 (var_code_5165) ;
  while (enumerator_5373.hasCurrentObject ()) {
    UpEnumerator__5B_uint_5D_ enumerator_5396 (enumerator_5373.current (HERE).readProperty_mBinaryCode ()) ;
    while (enumerator_5396.hasCurrentObject ()) {
      {
      routine_emitCode_3F_ (enumerator_5396.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 179)) ;
      }
      enumerator_5396.gotoNextObject () ;
    }
    ioArgument_ioAssemblyString.plusAssignOperation(enumerator_5373.current (HERE).readProperty_mAssemblyCode ().add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 181)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 181)) ;
    enumerator_5373.gotoNextObject () ;
  }
  GGS_bigint var_generatedCodeSize_5561 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 184)) ;
  UpEnumerator_codeList enumerator_5596 (var_code_5165) ;
  while (enumerator_5596.hasCurrentObject ()) {
    var_generatedCodeSize_5561 = var_generatedCodeSize_5561.add_operation (GGS_uint (uint32_t (2U)).multiply_operation (enumerator_5596.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 186)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 186)).getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 186)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 186)) ;
    enumerator_5596.gotoNextObject () ;
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    const GGS_ipic_31__38_Block temp_20 = inObject ;
    test_19 = GGS_bool (ComparisonKind::notEqual, var_generatedCodeSize_5561.objectCompare (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_AbstractBlockTerminator *) temp_20.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 188)).getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 188)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_ipic_31__38_Block temp_21 = inObject ;
      GGS_string var_s_5776 = GGS_string ("*** INTERNAL ERROR ** generated code size (").add_operation (var_generatedCodeSize_5561.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 189)).add_operation (GGS_string (") != instruction size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 190)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_AbstractBlockTerminator *) temp_21.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 190)).getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 190)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 190)) ;
      GenericArray <FixItDescription> fixItArray22 ;
      inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 191)), var_s_5776, fixItArray22  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 191)) ;
      ioArgument_ioListFileContents.plusAssignOperation(var_s_5776.add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 192)) ;
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 195)) ;
}


