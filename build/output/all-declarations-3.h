#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-2.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: NeededConversionForClusterOrder map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_NeededConversionForClusterOrder final {

  public: DownEnumerator_NeededConversionForClusterOrder (const class GGS_NeededConversionForClusterOrder & inMap) ;

  public: ~ DownEnumerator_NeededConversionForClusterOrder (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mConversions (LOCATION_ARGS) const ;

  public: class GGS_NeededConversionForClusterOrder_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_NeededConversionForClusterOrder (const DownEnumerator_NeededConversionForClusterOrder &) = delete ;
  private: DownEnumerator_NeededConversionForClusterOrder & operator = (const DownEnumerator_NeededConversionForClusterOrder &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NeededConversionForClusterOrder final {
  public: UpEnumerator_NeededConversionForClusterOrder (const class GGS_NeededConversionForClusterOrder & inMap)  ;

  public: ~ UpEnumerator_NeededConversionForClusterOrder (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mConversions (LOCATION_ARGS) const ;
  public: class GGS_NeededConversionForClusterOrder_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_NeededConversionForClusterOrder (const UpEnumerator_NeededConversionForClusterOrder &) = delete ;
  private: UpEnumerator_NeededConversionForClusterOrder & operator = (const UpEnumerator_NeededConversionForClusterOrder &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NeededConversionForClusterOrder final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_NeededConversionForClusterOrder_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_NeededConversionForClusterOrder (void) ;

//--- Destructor
  public: ~ GGS_NeededConversionForClusterOrder (void) ;

//--- Handle copy
  public: GGS_NeededConversionForClusterOrder (const GGS_NeededConversionForClusterOrder & inSource) ;
  public: GGS_NeededConversionForClusterOrder & operator = (const GGS_NeededConversionForClusterOrder & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_NeededConversionForClusterOrder_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NeededConversionForClusterOrder init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMConversionsForKey (class GGS_U_33__32_ constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NeededConversionForClusterOrder_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_NeededConversionForClusterOrder ;
  friend class DownEnumerator_NeededConversionForClusterOrder ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: NeededConversionForClusterOrder_element struct
//--------------------------------------------------------------------------------------------------

class GGS_NeededConversionForClusterOrder_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mConversions ;
  public: inline GGS_U_33__32_ readProperty_mConversions (void) const {
    return mProperty_mConversions ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NeededConversionForClusterOrder_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMConversions (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConversions = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NeededConversionForClusterOrder_5F_element (const GGS_LocatedString & in_lkey,
                                                          const GGS_U_33__32_ & in_mConversions) ;

//--------------------------------- Copy constructor
  public: GGS_NeededConversionForClusterOrder_5F_element (const GGS_NeededConversionForClusterOrder_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NeededConversionForClusterOrder_5F_element & operator = (const GGS_NeededConversionForClusterOrder_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NeededConversionForClusterOrder_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                              const class GGS_U_33__32_ & inOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: NeededConversionForClusterOrder_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_NeededConversionForClusterOrder_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_NeededConversionForClusterOrder_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_NeededConversionForClusterOrder_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_NeededConversionForClusterOrder_5F_element_3F_ (const GGS_NeededConversionForClusterOrder_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_NeededConversionForClusterOrder_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_NeededConversionForClusterOrder_5F_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension func Ipic18SequentialInstruction.instructionSize
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_ callExtensionGetter_instructionSize (const cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performInstructionRelativeBranchResolution (class cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                                     const class GGS_U_33__32_ constin__5F_inAddress,
                                                                     const class GGS_String constin__5F_inBlockLabel,
                                                                     const class GGS_SymbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                                     class GGS_U_33__32_ & io__5F_ioConversionCount,
                                                                     class GGS_String & io__5F_ioListFileContents,
                                                                     class GGS_Ipic_31__38_SequentialInstruction & out_outModifiedInstruction,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Pic18InstructionWithNoOperandKind.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_mnemonic (const class GGS_Pic_31__38_InstructionWithNoOperandKind & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'pic18_syntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_pic_31__38__5F_syntax {
//--- Virtual destructor
  public: virtual ~ cParser_pic_31__38__5F_syntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_bit_5F_number_5F_parsing_ (class GGS_BitNumberExpression & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_bit_5F_number_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_block_5F_termination_ (class GGS_AbstractBlockTerminationForBlockInstruction & outArgument0,
                                                    class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_block_5F_termination_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_body_ (class GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                    class GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                    class GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                    class GGS__5B_LocatedString_5D_ & ioArgument3,
                                    class GGS__5B_LocatedString_5D_ & ioArgument4,
                                    class GGS__5B_RamDefinition_5D_ & ioArgument5,
                                    class GGS__5B_LocatedString_5D_ & ioArgument6,
                                    class GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                    class GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                    class GGS__5B_Checkpic_5D_ & ioArgument9,
                                    class GGS__5B_DataElement_5D_ & ioArgument10,
                                    class GGS_Bool & ioArgument11,
                                    class GGS_Bool & ioArgument12,
                                    class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_body_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_checkpic_5F_definition_ (class GGS__5B_Checkpic_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_checkpic_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_expression_ (class GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_factor_ (class GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_factor_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_term_ (class GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_condition_5F_term_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_ (class GGS__5B_ConfigDefinition_5D_ & ioArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_ (class GGS__5B_ConstantDefinition_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_data_5F_definition_ (class GGS__5B_DataElement_5D_ & ioArgument0,
                                                  class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_data_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_ (class GGS_ImmediatExpression & outArgument0,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_instruction_5F_list_ (class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument0,
                                                   class GGS_Bool & ioArgument1,
                                                   class GGS_Bool & ioArgument2,
                                                   class GGS_LabelMap & ioArgument3,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_instruction_5F_list_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_interrupt_5F_definition_ (class GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                       class GGS_Bool & ioArgument1,
                                                       class GGS_Bool & ioArgument2,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_interrupt_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_ (class GGS_Bool & outArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_RamDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_ (class GGS_RegisterExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_definition_ (class GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument0,
                                                     class GGS_Bool & ioArgument1,
                                                     class GGS_Bool & ioArgument2,
                                                     class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_instruction_ (class GGS_Pic_31__38_PiccoloSimpleInstruction & outArgument0,
                                                     class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_structured_5F_if_5F_instruction_ (const class GGS_LocatedString constinArgument0,
                                                               class GGS_Pic_31__38_PiccoloInstruction & outArgument1,
                                                               class GGS_Bool & ioArgument2,
                                                               class GGS_Bool & ioArgument3,
                                                               class GGS_LabelMap & ioArgument4,
                                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_structured_5F_if_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_structured_5F_instruction_ (class GGS_Pic_31__38_PiccoloInstruction & outArgument0,
                                                         class GGS_Bool & ioArgument1,
                                                         class GGS_Bool & ioArgument2,
                                                         class GGS_LabelMap & ioArgument3,
                                                         class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_structured_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_pic_31__38__5F_syntax_body_i0_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                       GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                                       GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                                       GGS__5B_LocatedString_5D_ & ioArgument3,
                                                       GGS__5B_LocatedString_5D_ & ioArgument4,
                                                       GGS__5B_RamDefinition_5D_ & ioArgument5,
                                                       GGS__5B_LocatedString_5D_ & ioArgument6,
                                                       GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                                       GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                                       GGS__5B_Checkpic_5D_ & ioArgument9,
                                                       GGS__5B_DataElement_5D_ & ioArgument10,
                                                       GGS_Bool & ioArgument11,
                                                       GGS_Bool & ioArgument12,
                                                       Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_body_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_checkpic_5F_definition_i1_ (GGS__5B_Checkpic_5D_ & ioArgument0,
                                                                         Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_checkpic_5F_definition_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_data_5F_definition_i2_ (GGS__5B_DataElement_5D_ & ioArgument0,
                                                                     Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_data_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_data_5F_definition_i3_ (GGS__5B_DataElement_5D_ & ioArgument0,
                                                                     Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_data_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_instruction_5F_list_i4_ (GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument0,
                                                                      GGS_Bool & ioArgument1,
                                                                      GGS_Bool & ioArgument2,
                                                                      GGS_LabelMap & ioArgument3,
                                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_instruction_5F_list_i4_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_interrupt_5F_definition_i5_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                                          GGS_Bool & ioArgument1,
                                                                          GGS_Bool & ioArgument2,
                                                                          Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_interrupt_5F_definition_i5_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_routine_5F_definition_i6_ (GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument0,
                                                                        GGS_Bool & ioArgument1,
                                                                        GGS_Bool & ioArgument2,
                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_routine_5F_definition_i6_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i7_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i8_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i9_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_factor_i9_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_expression_i10_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                                           Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_expression_i10_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_term_i11_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                                     Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_condition_5F_term_i11_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i12_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument0,
                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i12_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i13_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument0,
                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i13_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i14_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument0,
                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_block_5F_termination_i14_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_structured_5F_instruction_i15_ (GGS_Pic_31__38_PiccoloInstruction & outArgument0,
                                                                             GGS_Bool & ioArgument1,
                                                                             GGS_Bool & ioArgument2,
                                                                             GGS_LabelMap & ioArgument3,
                                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_structured_5F_instruction_i15_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_structured_5F_if_5F_instruction_i16_ (const GGS_LocatedString constinArgument0,
                                                                                   GGS_Pic_31__38_PiccoloInstruction & outArgument1,
                                                                                   GGS_Bool & ioArgument2,
                                                                                   GGS_Bool & ioArgument3,
                                                                                   GGS_LabelMap & ioArgument4,
                                                                                   Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_structured_5F_if_5F_instruction_i16_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_simple_5F_instruction_i17_ (GGS_Pic_31__38_PiccoloSimpleInstruction & outArgument0,
                                                                         Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_syntax_simple_5F_instruction_i17_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_pic_31__38__5F_syntax_0 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_1 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_2 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_3 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_4 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_5 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_6 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_7 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_8 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_9 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_10 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_11 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_12 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_13 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_14 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_15 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_16 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_17 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_18 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_19 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_20 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_21 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_22 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_23 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_24 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_25 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_26 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_27 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_28 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_29 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_30 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_31 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_32 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_33 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_34 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_35 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_36 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_37 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_38 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_39 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_40 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_41 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_42 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_43 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_44 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_45 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_46 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_47 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_48 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_49 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_50 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_51 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_52 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_53 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_54 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_55 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_56 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_57 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_58 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_59 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_60 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_61 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_62 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_63 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_syntax_64 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Checkpic] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Checkpic_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Checkpic_5D_ (const class GGS__5B_Checkpic_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Checkpic_5D_ (const DownEnumerator__5B_Checkpic_5D_ &) = delete ;
  private: DownEnumerator__5B_Checkpic_5D_ & operator = (const DownEnumerator__5B_Checkpic_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Checkpic current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Checkpic> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Checkpic_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Checkpic_5D_ (const class GGS__5B_Checkpic_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Checkpic_5D_ (const UpEnumerator__5B_Checkpic_5D_ &) = delete ;
  private: UpEnumerator__5B_Checkpic_5D_ & operator = (const UpEnumerator__5B_Checkpic_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Checkpic current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Checkpic> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Checkpic_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Checkpic> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Checkpic_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Checkpic_5D_ (const GGS__5B_Checkpic_5D_ & inSource) ;
  public: GGS__5B_Checkpic_5D_ & operator = (const GGS__5B_Checkpic_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Checkpic_5D_ ;
 friend class DownEnumerator__5B_Checkpic_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Checkpic_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Checkpic_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Checkpic & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Checkpic_5D_ add_operation (const GGS__5B_Checkpic_5D_ & inOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Checkpic constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Checkpic constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Checkpic & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Checkpic & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Checkpic & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Checkpic getter_first (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Checkpic getter_last (Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Checkpic_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Checkpic_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Checkpic_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                     const class GGS_U_33__32_ & constinOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Checkpic readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Checkpic inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Pic18BlockInstructionBlock] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ &) = delete ;
  private: DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ & operator = (const DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_BlockInstructionBlock current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_BlockInstructionBlock> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ &) = delete ;
  private: UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ & operator = (const UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_BlockInstructionBlock current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_BlockInstructionBlock> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Pic_31__38_BlockInstructionBlock> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inSource) ;
  public: GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & operator = (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ ;
 friend class DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Pic_31__38_BlockInstructionBlock & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ add_operation (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Pic_31__38_BlockInstructionBlock constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Pic_31__38_BlockInstructionBlock constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Pic_31__38_BlockInstructionBlock & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Pic_31__38_BlockInstructionBlock & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Pic_31__38_BlockInstructionBlock & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_BlockInstructionBlock getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_BlockInstructionBlock getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Pic_31__38_BlockInstructionBlock readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Pic_31__38_BlockInstructionBlock inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Pic18DoWhilePart] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const class GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ &) = delete ;
  private: DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ & operator = (const DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_DoWhilePart current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_DoWhilePart> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const class GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ &) = delete ;
  private: UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ & operator = (const UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_DoWhilePart current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_DoWhilePart> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Pic_31__38_DoWhilePart_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Pic_31__38_DoWhilePart> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Pic_31__38_DoWhilePart_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Pic_31__38_DoWhilePart_5D_ (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inSource) ;
  public: GGS__5B_Pic_31__38_DoWhilePart_5D_ & operator = (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ ;
 friend class DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Pic_31__38_DoWhilePart_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Pic_31__38_DoWhilePart_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Pic_31__38_DoWhilePart & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Pic_31__38_DoWhilePart_5D_ add_operation (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Pic_31__38_DoWhilePart constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Pic_31__38_DoWhilePart constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Pic_31__38_DoWhilePart & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Pic_31__38_DoWhilePart & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Pic_31__38_DoWhilePart & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_DoWhilePart getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_DoWhilePart getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_DoWhilePart_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_DoWhilePart_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_DoWhilePart_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Pic_31__38_DoWhilePart readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Pic_31__38_DoWhilePart inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Pic18MacroDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const class GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ & operator = (const DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_MacroDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_MacroDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const class GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ & operator = (const UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Pic_31__38_MacroDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Pic_31__38_MacroDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Pic_31__38_MacroDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Pic_31__38_MacroDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Pic_31__38_MacroDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Pic_31__38_MacroDefinition_5D_ (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inSource) ;
  public: GGS__5B_Pic_31__38_MacroDefinition_5D_ & operator = (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ ;
 friend class DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Pic_31__38_MacroDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Pic_31__38_MacroDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Pic_31__38_MacroDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Pic_31__38_MacroDefinition_5D_ add_operation (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Pic_31__38_MacroDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Pic_31__38_MacroDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Pic_31__38_MacroDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Pic_31__38_MacroDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Pic_31__38_MacroDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_MacroDefinition getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_MacroDefinition getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_MacroDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_MacroDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_MacroDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                       const class GGS_U_33__32_ & constinOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Pic_31__38_MacroDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Pic_31__38_MacroDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ExitBlockTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExitBlockTerminationForBlockInstruction : public GGS_AbstractBlockTerminationForBlockInstruction {
//--------------------------------- Default constructor
  public: GGS_ExitBlockTerminationForBlockInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExitBlockTerminationForBlockInstruction (const class cPtr_ExitBlockTerminationForBlockInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExitBlockTerminationForBlockInstruction init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExitBlockTerminationForBlockInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ExitBlockTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_ExitBlockTerminationForBlockInstruction : public cPtr_AbstractBlockTerminationForBlockInstruction {

//--------------------------------- Initializers
  public: void ExitBlockTerminationForBlockInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                                 Compiler * inCompiler) ;


//--- Extension proc addVisitedBlocks
  public: virtual void method_addVisitedBlocks (class GGS_StringSet & arg_ioVisitedBlockSet,
           const class GGS_BlockInstructionBlockMap arg_inBlockMap,
           const class GGS_String arg_inCurrentBlockName,
           const class GGS_U_33__32_ arg_inInitialBlockSetting,
           class GGS_BlockInitialBankSelectionMap & arg_ioBlockInitialBankSelectionMap,
           class GGS_Bool & arg_ioContinuesInSequence,
           class GGS_Bool & arg_ioContinueAccessibilityExploration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBlock
  public: virtual void method_generateBlock (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_String arg_inLabelForBlock,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_ExitBlockTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExitBlockTerminationForBlockInstruction (const GGS_Location & in_mLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ExitBlockTerminationForBlockInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: GotoTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_GotoTerminationForBlockInstruction : public GGS_AbstractBlockTerminationForBlockInstruction {
//--------------------------------- Default constructor
  public: GGS_GotoTerminationForBlockInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GotoTerminationForBlockInstruction (const class cPtr_GotoTerminationForBlockInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mNextBlock (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GotoTerminationForBlockInstruction init_21_ (const class GGS_LocatedString & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GotoTerminationForBlockInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for GotoTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_GotoTerminationForBlockInstruction : public cPtr_AbstractBlockTerminationForBlockInstruction {

//--------------------------------- Initializers
  public: void GotoTerminationForBlockInstruction_init_21_ (const class GGS_LocatedString & inOperand0,
                                                            Compiler * inCompiler) ;


//--- Extension proc addVisitedBlocks
  public: virtual void method_addVisitedBlocks (class GGS_StringSet & arg_ioVisitedBlockSet,
           const class GGS_BlockInstructionBlockMap arg_inBlockMap,
           const class GGS_String arg_inCurrentBlockName,
           const class GGS_U_33__32_ arg_inInitialBlockSetting,
           class GGS_BlockInitialBankSelectionMap & arg_ioBlockInitialBankSelectionMap,
           class GGS_Bool & arg_ioContinuesInSequence,
           class GGS_Bool & arg_ioContinueAccessibilityExploration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBlock
  public: virtual void method_generateBlock (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_String arg_inLabelForBlock,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mNextBlock ;


//--- Default constructor
  public: cPtr_GotoTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GotoTerminationForBlockInstruction (const GGS_LocatedString & in_mNextBlock,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "GotoTerminationForBlockInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_ConditionExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_ConditionExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_ConditionExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_ConditionExpression (const class cPtr_Pic_31__38_ConditionExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_ConditionExpression init (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_ConditionExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18ConditionExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_ConditionExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void Pic_31__38_ConditionExpression_init (Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_Pic_31__38_ConditionExpression (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_AndCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_AndCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_AndCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_AndCondition (const class cPtr_Pic_31__38_AndCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_ConditionExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_Pic_31__38_ConditionExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_AndCondition init_21__21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                           const class GGS_Pic_31__38_ConditionExpression & inOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_AndCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18AndCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_AndCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_AndCondition_init_21__21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                     const class GGS_Pic_31__38_ConditionExpression & inOperand1,
                                                     Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_ConditionExpression mProperty_mLeftExpression ;
  public: GGS_Pic_31__38_ConditionExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_AndCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_AndCondition (const GGS_Pic_31__38_ConditionExpression & in_mLeftExpression,
                                        const GGS_Pic_31__38_ConditionExpression & in_mRightExpression,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18AndCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_BccInStructuredCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_BccInStructuredCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_BccInStructuredCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_BccInStructuredCondition (const class cPtr_Pic_31__38_BccInStructuredCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mConditionLocation (void) const ;

  public: class GGS_Conditional_5F_branch readProperty_mCondition (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_BccInStructuredCondition init_21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_Conditional_5F_branch & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_BccInStructuredCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18BccInStructuredCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_BccInStructuredCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_BccInStructuredCondition_init_21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_Conditional_5F_branch & inOperand1,
                                                                 Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mConditionLocation ;
  public: GGS_Conditional_5F_branch mProperty_mCondition ;


//--- Default constructor
  public: cPtr_Pic_31__38_BccInStructuredCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_BccInStructuredCondition (const GGS_Location & in_mConditionLocation,
                                                    const GGS_Conditional_5F_branch & in_mCondition,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18BccInStructuredCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_BitTestInStructuredCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_BitTestInStructuredCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_BitTestInStructuredCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_BitTestInStructuredCondition (const class cPtr_Pic_31__38_BitTestInStructuredCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_BitTestInStructuredCondition init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                           const class GGS_BitNumberExpression & inOperand1,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_BitTestInStructuredCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RegisterExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_RegisterExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_RegisterExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RegisterExpression (const class cPtr_RegisterExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mRegisterName (void) const ;

  public: class GGS_ImmediatExpression readProperty_mOffset (void) const ;

  public: class GGS_Location readProperty_mEndOfOffsetExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RegisterExpression init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS_ImmediatExpression & inOperand1,
                                                          const class GGS_Location & inOperand2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RegisterExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for RegisterExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_RegisterExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void RegisterExpression_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                    const class GGS_ImmediatExpression & inOperand1,
                                                    const class GGS_Location & inOperand2,
                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeRegisterExpression
  public: virtual void method_analyzeRegisterExpression (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Bool arg_inWriteAccess,
           class GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & arg_outIPICregisterDescription,
           class GGS_BitSliceTable & arg_outBitSliceTable,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc analyzeRegisterExpressionWithoutCheckingBank
  public: virtual void method_analyzeRegisterExpressionWithoutCheckingBank (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Bool arg_inWriteAccess,
           class GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & arg_outIPICregisterDescription,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc getRegisterAddress
  public: virtual void method_getRegisterAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Bool arg_inWriteAccess,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_U_33__32_ & arg_outRegisterAddress,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc resolveBaselineAccess
  public: virtual void method_resolveBaselineAccess (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_Baseline_5F_intermediate_5F_registerExpression & arg_outIntermediateRegisterDescription,
           class GGS_BitSliceTable & arg_outBitSliceTable,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc resolveMidrangeAccess
  public: virtual void method_resolveMidrangeAccess (const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_Midrange_5F_intermediate_5F_registerExpression & arg_outIPICregisterDescription,
           class GGS_BitSliceTable & arg_outBitSliceTable,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_LocatedString mProperty_mRegisterName ;
  public: GGS_ImmediatExpression mProperty_mOffset ;
  public: GGS_Location mProperty_mEndOfOffsetExpression ;


//--- Default constructor
  public: cPtr_RegisterExpression (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RegisterExpression (const GGS_LocatedString & in_mRegisterName,
                                   const GGS_ImmediatExpression & in_mOffset,
                                   const GGS_Location & in_mEndOfOffsetExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "RegisterExpression" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18BitTestInStructuredCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_BitTestInStructuredCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_BitTestInStructuredCondition_init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                     const class GGS_BitNumberExpression & inOperand1,
                                                                     Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Pic_31__38_BitTestInStructuredCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_BitTestInStructuredCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                        const GGS_BitNumberExpression & in_mBitNumber,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18BitTestInStructuredCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_IncDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_IncDecRegisterInCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_IncDecRegisterInCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_IncDecRegisterInCondition (const class cPtr_Pic_31__38_IncDecRegisterInCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;

  public: class GGS_Bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_IncDecRegisterInCondition init_21__21__21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                                const class GGS_Bool & inOperand1,
                                                                                const class GGS_Bool & inOperand2,
                                                                                const class GGS_Bool & inOperand3,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_IncDecRegisterInCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18IncDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_IncDecRegisterInCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_IncDecRegisterInCondition_init_21__21__21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                          const class GGS_Bool & inOperand1,
                                                                          const class GGS_Bool & inOperand2,
                                                                          const class GGS_Bool & inOperand3,
                                                                          Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;
  public: GGS_Bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_Pic_31__38_IncDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_IncDecRegisterInCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                     const GGS_Bool & in_mIncrement,
                                                     const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                     const GGS_Bool & in_mBranchIfZero,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18IncDecRegisterInCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_PiccoloSimpleInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_PiccoloSimpleInstruction : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_PiccoloSimpleInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_PiccoloSimpleInstruction (const class cPtr_Pic_31__38_PiccoloSimpleInstruction * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_PiccoloSimpleInstruction init_21_ (const class GGS_Location & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18PiccoloSimpleInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_PiccoloSimpleInstruction : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_PiccoloSimpleInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties


//--- Default constructor
  public: cPtr_Pic_31__38_PiccoloSimpleInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_PiccoloSimpleInstruction (const GGS_Location & in_mInstructionLocation,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_FA reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_FA : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_FA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_FA (const class cPtr_Pic_31__38_Instruction_5F_FA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_FA_5F_instruction_5F_base_5F_code readProperty_mFAinstruction (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_FA init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_FA_5F_instruction_5F_base_5F_code & inOperand1,
                                                                    const class GGS_RegisterExpression & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_FA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum FA_5F_instruction_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_FA_5F_instruction_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_FA_5F_instruction_5F_base_5F_code (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_clrf = 1,
    enum_cpfseq = 2,
    enum_cpfsgt = 3,
    enum_cpfslt = 4,
    enum_movwf = 5,
    enum_mulwf = 6,
    enum_negf = 7,
    enum_setf = 8,
    enum_tstfsz = 9
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_clrf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_cpfseq (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_cpfsgt (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_cpfslt (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_movwf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_mulwf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_negf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_setf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_instruction_5F_base_5F_code class_func_tstfsz (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_FA class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_FA : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_FA_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_FA_5F_instruction_5F_base_5F_code & inOperand1,
                                                              const class GGS_RegisterExpression & inOperand2,
                                                              Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_FA_5F_instruction_5F_base_5F_code mProperty_mFAinstruction ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_FA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_FA (const GGS_Location & in_mInstructionLocation,
                                             const GGS_FA_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                             const GGS_RegisterExpression & in_mRegisterExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_FA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_FBA reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_FBA : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_FBA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_FBA (const class cPtr_Pic_31__38_Instruction_5F_FBA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bit_5F_oriented_5F_op readProperty_mBitOrientedOp (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_FBA init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_Bit_5F_oriented_5F_op & inOperand1,
                                                                         const class GGS_RegisterExpression & inOperand2,
                                                                         const class GGS_BitNumberExpression & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_FBA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_FBA class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_FBA : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_FBA_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_Bit_5F_oriented_5F_op & inOperand1,
                                                                   const class GGS_RegisterExpression & inOperand2,
                                                                   const class GGS_BitNumberExpression & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bit_5F_oriented_5F_op mProperty_mBitOrientedOp ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_FBA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_FBA (const GGS_Location & in_mInstructionLocation,
                                              const GGS_Bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                              const GGS_BitNumberExpression & in_mBitNumber,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_FBA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_FDA : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_FDA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_FDA (const class cPtr_Pic_31__38_Instruction_5F_FDA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_FDA init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & inOperand1,
                                                                         const class GGS_RegisterExpression & inOperand2,
                                                                         const class GGS_Bool & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_FDA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_FDA class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_FDA : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_FDA_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & inOperand1,
                                                                   const class GGS_RegisterExpression & inOperand2,
                                                                   const class GGS_Bool & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_FDA (const GGS_Location & in_mInstructionLocation,
                                              const GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_FDA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_FOREVER reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_FOREVER : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_FOREVER (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_FOREVER (const class cPtr_Pic_31__38_Instruction_5F_FOREVER * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_FOREVER init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                         const class GGS_Location & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_FOREVER & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_FOREVER class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_FOREVER : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_FOREVER_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                   const class GGS_Location & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: GGS_Location mProperty_mEndOfInstructionList ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_FOREVER (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_FOREVER (const GGS_Location & in_mInstructionLocation,
                                                  const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                  const GGS_Location & in_mEndOfInstructionList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_FOREVER" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (const class cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_PiccoloSimpleInstruction readProperty_mEmbeddedInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON init_21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_IF_SEMI_COLON class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON_init_21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                           Compiler * inCompiler) ;



//--- Properties
  public: GGS_Pic_31__38_PiccoloSimpleInstruction mProperty_mEmbeddedInstruction ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest : public GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest (const class cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                       const class GGS_Bool & inOperand2,
                                                                                       const class GGS_RegisterExpression & inOperand3,
                                                                                       const class GGS_BitNumberExpression & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest : public cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                 const class GGS_Bool & inOperand2,
                                                                                 const class GGS_RegisterExpression & inOperand3,
                                                                                 const class GGS_BitNumberExpression & inOperand4,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mSkipIfSet ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_BitTest (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                        const GGS_Bool & in_mSkipIfSet,
                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                        const GGS_BitNumberExpression & in_mBitNumber,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_IF_BitTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON : public GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (const class cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_If_5F_semi_5F_colon_5F_op readProperty_mOpCode (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                               const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                               const class GGS_If_5F_semi_5F_colon_5F_op & inOperand2,
                                                                                               const class GGS_RegisterExpression & inOperand3,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum If_5F_semi_5F_colon_5F_op (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_If_5F_semi_5F_colon_5F_op final {
//--------------------------------- Default constructor
  public: GGS_If_5F_semi_5F_colon_5F_op (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_cpfseq = 1,
    enum_cpfsgt = 2,
    enum_cpfslt = 3,
    enum_tstfsz = 4
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_If_5F_semi_5F_colon_5F_op class_func_cpfseq (LOCATION_ARGS) ;

  public: static class GGS_If_5F_semi_5F_colon_5F_op class_func_cpfsgt (LOCATION_ARGS) ;

  public: static class GGS_If_5F_semi_5F_colon_5F_op class_func_cpfslt (LOCATION_ARGS) ;

  public: static class GGS_If_5F_semi_5F_colon_5F_op class_func_tstfsz (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_IF_FA_SEMI_COLON class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON : public cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                         const class GGS_If_5F_semi_5F_colon_5F_op & inOperand2,
                                                                                         const class GGS_RegisterExpression & inOperand3,
                                                                                         Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_If_5F_semi_5F_colon_5F_op mProperty_mOpCode ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                    const GGS_If_5F_semi_5F_colon_5F_op & in_mOpCode,
                                                                    const GGS_RegisterExpression & in_mRegisterExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_IF_FA_SEMI_COLON" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec : public GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec (const class cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_mSkipIfZero (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                          const class GGS_Bool & inOperand2,
                                                                                          const class GGS_Bool & inOperand3,
                                                                                          const class GGS_RegisterExpression & inOperand4,
                                                                                          const class GGS_Bool & inOperand5,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec : public cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_IF_5F_IncDec_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand1,
                                                                                    const class GGS_Bool & inOperand2,
                                                                                    const class GGS_Bool & inOperand3,
                                                                                    const class GGS_RegisterExpression & inOperand4,
                                                                                    const class GGS_Bool & inOperand5,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_mSkipIfZero ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_IF_5F_IncDec (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                       const GGS_Bool & in_mIncrement,
                                                       const GGS_Bool & in_mSkipIfZero,
                                                       const GGS_RegisterExpression & in_mRegisterExpression,
                                                       const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_IF_IncDec" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_JSR : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_JSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_JSR (const class cPtr_Pic_31__38_Instruction_5F_JSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_JumpInstructionKind readProperty_mKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_JSR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS_JumpInstructionKind & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_JSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_JSR class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_JSR : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_JSR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                               const class GGS_LocatedString & inOperand1,
                                                               const class GGS_JumpInstructionKind & inOperand2,
                                                               Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_JumpInstructionKind mProperty_mKind ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                              const GGS_LocatedString & in_mTargetLabel,
                                              const GGS_JumpInstructionKind & in_mKind,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_JSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_JUMP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_JUMP : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_JUMP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_JUMP (const class cPtr_Pic_31__38_Instruction_5F_JUMP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_JumpInstructionKind readProperty_mKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_JUMP init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS_JumpInstructionKind & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_JUMP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_JUMP class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_JUMP : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_JUMP_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_LocatedString & inOperand1,
                                                                const class GGS_JumpInstructionKind & inOperand2,
                                                                Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_JumpInstructionKind mProperty_mKind ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_JUMP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_JUMP (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mTargetLabel,
                                               const GGS_JumpInstructionKind & in_mKind,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_JUMP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_JUMPCC reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_JUMPCC : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_JUMPCC (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_JUMPCC (const class cPtr_Pic_31__38_Instruction_5F_JUMPCC * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_Conditional_5F_branch readProperty_mConditionalBranch (void) const ;

  public: class GGS_Bool readProperty_mIsBcc (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_JUMPCC init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_Conditional_5F_branch & inOperand2,
                                                                            const class GGS_Bool & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_JUMPCC & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_JUMPCC class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_JUMPCC : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_JUMPCC_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS_Conditional_5F_branch & inOperand2,
                                                                      const class GGS_Bool & inOperand3,
                                                                      Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_Conditional_5F_branch mProperty_mConditionalBranch ;
  public: GGS_Bool mProperty_mIsBcc ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_JUMPCC (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_JUMPCC (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 const GGS_Conditional_5F_branch & in_mConditionalBranch,
                                                 const GGS_Bool & in_mIsBcc,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_JUMPCC" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_LDATA_31__36_PTR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (const class cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mDataName (void) const ;

  public: class GGS_LocatedU_33__32_ readProperty_mDataIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_LDATA16PTR class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_LDATA_31__36_PTR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedU_33__32_ & inOperand2,
                                                                            Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mDataName ;
  public: GGS_LocatedU_33__32_ mProperty_mDataIndex ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_LocatedString & in_mDataName,
                                                           const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_LDATA16PTR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_LDATA_38_PTR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR (const class cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mDataName (void) const ;

  public: class GGS_LocatedU_33__32_ readProperty_mDataIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_LocatedString & inOperand1,
                                                                              const class GGS_LocatedU_33__32_ & inOperand2,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_LDATA8PTR class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_LDATA_38_PTR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS_LocatedString & inOperand1,
                                                                        const class GGS_LocatedU_33__32_ & inOperand2,
                                                                        Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mDataName ;
  public: GGS_LocatedU_33__32_ mProperty_mDataIndex ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_LocatedString & in_mDataName,
                                                       const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_LDATA8PTR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_LFSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_LFSR : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_LFSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_LFSR (const class cPtr_Pic_31__38_Instruction_5F_LFSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mFSRindex (void) const ;

  public: class GGS_ImmediatExpression readProperty_mImmediatExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_LFSR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedU_33__32_ & inOperand1,
                                                                      const class GGS_ImmediatExpression & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_LFSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_LFSR class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_LFSR : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_LFSR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_LocatedU_33__32_ & inOperand1,
                                                                const class GGS_ImmediatExpression & inOperand2,
                                                                Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mFSRindex ;
  public: GGS_ImmediatExpression mProperty_mImmediatExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_LFSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_LFSR (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedU_33__32_ & in_mFSRindex,
                                               const GGS_ImmediatExpression & in_mImmediatExpression,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_LFSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_LTBLPTR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_LTBLPTR : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_LTBLPTR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_LTBLPTR (const class cPtr_Pic_31__38_Instruction_5F_LTBLPTR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mImmediatExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_LTBLPTR init_21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_ImmediatExpression & inOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_LTBLPTR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_LTBLPTR class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_LTBLPTR : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_LTBLPTR_init_21__21_ (const class GGS_Location & inOperand0,
                                                               const class GGS_ImmediatExpression & inOperand1,
                                                               Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mImmediatExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_LTBLPTR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_LTBLPTR (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_ImmediatExpression & in_mImmediatExpression,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_LTBLPTR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_MNOP : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_MNOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_MNOP (const class cPtr_Pic_31__38_Instruction_5F_MNOP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_MNOP init_21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_LocatedU_33__32_ & inOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_MNOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_MNOP class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_MNOP : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_MNOP_init_21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                            Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_MNOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_MOVFF reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_MOVFF : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_MOVFF (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_MOVFF (const class cPtr_Pic_31__38_Instruction_5F_MOVFF * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mSourceRegisterName (void) const ;

  public: class GGS_RegisterExpression readProperty_mDestinationRegisterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_MOVFF init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_RegisterExpression & inOperand1,
                                                                       const class GGS_RegisterExpression & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_MOVFF & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_MOVFF class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_MOVFF : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_MOVFF_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_RegisterExpression & inOperand1,
                                                                 const class GGS_RegisterExpression & inOperand2,
                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mSourceRegisterName ;
  public: GGS_RegisterExpression mProperty_mDestinationRegisterName ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_MOVFF (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_MOVFF (const GGS_Location & in_mInstructionLocation,
                                                const GGS_RegisterExpression & in_mSourceRegisterName,
                                                const GGS_RegisterExpression & in_mDestinationRegisterName,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_MOVFF" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_NOPBRA reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_NOPBRA : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_NOPBRA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_NOPBRA (const class cPtr_Pic_31__38_Instruction_5F_NOPBRA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_NOPBRA init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedU_33__32_ & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_NOPBRA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_NOPBRA class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_NOPBRA : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_NOPBRA_init_21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedU_33__32_ & inOperand1,
                                                              Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_NOPBRA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_NOPBRA (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_NOPBRA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_TBLRD reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_TBLRD : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_TBLRD (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_TBLRD (const class cPtr_Pic_31__38_Instruction_5F_TBLRD * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_TableAccessOption readProperty_mOption (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_TBLRD init_21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_TableAccessOption & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_TBLRD & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_TBLRD class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_TBLRD : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_TBLRD_init_21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_TableAccessOption & inOperand1,
                                                             Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_TableAccessOption mProperty_mOption ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_TBLRD (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_TBLRD (const GGS_Location & in_mInstructionLocation,
                                                const GGS_TableAccessOption & in_mOption,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_TBLRD" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_TBLWT reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_TBLWT : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_TBLWT (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_TBLWT (const class cPtr_Pic_31__38_Instruction_5F_TBLWT * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_TableAccessOption readProperty_mOption (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_TBLWT init_21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_TableAccessOption & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_TBLWT & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_TBLWT class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_TBLWT : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_TBLWT_init_21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_TableAccessOption & inOperand1,
                                                             Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_TableAccessOption mProperty_mOption ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_TBLWT (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_TBLWT (const GGS_Location & in_mInstructionLocation,
                                                const GGS_TableAccessOption & in_mOption,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_TBLWT" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_banksel reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_banksel : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_banksel (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_banksel (const class cPtr_Pic_31__38_Instruction_5F_banksel * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mBankIndex (void) const ;

  public: class GGS_Bool readProperty_mWarningOnUselessBanksel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_banksel init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_LocatedU_33__32_ & inOperand1,
                                                                         const class GGS_Bool & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_banksel & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_banksel class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_banksel : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_banksel_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_LocatedU_33__32_ & inOperand1,
                                                                   const class GGS_Bool & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mBankIndex ;
  public: GGS_Bool mProperty_mWarningOnUselessBanksel ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_banksel (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_banksel (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                  const GGS_Bool & in_mWarningOnUselessBanksel,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_banksel" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_banksel_5F_register reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_banksel_5F_register : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_banksel_5F_register (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_banksel_5F_register (const class cPtr_Pic_31__38_Instruction_5F_banksel_5F_register * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_mWarningOnUselessBanksel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_banksel_5F_register init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                     const class GGS_RegisterExpression & inOperand1,
                                                                                     const class GGS_Bool & inOperand2,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_banksel_5F_register & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_banksel_register class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_banksel_5F_register : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_banksel_5F_register_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_RegisterExpression & inOperand1,
                                                                               const class GGS_Bool & inOperand2,
                                                                               Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_mWarningOnUselessBanksel ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_banksel_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_banksel_5F_register (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                                              const GGS_Bool & in_mWarningOnUselessBanksel,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_banksel_register" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_block reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_block : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_block (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_block (const class cPtr_Pic_31__38_Instruction_5F_block * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mStartBlockName (void) const ;

  public: class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ readProperty_mBlockList (void) const ;

  public: class GGS_Location readProperty_mEndOfBlockInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_block init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand2,
                                                                           const class GGS_Location & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_block & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_block class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_block : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_block_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand2,
                                                                     const class GGS_Location & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mStartBlockName ;
  public: GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ mProperty_mBlockList ;
  public: GGS_Location mProperty_mEndOfBlockInstruction ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_block (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_block (const GGS_Location & in_mInstructionLocation,
                                                const GGS_LocatedString & in_mStartBlockName,
                                                const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & in_mBlockList,
                                                const GGS_Location & in_mEndOfBlockInstruction,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_block" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_checkbank reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_checkbank : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_checkbank (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_checkbank (const class cPtr_Pic_31__38_Instruction_5F_checkbank * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mBankIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_checkbank init_21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_U_33__32_ & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_checkbank & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_checkbank class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_checkbank : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_checkbank_init_21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mBankIndex ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_checkbank (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_checkbank (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_U_33__32_ & in_mBankIndex,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_checkbank" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_checknobank reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_checknobank : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_checknobank (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_checknobank (const class cPtr_Pic_31__38_Instruction_5F_checknobank * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_checknobank init_21_ (const class GGS_Location & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_checknobank & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_checknobank class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_checknobank : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_checknobank_init_21_ (const class GGS_Location & inOperand0,
                                                               Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_checknobank (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_checknobank (const GGS_Location & in_mInstructionLocation,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_checknobank" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_computed_5F_bra reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_computed_5F_bra : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_bra (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_bra (const class cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mTargetLabels (void) const ;

  public: class GGS_Bool readProperty_mUsesRelativeCall (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_computed_5F_bra init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                     const class GGS_ImmediatExpression & inOperand1,
                                                                                     const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                     const class GGS_Bool & inOperand3,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_bra & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_computed_bra class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_computed_5F_bra : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_computed_5F_bra_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_ImmediatExpression & inOperand1,
                                                                               const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                               const class GGS_Bool & inOperand3,
                                                                               Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mSizeExpression ;
  public: GGS__5B_LocatedString_5D_ mProperty_mTargetLabels ;
  public: GGS_Bool mProperty_mUsesRelativeCall ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_ImmediatExpression & in_mSizeExpression,
                                                          const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                          const GGS_Bool & in_mUsesRelativeCall,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_computed_bra" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_computed_5F_goto reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_computed_5F_goto : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_goto (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_goto (const class cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mTargetLabels (void) const ;

  public: class GGS_Bool readProperty_mUsesRelativeCall (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_computed_5F_goto init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS_ImmediatExpression & inOperand1,
                                                                                      const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                      const class GGS_Bool & inOperand3,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_goto & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_computed_goto class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_computed_5F_goto : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_computed_5F_goto_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS_ImmediatExpression & inOperand1,
                                                                                const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                const class GGS_Bool & inOperand3,
                                                                                Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mSizeExpression ;
  public: GGS__5B_LocatedString_5D_ mProperty_mTargetLabels ;
  public: GGS_Bool mProperty_mUsesRelativeCall ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_ImmediatExpression & in_mSizeExpression,
                                                           const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                           const GGS_Bool & in_mUsesRelativeCall,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_computed_goto" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_computed_5F_rcall reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_computed_5F_rcall : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_rcall (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_rcall (const class cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mTargetLabels (void) const ;

  public: class GGS_Bool readProperty_mUsesRelativeCall (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_computed_5F_rcall init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_ImmediatExpression & inOperand1,
                                                                                       const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                       const class GGS_Bool & inOperand3,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_computed_rcall class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_computed_5F_rcall_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_ImmediatExpression & inOperand1,
                                                                                 const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mSizeExpression ;
  public: GGS__5B_LocatedString_5D_ mProperty_mTargetLabels ;
  public: GGS_Bool mProperty_mUsesRelativeCall ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_ImmediatExpression & in_mSizeExpression,
                                                            const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                            const GGS_Bool & in_mUsesRelativeCall,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_computed_rcall" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_computed_5F_retlw reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_computed_5F_retlw : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_retlw (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_computed_5F_retlw (const class cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS__5B_ImmediatLocatedExpression_5D_ readProperty_mImmediateExpressionList (void) const ;

  public: class GGS_Bool readProperty_mUsesRelativeCall (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_computed_5F_retlw init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_ImmediatExpression & inOperand1,
                                                                                       const class GGS__5B_ImmediatLocatedExpression_5D_ & inOperand2,
                                                                                       const class GGS_Bool & inOperand3,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_computed_retlw class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_computed_5F_retlw_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_ImmediatExpression & inOperand1,
                                                                                 const class GGS__5B_ImmediatLocatedExpression_5D_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mSizeExpression ;
  public: GGS__5B_ImmediatLocatedExpression_5D_ mProperty_mImmediateExpressionList ;
  public: GGS_Bool mProperty_mUsesRelativeCall ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_ImmediatExpression & in_mSizeExpression,
                                                            const GGS__5B_ImmediatLocatedExpression_5D_ & in_mImmediateExpressionList,
                                                            const GGS_Bool & in_mUsesRelativeCall,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_computed_retlw" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_do_5F_while reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_do_5F_while : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_do_5F_while (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_do_5F_while (const class cPtr_Pic_31__38_Instruction_5F_do_5F_while * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mRepeatedInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfRepeatedInstructionList (void) const ;

  public: class GGS__5B_Pic_31__38_DoWhilePart_5D_ readProperty_mWhilePartList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_do_5F_while init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                                 const class GGS_Location & inOperand2,
                                                                                 const class GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand3,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_do_5F_while & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_do_while class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_do_5F_while : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_do_5F_while_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                           const class GGS_Location & inOperand2,
                                                                           const class GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand3,
                                                                           Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mRepeatedInstructionList ;
  public: GGS_Location mProperty_mEndOfRepeatedInstructionList ;
  public: GGS__5B_Pic_31__38_DoWhilePart_5D_ mProperty_mWhilePartList ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_do_5F_while (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_do_5F_while (const GGS_Location & in_mInstructionLocation,
                                                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mRepeatedInstructionList,
                                                      const GGS_Location & in_mEndOfRepeatedInstructionList,
                                                      const GGS__5B_Pic_31__38_DoWhilePart_5D_ & in_mWhilePartList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_do_while" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_fnop reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_fnop : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_fnop (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_fnop (const class cPtr_Pic_31__38_Instruction_5F_fnop * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mImmediatExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_fnop init_21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_ImmediatExpression & inOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_fnop & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_fnop class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_fnop : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_fnop_init_21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_ImmediatExpression & inOperand1,
                                                            Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mImmediatExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_fnop (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_fnop (const GGS_Location & in_mInstructionLocation,
                                               const GGS_ImmediatExpression & in_mImmediatExpression,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_fnop" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_literalOperation : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_literalOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_literalOperation (const class cPtr_Pic_31__38_Instruction_5F_literalOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Literal_5F_instruction_5F_opcode readProperty_mLiteralInstruction (void) const ;

  public: class GGS_ImmediatExpression readProperty_mImmediatExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_literalOperation init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_Literal_5F_instruction_5F_opcode & inOperand1,
                                                                                  const class GGS_ImmediatExpression & inOperand2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_literalOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_literalOperation : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_literalOperation_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_Literal_5F_instruction_5F_opcode & inOperand1,
                                                                            const class GGS_ImmediatExpression & inOperand2,
                                                                            Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Literal_5F_instruction_5F_opcode mProperty_mLiteralInstruction ;
  public: GGS_ImmediatExpression mProperty_mImmediatExpression ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_literalOperation (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                           const GGS_ImmediatExpression & in_mImmediatExpression,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_literalOperation" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_macro reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_macro : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_macro (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_macro (const class cPtr_Pic_31__38_Instruction_5F_macro * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mMacroName (void) const ;

  public: class GGS__5B_ImmediatLocatedExpression_5D_ readProperty_mExpressionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_macro init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_LocatedString & inOperand1,
                                                                       const class GGS__5B_ImmediatLocatedExpression_5D_ & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_macro & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_macro class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_macro : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_macro_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_LocatedString & inOperand1,
                                                                 const class GGS__5B_ImmediatLocatedExpression_5D_ & inOperand2,
                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mMacroName ;
  public: GGS__5B_ImmediatLocatedExpression_5D_ mProperty_mExpressionList ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_macro (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_macro (const GGS_Location & in_mInstructionLocation,
                                                const GGS_LocatedString & in_mMacroName,
                                                const GGS__5B_ImmediatLocatedExpression_5D_ & in_mExpressionList,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_macro" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_nobanksel reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_nobanksel : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_nobanksel (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_nobanksel (const class cPtr_Pic_31__38_Instruction_5F_nobanksel * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_nobanksel init_21_ (const class GGS_Location & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_nobanksel & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_nobanksel class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_nobanksel : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_nobanksel_init_21_ (const class GGS_Location & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_nobanksel (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_nobanksel (const GGS_Location & in_mInstructionLocation,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_nobanksel" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_repetitionStatique reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_repetitionStatique : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_repetitionStatique (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_repetitionStatique (const class cPtr_Pic_31__38_Instruction_5F_repetitionStatique * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mConstantName (void) const ;

  public: class GGS_ImmediatExpression readProperty_mLowerBoundExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mUpperBoundExpression (void) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_repetitionStatique init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                const class GGS_ImmediatExpression & inOperand2,
                                                                                                const class GGS_ImmediatExpression & inOperand3,
                                                                                                const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand4,
                                                                                                const class GGS_Location & inOperand5,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_repetitionStatique & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_repetitionStatique class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_repetitionStatique : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_repetitionStatique_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                          const class GGS_ImmediatExpression & inOperand2,
                                                                                          const class GGS_ImmediatExpression & inOperand3,
                                                                                          const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand4,
                                                                                          const class GGS_Location & inOperand5,
                                                                                          Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mConstantName ;
  public: GGS_ImmediatExpression mProperty_mLowerBoundExpression ;
  public: GGS_ImmediatExpression mProperty_mUpperBoundExpression ;
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: GGS_Location mProperty_mEndOfInstruction ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_repetitionStatique (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_repetitionStatique (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_LocatedString & in_mConstantName,
                                                             const GGS_ImmediatExpression & in_mLowerBoundExpression,
                                                             const GGS_ImmediatExpression & in_mUpperBoundExpression,
                                                             const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                             const GGS_Location & in_mEndOfInstruction,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_repetitionStatique" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_savebank reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_savebank : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_savebank (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_savebank (const class cPtr_Pic_31__38_Instruction_5F_savebank * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegister (void) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfSaveBankInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_savebank init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_RegisterExpression & inOperand1,
                                                                              const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                              const class GGS_Location & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_savebank & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_savebank class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_savebank : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_savebank_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS_RegisterExpression & inOperand1,
                                                                        const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                        const class GGS_Location & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegister ;
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: GGS_Location mProperty_mEndOfSaveBankInstruction ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_savebank (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_savebank (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_RegisterExpression & in_mRegister,
                                                   const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                   const GGS_Location & in_mEndOfSaveBankInstruction,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_savebank" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_structured_5F_if reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_structured_5F_if : public GGS_Pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_structured_5F_if (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_structured_5F_if (const class cPtr_Pic_31__38_Instruction_5F_structured_5F_if * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_ConditionExpression readProperty_mIfCondition (void) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mThenInstructionList (void) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mElseInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfElsePartLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_structured_5F_if init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_Pic_31__38_ConditionExpression & inOperand1,
                                                                                          const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                                          const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand3,
                                                                                          const class GGS_Location & inOperand4,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_structured_5F_if & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_structured_if class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_structured_5F_if : public cPtr_Pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_structured_5F_if_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_Pic_31__38_ConditionExpression & inOperand1,
                                                                                    const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                                    const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand3,
                                                                                    const class GGS_Location & inOperand4,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_RoutineMap arg_inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_DeclaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_ConditionExpression mProperty_mIfCondition ;
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mThenInstructionList ;
  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mElseInstructionList ;
  public: GGS_Location mProperty_mEndOfElsePartLocation ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_structured_5F_if (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_structured_5F_if (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_Pic_31__38_ConditionExpression & in_mIfCondition,
                                                           const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mThenInstructionList,
                                                           const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                           const GGS_Location & in_mEndOfElsePartLocation,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_structured_if" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_Instruction_5F_withNoOperand reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_Instruction_5F_withNoOperand : public GGS_Pic_31__38_PiccoloSimpleInstruction {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_Instruction_5F_withNoOperand (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_Instruction_5F_withNoOperand (const class cPtr_Pic_31__38_Instruction_5F_withNoOperand * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_InstructionWithNoOperandKind readProperty_mKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_Instruction_5F_withNoOperand init_21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_Pic_31__38_InstructionWithNoOperandKind & inOperand1,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_Instruction_5F_withNoOperand & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18Instruction_withNoOperand class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_Instruction_5F_withNoOperand : public cPtr_Pic_31__38_PiccoloSimpleInstruction {

//--------------------------------- Initializers
  public: void Pic_31__38_Instruction_5F_withNoOperand_init_21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_Pic_31__38_InstructionWithNoOperandKind & inOperand1,
                                                                     Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_Pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSimpleInstruction
  public: virtual void method_analyzeSimpleInstruction (const class GGS_U_33__32_ arg__inAccessBankSplitOffset,
           const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg__inRegisterTable,
           const class GGS_Pic_31__38__5F_dataMap arg__inDataMap,
           const class GGS_ConstantMap arg__inConstantMap,
           class GGS_U_33__32_ & arg__ioCurrentBank,
           const class GGS_Bool arg__inShouldPreserveBSR,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_SequentialInstruction & arg_outInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_InstructionWithNoOperandKind mProperty_mKind ;


//--- Default constructor
  public: cPtr_Pic_31__38_Instruction_5F_withNoOperand (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_Instruction_5F_withNoOperand (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18Instruction_withNoOperand" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_NegateCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_NegateCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_NegateCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_NegateCondition (const class cPtr_Pic_31__38_NegateCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_ConditionExpression readProperty_mCondition (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_NegateCondition init_21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_NegateCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18NegateCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_NegateCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_NegateCondition_init_21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_ConditionExpression mProperty_mCondition ;


//--- Default constructor
  public: cPtr_Pic_31__38_NegateCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_NegateCondition (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18NegateCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_RegisterComparisonCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_RegisterComparisonCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_RegisterComparisonCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_RegisterComparisonCondition (const class cPtr_Pic_31__38_RegisterComparisonCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Pic_31__38_RegisterComparison readProperty_mComparison (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_RegisterComparisonCondition init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                          const class GGS_Pic_31__38_RegisterComparison & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_RegisterComparisonCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum Pic_31__38_RegisterComparison (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_RegisterComparison final {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_RegisterComparison (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_notEqual = 1,
    enum_equal = 2,
    enum_greaterOrEqual = 3,
    enum_greater = 4,
    enum_lowerOrEqual = 5,
    enum_lower = 6
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_Pic_31__38_RegisterComparison class_func_equal (LOCATION_ARGS) ;

  public: static class GGS_Pic_31__38_RegisterComparison class_func_greater (LOCATION_ARGS) ;

  public: static class GGS_Pic_31__38_RegisterComparison class_func_greaterOrEqual (LOCATION_ARGS) ;

  public: static class GGS_Pic_31__38_RegisterComparison class_func_lower (LOCATION_ARGS) ;

  public: static class GGS_Pic_31__38_RegisterComparison class_func_lowerOrEqual (LOCATION_ARGS) ;

  public: static class GGS_Pic_31__38_RegisterComparison class_func_notEqual (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18RegisterComparisonCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_RegisterComparisonCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_RegisterComparisonCondition_init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                    const class GGS_Pic_31__38_RegisterComparison & inOperand1,
                                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Pic_31__38_RegisterComparison mProperty_mComparison ;


//--- Default constructor
  public: cPtr_Pic_31__38_RegisterComparisonCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_RegisterComparisonCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                       const GGS_Pic_31__38_RegisterComparison & in_mComparison,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18RegisterComparisonCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_RegisterTestCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_RegisterTestCondition : public GGS_Pic_31__38_ConditionExpression {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_RegisterTestCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_RegisterTestCondition (const class cPtr_Pic_31__38_RegisterTestCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_RegisterTestCondition init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                    const class GGS_Bool & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_RegisterTestCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18RegisterTestCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_RegisterTestCondition : public cPtr_Pic_31__38_ConditionExpression {

//--------------------------------- Initializers
  public: void Pic_31__38_RegisterTestCondition_init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                              const class GGS_Bool & inOperand1,
                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeCondition
  public: virtual void method_analyzeCondition (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_LocatedString arg_inConditionFalseLabel,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outCurrentBlockTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_Pic_31__38_RegisterTestCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_RegisterTestCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                 const GGS_Bool & in_mBranchIfZero,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18RegisterTestCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_SimpleConstantCaseItem reference class
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_SimpleConstantCaseItem : public GGS_Pic_31__38_AbstractCaseItem {
//--------------------------------- Default constructor
  public: GGS_Pic_31__38_SimpleConstantCaseItem (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Pic_31__38_SimpleConstantCaseItem (const class cPtr_Pic_31__38_SimpleConstantCaseItem * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mCaseExpression (void) const ;

  public: class GGS_Location readProperty_mCaseExpressionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_SimpleConstantCaseItem init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                                     const class GGS_Location & inOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Pic_31__38_SimpleConstantCaseItem & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Pic18SimpleConstantCaseItem class
//--------------------------------------------------------------------------------------------------

class cPtr_Pic_31__38_SimpleConstantCaseItem : public cPtr_Pic_31__38_AbstractCaseItem {

//--------------------------------- Initializers
  public: void Pic_31__38_SimpleConstantCaseItem_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                               const class GGS_Location & inOperand1,
                                                               Compiler * inCompiler) ;


//--- Extension proc analyzeCaseItem
  public: virtual void method_analyzeCaseItem (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_String arg_inIndexForLabels,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_CaseConstantMap & arg_ioCaseConstantMap,
           class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_S_36__34_ & arg_ioLastComparisonValue,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mCaseExpression ;
  public: GGS_Location mProperty_mCaseExpressionLocation ;


//--- Default constructor
  public: cPtr_Pic_31__38_SimpleConstantCaseItem (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Pic_31__38_SimpleConstantCaseItem (const GGS_ImmediatExpression & in_mCaseExpression,
                                                  const GGS_Location & in_mCaseExpressionLocation,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Pic18SimpleConstantCaseItem" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: TestTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_TestTerminationForBlockInstruction : public GGS_AbstractBlockTerminationForBlockInstruction {
//--------------------------------- Default constructor
  public: GGS_TestTerminationForBlockInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TestTerminationForBlockInstruction (const class cPtr_TestTerminationForBlockInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Pic_31__38_ConditionExpression readProperty_mCondition (void) const ;

  public: class GGS_AbstractBlockTerminationForBlockInstruction readProperty_mTrueTermination (void) const ;

  public: class GGS_AbstractBlockTerminationForBlockInstruction readProperty_mFalseTermination (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TestTerminationForBlockInstruction init_21__21__21__21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                                              const class GGS_AbstractBlockTerminationForBlockInstruction & inOperand1,
                                                                              const class GGS_AbstractBlockTerminationForBlockInstruction & inOperand2,
                                                                              const class GGS_Location & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TestTerminationForBlockInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for TestTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_TestTerminationForBlockInstruction : public cPtr_AbstractBlockTerminationForBlockInstruction {

//--------------------------------- Initializers
  public: void TestTerminationForBlockInstruction_init_21__21__21__21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                                        const class GGS_AbstractBlockTerminationForBlockInstruction & inOperand1,
                                                                        const class GGS_AbstractBlockTerminationForBlockInstruction & inOperand2,
                                                                        const class GGS_Location & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension proc addVisitedBlocks
  public: virtual void method_addVisitedBlocks (class GGS_StringSet & arg_ioVisitedBlockSet,
           const class GGS_BlockInstructionBlockMap arg_inBlockMap,
           const class GGS_String arg_inCurrentBlockName,
           const class GGS_U_33__32_ arg_inInitialBlockSetting,
           class GGS_BlockInitialBankSelectionMap & arg_ioBlockInitialBankSelectionMap,
           class GGS_Bool & arg_ioContinuesInSequence,
           class GGS_Bool & arg_ioContinueAccessibilityExploration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBlock
  public: virtual void method_generateBlock (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_String arg_inLabelForBlock,
           class GGS_Ipic_31__38_AbstractBlockTerminator & arg_outTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Pic_31__38_ConditionExpression mProperty_mCondition ;
  public: GGS_AbstractBlockTerminationForBlockInstruction mProperty_mTrueTermination ;
  public: GGS_AbstractBlockTerminationForBlockInstruction mProperty_mFalseTermination ;
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_TestTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TestTerminationForBlockInstruction (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
                                                   const GGS_AbstractBlockTerminationForBlockInstruction & in_mTrueTermination,
                                                   const GGS_AbstractBlockTerminationForBlockInstruction & in_mFalseTermination,
                                                   const GGS_Location & in_mLocation,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "TestTerminationForBlockInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
//
//Parser class 'communs' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_communs {
//--- Virtual destructor
  public: virtual ~ cParser_communs (void) { }

//--- Non terminal declarations
  protected: virtual void nt_bit_5F_number_5F_parsing_ (class GGS_BitNumberExpression & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_bit_5F_number_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_ (class GGS__5B_ConfigDefinition_5D_ & ioArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_ (class GGS__5B_ConstantDefinition_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_ (class GGS_DeclarationInRam & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_bitwise_5F_factor_ (class GGS_ImmediatExpression & outArgument0,
                                                              class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_bitwise_5F_factor_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_bitwise_5F_term_ (class GGS_ImmediatExpression & outArgument0,
                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_bitwise_5F_term_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_ (class GGS_ImmediatExpression & outArgument0,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_factor_ (class GGS_ImmediatExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_factor_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_primary_ (class GGS_ImmediatExpression & outArgument0,
                                                    class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_primary_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_term_ (class GGS_ImmediatExpression & outArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_term_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_ (class GGS_Bool & outArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_RamDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_ (class GGS_RegisterExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_communs_configuration_5F_definition_i0_ (GGS__5B_ConfigDefinition_5D_ & ioArgument0,
                                                                Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_configuration_5F_definition_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_declaration_5F_in_5F_ram_i1_ (GGS_DeclarationInRam & outArgument0,
                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_declaration_5F_in_5F_ram_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_ram_5F_definition_i2_ (GGS__5B_RamDefinition_5D_ & ioArgument0,
                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_ram_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_constant_5F_definition_i3_ (GGS__5B_ConstantDefinition_5D_ & ioArgument0,
                                                           Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_constant_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_expression_i4_ (GGS_ImmediatExpression & outArgument0,
                                                            Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_expression_i4_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_bitwise_5F_term_i5_ (GGS_ImmediatExpression & outArgument0,
                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_bitwise_5F_term_i5_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_bitwise_5F_factor_i6_ (GGS_ImmediatExpression & outArgument0,
                                                                   Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_bitwise_5F_factor_i6_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_term_i7_ (GGS_ImmediatExpression & outArgument0,
                                                      Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_term_i7_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_factor_i8_ (GGS_ImmediatExpression & outArgument0,
                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_primary_i9_ (GGS_ImmediatExpression & outArgument0,
                                                         Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_immediate_5F_primary_i9_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_register_5F_parsing_i10_ (GGS_RegisterExpression & outArgument0,
                                                         Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_register_5F_parsing_i10_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i11_ (GGS_BitNumberExpression & outArgument0,
                                                              Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i11_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i12_ (GGS_BitNumberExpression & outArgument0,
                                                              Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i12_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i13_ (GGS_BitNumberExpression & outArgument0,
                                                              Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_bit_5F_number_5F_parsing_i13_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_optional_5F_w_5F_as_5F_dest_i14_ (GGS_Bool & outArgument0,
                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_communs_optional_5F_w_5F_as_5F_dest_i14_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_communs_0 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_1 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_2 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_3 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_4 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_5 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_6 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_7 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_8 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_9 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_10 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_11 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_12 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_13 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_14 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_15 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_16 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_17 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_18 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_19 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_communs_20 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//  GRAMMAR pic18_include_grammar
//--------------------------------------------------------------------------------------------------

class cGrammar_pic_31__38__5F_include_5F_grammar : public cParser_pic_31__38__5F_syntax,
                                                   public cParser_communs {
//------------------------------------- 'bit_number_parsing' non terminal
//--- indexing
  public: virtual void nt_bit_5F_number_5F_parsing_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_bit_5F_number_5F_parsing_ (GGS_BitNumberExpression & outArgument0,
                                                     Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'block_termination' non terminal
//--- indexing
  public: virtual void nt_block_5F_termination_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_block_5F_termination_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument0,
                                                 Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'body' non terminal
//--- indexing
  public: virtual void nt_body_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_body_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                 GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                 GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                 GGS__5B_LocatedString_5D_ & ioArgument3,
                                 GGS__5B_LocatedString_5D_ & ioArgument4,
                                 GGS__5B_RamDefinition_5D_ & ioArgument5,
                                 GGS__5B_LocatedString_5D_ & ioArgument6,
                                 GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                 GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                 GGS__5B_Checkpic_5D_ & ioArgument9,
                                 GGS__5B_DataElement_5D_ & ioArgument10,
                                 GGS_Bool & ioArgument11,
                                 GGS_Bool & ioArgument12,
                                 Lexique_piccolo_5F_lexique * inCompiler) ;

//--- Start symbol
  public: static void performSourceFileParsing_ (Compiler * inCompiler,
                                                 GGS_LocatedString inFileName,
                                                 GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                 GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                                 GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                                 GGS__5B_LocatedString_5D_ & ioArgument3,
                                                 GGS__5B_LocatedString_5D_ & ioArgument4,
                                                 GGS__5B_RamDefinition_5D_ & ioArgument5,
                                                 GGS__5B_LocatedString_5D_ & ioArgument6,
                                                 GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                                 GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                                 GGS__5B_Checkpic_5D_ & ioArgument9,
                                                 GGS__5B_DataElement_5D_ & ioArgument10,
                                                 GGS_Bool & ioArgument11,
                                                 GGS_Bool & ioArgument12
                                                 COMMA_LOCATION_ARGS) ;

  public: static void _performSourceStringParsing_ (Compiler * inCompiler,
                                                    GGS_String inSourceString,
                                                    GGS_String inNameString,
                                                    GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                    GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                                    GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                                    GGS__5B_LocatedString_5D_ & ioArgument3,
                                                    GGS__5B_LocatedString_5D_ & ioArgument4,
                                                    GGS__5B_RamDefinition_5D_ & ioArgument5,
                                                    GGS__5B_LocatedString_5D_ & ioArgument6,
                                                    GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                                    GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                                    GGS__5B_Checkpic_5D_ & ioArgument9,
                                                    GGS__5B_DataElement_5D_ & ioArgument10,
                                                    GGS_Bool & ioArgument11,
                                                    GGS_Bool & ioArgument12
                                                    COMMA_LOCATION_ARGS) ;

//--- Indexing
  public: static void performIndexing (Compiler * inCompiler,
                                       const String & inSourceFilePath) ;

//--- Only lexical analysis
  public: static void performOnlyLexicalAnalysis (Compiler * inCompiler,
                                                  const String & inSourceFilePath) ;

//--- Only syntax analysis
  public: static void performOnlySyntaxAnalysis (Compiler * inCompiler,
                                                 const String & inSourceFilePath) ;

//------------------------------------- 'checkpic_definition' non terminal
//--- indexing
  public: virtual void nt_checkpic_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_checkpic_5F_definition_ (GGS__5B_Checkpic_5D_ & ioArgument0,
                                                   Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'condition_expression' non terminal
//--- indexing
  public: virtual void nt_condition_5F_expression_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_condition_5F_expression_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                    Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'condition_factor' non terminal
//--- indexing
  public: virtual void nt_condition_5F_factor_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_condition_5F_factor_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                                Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'condition_term' non terminal
//--- indexing
  public: virtual void nt_condition_5F_term_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_condition_5F_term_ (GGS_Pic_31__38_ConditionExpression & outArgument0,
                                              Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'configuration_definition' non terminal
//--- indexing
  public: virtual void nt_configuration_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_configuration_5F_definition_ (GGS__5B_ConfigDefinition_5D_ & ioArgument0,
                                                        Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'constant_definition' non terminal
//--- indexing
  public: virtual void nt_constant_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_constant_5F_definition_ (GGS__5B_ConstantDefinition_5D_ & ioArgument0,
                                                   Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'data_definition' non terminal
//--- indexing
  public: virtual void nt_data_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_data_5F_definition_ (GGS__5B_DataElement_5D_ & ioArgument0,
                                               Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'declaration_in_ram' non terminal
//--- indexing
  public: virtual void nt_declaration_5F_in_5F_ram_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_declaration_5F_in_5F_ram_ (GGS_DeclarationInRam & outArgument0,
                                                     Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_bitwise_factor' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_bitwise_5F_factor_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_bitwise_5F_factor_ (GGS_ImmediatExpression & outArgument0,
                                                           Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_bitwise_term' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_bitwise_5F_term_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_bitwise_5F_term_ (GGS_ImmediatExpression & outArgument0,
                                                         Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_expression' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_expression_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_expression_ (GGS_ImmediatExpression & outArgument0,
                                                    Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_factor' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_factor_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_factor_ (GGS_ImmediatExpression & outArgument0,
                                                Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_primary' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_primary_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_primary_ (GGS_ImmediatExpression & outArgument0,
                                                 Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'immediate_term' non terminal
//--- indexing
  public: virtual void nt_immediate_5F_term_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_immediate_5F_term_ (GGS_ImmediatExpression & outArgument0,
                                              Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'instruction_list' non terminal
//--- indexing
  public: virtual void nt_instruction_5F_list_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_instruction_5F_list_ (GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument0,
                                                GGS_Bool & ioArgument1,
                                                GGS_Bool & ioArgument2,
                                                GGS_LabelMap & ioArgument3,
                                                Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'interrupt_definition' non terminal
//--- indexing
  public: virtual void nt_interrupt_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_interrupt_5F_definition_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                                    GGS_Bool & ioArgument1,
                                                    GGS_Bool & ioArgument2,
                                                    Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'optional_w_as_dest' non terminal
//--- indexing
  public: virtual void nt_optional_5F_w_5F_as_5F_dest_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_optional_5F_w_5F_as_5F_dest_ (GGS_Bool & outArgument0,
                                                        Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'ram_definition' non terminal
//--- indexing
  public: virtual void nt_ram_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_ram_5F_definition_ (GGS__5B_RamDefinition_5D_ & ioArgument0,
                                              Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'register_parsing' non terminal
//--- indexing
  public: virtual void nt_register_5F_parsing_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_register_5F_parsing_ (GGS_RegisterExpression & outArgument0,
                                                Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'routine_definition' non terminal
//--- indexing
  public: virtual void nt_routine_5F_definition_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_routine_5F_definition_ (GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument0,
                                                  GGS_Bool & ioArgument1,
                                                  GGS_Bool & ioArgument2,
                                                  Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'simple_instruction' non terminal
//--- indexing
  public: virtual void nt_simple_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_simple_5F_instruction_ (GGS_Pic_31__38_PiccoloSimpleInstruction & outArgument0,
                                                  Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'structured_if_instruction' non terminal
//--- indexing
  public: virtual void nt_structured_5F_if_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_structured_5F_if_5F_instruction_ (const GGS_LocatedString inArgument0,
                                                            GGS_Pic_31__38_PiccoloInstruction & outArgument1,
                                                            GGS_Bool & ioArgument2,
                                                            GGS_Bool & ioArgument3,
                                                            GGS_LabelMap & ioArgument4,
                                                            Lexique_piccolo_5F_lexique * inCompiler) ;

//------------------------------------- 'structured_instruction' non terminal
//--- indexing
  public: virtual void nt_structured_5F_instruction_indexing (Lexique_piccolo_5F_lexique * inCompiler) ;

//----------- '' label
  public: virtual void nt_structured_5F_instruction_ (GGS_Pic_31__38_PiccoloInstruction & outArgument0,
                                                      GGS_Bool & ioArgument1,
                                                      GGS_Bool & ioArgument2,
                                                      GGS_LabelMap & ioArgument3,
                                                      Lexique_piccolo_5F_lexique * inCompiler) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_0 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_1 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_2 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_3 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_4 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_5 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_6 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_7 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_8 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_9 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_10 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_11 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_12 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_13 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_14 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_15 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_16 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_17 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_18 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_19 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_20 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_21 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_22 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_23 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_24 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_25 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_26 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_27 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_28 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_29 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_30 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_31 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_32 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_33 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_34 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_35 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_36 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_37 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_38 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_39 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_40 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_41 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_42 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_43 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_44 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_45 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_46 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_47 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_48 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_49 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_50 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_51 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_52 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_53 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_54 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_55 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_56 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_57 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_58 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_59 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_60 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_61 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_62 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_63 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_pic_31__38__5F_syntax_64 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_0 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_1 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_2 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_3 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_4 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_5 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_6 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_7 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_8 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_9 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_10 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_11 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_12 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_13 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_14 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_15 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_16 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_17 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_18 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_19 (Lexique_piccolo_5F_lexique *) ;

  public: virtual int32_t select_communs_20 (Lexique_piccolo_5F_lexique *) ;
} ;

//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
// Phase 1: Checkpic struct
//--------------------------------------------------------------------------------------------------

class GGS_Checkpic final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mErrorLocation ;
  public: inline GGS_Location readProperty_mErrorLocation (void) const {
    return mProperty_mErrorLocation ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mValueList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mValueList (void) const {
    return mProperty_mValueList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Checkpic (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorLocation = inValue ;
  }

  public: inline void setter_setMValueList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValueList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Checkpic (const GGS_Location & in_mErrorLocation,
                        const GGS__5B_LocatedString_5D_ & in_mValueList) ;

//--------------------------------- Copy constructor
  public: GGS_Checkpic (const GGS_Checkpic & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Checkpic & operator = (const GGS_Checkpic & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Checkpic init_21__21_ (const class GGS_Location & inOperand0,
                                            const class GGS__5B_LocatedString_5D_ & inOperand1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18BlockInstructionBlock struct
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_BlockInstructionBlock final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mBlockName ;
  public: inline GGS_LocatedString readProperty_mBlockName (void) const {
    return mProperty_mBlockName ;
  }

  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_AbstractBlockTerminationForBlockInstruction mProperty_mBlockTerminaisonForBlockInstruction ;
  public: inline GGS_AbstractBlockTerminationForBlockInstruction readProperty_mBlockTerminaisonForBlockInstruction (void) const {
    return mProperty_mBlockTerminaisonForBlockInstruction ;
  }

  public: GGS_Location mProperty_mEndOfBlock ;
  public: inline GGS_Location readProperty_mEndOfBlock (void) const {
    return mProperty_mEndOfBlock ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_BlockInstructionBlock (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMBlockName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlockName = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMBlockTerminaisonForBlockInstruction (const GGS_AbstractBlockTerminationForBlockInstruction & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlockTerminaisonForBlockInstruction = inValue ;
  }

  public: inline void setter_setMEndOfBlock (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBlock = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Pic_31__38_BlockInstructionBlock (const GGS_LocatedString & in_mBlockName,
                                                const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                const GGS_AbstractBlockTerminationForBlockInstruction & in_mBlockTerminaisonForBlockInstruction,
                                                const GGS_Location & in_mEndOfBlock) ;

//--------------------------------- Copy constructor
  public: GGS_Pic_31__38_BlockInstructionBlock (const GGS_Pic_31__38_BlockInstructionBlock & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Pic_31__38_BlockInstructionBlock & operator = (const GGS_Pic_31__38_BlockInstructionBlock & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_BlockInstructionBlock init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                            const class GGS_AbstractBlockTerminationForBlockInstruction & inOperand2,
                                                                            const class GGS_Location & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18DoWhilePart struct
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_DoWhilePart final {
//--------------------------------- Properties
  public: GGS_Pic_31__38_ConditionExpression mProperty_mCondition ;
  public: inline GGS_Pic_31__38_ConditionExpression readProperty_mCondition (void) const {
    return mProperty_mCondition ;
  }

  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfPartLocation ;
  public: inline GGS_Location readProperty_mEndOfPartLocation (void) const {
    return mProperty_mEndOfPartLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_DoWhilePart (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMCondition (const GGS_Pic_31__38_ConditionExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCondition = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfPartLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfPartLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Pic_31__38_DoWhilePart (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
                                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                      const GGS_Location & in_mEndOfPartLocation) ;

//--------------------------------- Copy constructor
  public: GGS_Pic_31__38_DoWhilePart (const GGS_Pic_31__38_DoWhilePart & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Pic_31__38_DoWhilePart & operator = (const GGS_Pic_31__38_DoWhilePart & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_DoWhilePart init_21__21__21_ (const class GGS_Pic_31__38_ConditionExpression & inOperand0,
                                                              const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                              const class GGS_Location & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18MacroDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_MacroDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mMacroName ;
  public: inline GGS_LocatedString readProperty_mMacroName (void) const {
    return mProperty_mMacroName ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mConstantNameList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mConstantNameList (void) const {
    return mProperty_mConstantNameList ;
  }

  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_MacroDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMMacroName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMacroName = inValue ;
  }

  public: inline void setter_setMConstantNameList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantNameList = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Pic_31__38_MacroDefinition (const GGS_LocatedString & in_mMacroName,
                                          const GGS__5B_LocatedString_5D_ & in_mConstantNameList,
                                          const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_Pic_31__38_MacroDefinition (const GGS_Pic_31__38_MacroDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Pic_31__38_MacroDefinition & operator = (const GGS_Pic_31__38_MacroDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_MacroDefinition init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                  const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'pic18_start_symbol' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_pic_31__38__5F_start_5F_symbol {
//--- Virtual destructor
  public: virtual ~ cParser_pic_31__38__5F_start_5F_symbol (void) { }

//--- Non terminal declarations
  protected: virtual void nt_body_ (class GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                    class GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                    class GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                    class GGS__5B_LocatedString_5D_ & ioArgument3,
                                    class GGS__5B_LocatedString_5D_ & ioArgument4,
                                    class GGS__5B_RamDefinition_5D_ & ioArgument5,
                                    class GGS__5B_LocatedString_5D_ & ioArgument6,
                                    class GGS__5B_ConfigDefinition_5D_ & ioArgument7,
                                    class GGS__5B_ConstantDefinition_5D_ & ioArgument8,
                                    class GGS__5B_Checkpic_5D_ & ioArgument9,
                                    class GGS__5B_DataElement_5D_ & ioArgument10,
                                    class GGS_Bool & ioArgument11,
                                    class GGS_Bool & ioArgument12,
                                    class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_body_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_PiccoloDeviceModel & outArgument0,
                                                                            class GGS_String & outArgument1,
                                                                            class GGS_U_33__32_ & outArgument2,
                                                                            class GGS_RamBankTable & outArgument3,
                                                                            class GGS_RegisterTable & outArgument4,
                                                                            class GGS_BootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                            class GGS_LocatedU_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument0,
                                                                                                        GGS_String & outArgument1,
                                                                                                        GGS_U_33__32_ & outArgument2,
                                                                                                        GGS_RamBankTable & outArgument3,
                                                                                                        GGS_RegisterTable & outArgument4,
                                                                                                        GGS_BootloaderReservedRAMmap & outArgument5,
                                                                                                        GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                                                        GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                                                        GGS_LocatedU_33__32_ & outArgument8,
                                                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_pic_31__38__5F_start_5F_symbol_0 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum ProgramKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_ProgramKind final {
//--------------------------------- Default constructor
  public: GGS_ProgramKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_regularProgram = 1,
    enum_bootloaderProgram = 2,
    enum_userProgram = 3
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_ProgramKind class_func_bootloaderProgram (LOCATION_ARGS) ;

  public: static class GGS_ProgramKind class_func_regularProgram (LOCATION_ARGS) ;

  public: static class GGS_ProgramKind class_func_userProgram (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ProgramKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: BootloaderReservedRAMmap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_BootloaderReservedRAMmap final {

  public: DownEnumerator_BootloaderReservedRAMmap (const class GGS_BootloaderReservedRAMmap & inMap) ;

  public: ~ DownEnumerator_BootloaderReservedRAMmap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mReservedSize (LOCATION_ARGS) const ;

  public: class GGS_BootloaderReservedRAMmap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_BootloaderReservedRAMmap (const DownEnumerator_BootloaderReservedRAMmap &) = delete ;
  private: DownEnumerator_BootloaderReservedRAMmap & operator = (const DownEnumerator_BootloaderReservedRAMmap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_BootloaderReservedRAMmap final {
  public: UpEnumerator_BootloaderReservedRAMmap (const class GGS_BootloaderReservedRAMmap & inMap)  ;

  public: ~ UpEnumerator_BootloaderReservedRAMmap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mReservedSize (LOCATION_ARGS) const ;
  public: class GGS_BootloaderReservedRAMmap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_BootloaderReservedRAMmap (const UpEnumerator_BootloaderReservedRAMmap &) = delete ;
  private: UpEnumerator_BootloaderReservedRAMmap & operator = (const UpEnumerator_BootloaderReservedRAMmap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_BootloaderReservedRAMmap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_BootloaderReservedRAMmap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_BootloaderReservedRAMmap (void) ;

//--- Destructor
  public: ~ GGS_BootloaderReservedRAMmap (void) ;

//--- Handle copy
  public: GGS_BootloaderReservedRAMmap (const GGS_BootloaderReservedRAMmap & inSource) ;
  public: GGS_BootloaderReservedRAMmap & operator = (const GGS_BootloaderReservedRAMmap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_BootloaderReservedRAMmap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BootloaderReservedRAMmap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMReservedSizeForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_BootloaderReservedRAMmap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_BootloaderReservedRAMmap ;
  friend class DownEnumerator_BootloaderReservedRAMmap ;

} ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze??
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_3F__3F_ (const class GGS_Pic_31__38_AST constinArgument0,
                                             const class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18AST struct
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_AST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mProgramName ;
  public: inline GGS_LocatedString readProperty_mProgramName (void) const {
    return mProperty_mProgramName ;
  }

  public: GGS_ProgramKind mProperty_mProgramKind ;
  public: inline GGS_ProgramKind readProperty_mProgramKind (void) const {
    return mProperty_mProgramKind ;
  }

  public: GGS_LocatedString mProperty_mDeviceNameOrBootLoaderReference ;
  public: inline GGS_LocatedString readProperty_mDeviceNameOrBootLoaderReference (void) const {
    return mProperty_mDeviceNameOrBootLoaderReference ;
  }

  public: GGS__5B_ConfigDefinition_5D_ mProperty_mConfigDefinitionList ;
  public: inline GGS__5B_ConfigDefinition_5D_ readProperty_mConfigDefinitionList (void) const {
    return mProperty_mConfigDefinitionList ;
  }

  public: GGS__5B_RamDefinition_5D_ mProperty_mRamDefinitionList ;
  public: inline GGS__5B_RamDefinition_5D_ readProperty_mRamDefinitionList (void) const {
    return mProperty_mRamDefinitionList ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mUnusedRegisterList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mUnusedRegisterList (void) const {
    return mProperty_mUnusedRegisterList ;
  }

  public: GGS__5B_Checkpic_5D_ mProperty_mCheckpicList ;
  public: inline GGS__5B_Checkpic_5D_ readProperty_mCheckpicList (void) const {
    return mProperty_mCheckpicList ;
  }

  public: GGS__5B_DataElement_5D_ mProperty_mDataList ;
  public: inline GGS__5B_DataElement_5D_ readProperty_mDataList (void) const {
    return mProperty_mDataList ;
  }

  public: GGS__5B_Pic_31__38_InterruptDefinition_5D_ mProperty_mInterruptDefinitionList ;
  public: inline GGS__5B_Pic_31__38_InterruptDefinition_5D_ readProperty_mInterruptDefinitionList (void) const {
    return mProperty_mInterruptDefinitionList ;
  }

  public: GGS__5B_ConstantDefinition_5D_ mProperty_mConstantDefinitionList ;
  public: inline GGS__5B_ConstantDefinition_5D_ readProperty_mConstantDefinitionList (void) const {
    return mProperty_mConstantDefinitionList ;
  }

  public: GGS__5B_Pic_31__38_RoutineDefinition_5D_ mProperty_mRoutineDefinitionList ;
  public: inline GGS__5B_Pic_31__38_RoutineDefinition_5D_ readProperty_mRoutineDefinitionList (void) const {
    return mProperty_mRoutineDefinitionList ;
  }

  public: GGS__5B_Pic_31__38_MacroDefinition_5D_ mProperty_mMacroDefinitionList ;
  public: inline GGS__5B_Pic_31__38_MacroDefinition_5D_ readProperty_mMacroDefinitionList (void) const {
    return mProperty_mMacroDefinitionList ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mUnusedRoutineList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mUnusedRoutineList (void) const {
    return mProperty_mUnusedRoutineList ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mInlinedRoutineList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mInlinedRoutineList (void) const {
    return mProperty_mInlinedRoutineList ;
  }

  public: GGS_Bool mProperty_mNeedsComputedGoto_32_ ;
  public: inline GGS_Bool readProperty_mNeedsComputedGoto_32_ (void) const {
    return mProperty_mNeedsComputedGoto_32_ ;
  }

  public: GGS_Bool mProperty_mNeedsComputedGoto_34_ ;
  public: inline GGS_Bool readProperty_mNeedsComputedGoto_34_ (void) const {
    return mProperty_mNeedsComputedGoto_34_ ;
  }

  public: GGS_Location mProperty_mEndOfProgram ;
  public: inline GGS_Location readProperty_mEndOfProgram (void) const {
    return mProperty_mEndOfProgram ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_AST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMProgramName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProgramName = inValue ;
  }

  public: inline void setter_setMProgramKind (const GGS_ProgramKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProgramKind = inValue ;
  }

  public: inline void setter_setMDeviceNameOrBootLoaderReference (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeviceNameOrBootLoaderReference = inValue ;
  }

  public: inline void setter_setMConfigDefinitionList (const GGS__5B_ConfigDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigDefinitionList = inValue ;
  }

  public: inline void setter_setMRamDefinitionList (const GGS__5B_RamDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRamDefinitionList = inValue ;
  }

  public: inline void setter_setMUnusedRegisterList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnusedRegisterList = inValue ;
  }

  public: inline void setter_setMCheckpicList (const GGS__5B_Checkpic_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCheckpicList = inValue ;
  }

  public: inline void setter_setMDataList (const GGS__5B_DataElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDataList = inValue ;
  }

  public: inline void setter_setMInterruptDefinitionList (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInterruptDefinitionList = inValue ;
  }

  public: inline void setter_setMConstantDefinitionList (const GGS__5B_ConstantDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantDefinitionList = inValue ;
  }

  public: inline void setter_setMRoutineDefinitionList (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineDefinitionList = inValue ;
  }

  public: inline void setter_setMMacroDefinitionList (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMacroDefinitionList = inValue ;
  }

  public: inline void setter_setMUnusedRoutineList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnusedRoutineList = inValue ;
  }

  public: inline void setter_setMInlinedRoutineList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInlinedRoutineList = inValue ;
  }

  public: inline void setter_setMNeedsComputedGoto_32_ (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNeedsComputedGoto_32_ = inValue ;
  }

  public: inline void setter_setMNeedsComputedGoto_34_ (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNeedsComputedGoto_34_ = inValue ;
  }

  public: inline void setter_setMEndOfProgram (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfProgram = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Pic_31__38_AST (const GGS_LocatedString & in_mProgramName,
                              const GGS_ProgramKind & in_mProgramKind,
                              const GGS_LocatedString & in_mDeviceNameOrBootLoaderReference,
                              const GGS__5B_ConfigDefinition_5D_ & in_mConfigDefinitionList,
                              const GGS__5B_RamDefinition_5D_ & in_mRamDefinitionList,
                              const GGS__5B_LocatedString_5D_ & in_mUnusedRegisterList,
                              const GGS__5B_Checkpic_5D_ & in_mCheckpicList,
                              const GGS__5B_DataElement_5D_ & in_mDataList,
                              const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & in_mInterruptDefinitionList,
                              const GGS__5B_ConstantDefinition_5D_ & in_mConstantDefinitionList,
                              const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & in_mRoutineDefinitionList,
                              const GGS__5B_Pic_31__38_MacroDefinition_5D_ & in_mMacroDefinitionList,
                              const GGS__5B_LocatedString_5D_ & in_mUnusedRoutineList,
                              const GGS__5B_LocatedString_5D_ & in_mInlinedRoutineList,
                              const GGS_Bool & in_mNeedsComputedGoto_32_,
                              const GGS_Bool & in_mNeedsComputedGoto_34_,
                              const GGS_Location & in_mEndOfProgram) ;

//--------------------------------- Copy constructor
  public: GGS_Pic_31__38_AST (const GGS_Pic_31__38_AST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Pic_31__38_AST & operator = (const GGS_Pic_31__38_AST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_AST init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                              const class GGS_ProgramKind & inOperand1,
                                                                                                              const class GGS_LocatedString & inOperand2,
                                                                                                              const class GGS__5B_ConfigDefinition_5D_ & inOperand3,
                                                                                                              const class GGS__5B_RamDefinition_5D_ & inOperand4,
                                                                                                              const class GGS__5B_LocatedString_5D_ & inOperand5,
                                                                                                              const class GGS__5B_Checkpic_5D_ & inOperand6,
                                                                                                              const class GGS__5B_DataElement_5D_ & inOperand7,
                                                                                                              const class GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inOperand8,
                                                                                                              const class GGS__5B_ConstantDefinition_5D_ & inOperand9,
                                                                                                              const class GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inOperand10,
                                                                                                              const class GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand11,
                                                                                                              const class GGS__5B_LocatedString_5D_ & inOperand12,
                                                                                                              const class GGS__5B_LocatedString_5D_ & inOperand13,
                                                                                                              const class GGS_Bool & inOperand14,
                                                                                                              const class GGS_Bool & inOperand15,
                                                                                                              const class GGS_Location & inOperand16,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'midrange_syntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_midrange_5F_syntax {
//--- Virtual destructor
  public: virtual ~ cParser_midrange_5F_syntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_bit_5F_number_5F_parsing_ (class GGS_BitNumberExpression & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_bit_5F_number_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_ (class GGS__5B_ConfigDefinition_5D_ & ioArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_ (class GGS__5B_ConstantDefinition_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_ (class GGS_DeclarationInRam & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_ (class GGS_ImmediatExpression & outArgument0,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_expression_ (class GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_factor_ (class GGS_Midrange_5F_conditionExpression & outArgument0,
                                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_factor_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_term_ (class GGS_Midrange_5F_conditionExpression & outArgument0,
                                                             class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_term_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_instruction_5F_list_ (class GGS__5B_Midrange_5F_instruction_5D_ & outArgument0,
                                                               class GGS_Bool & ioArgument1,
                                                               class GGS_Bool & ioArgument2,
                                                               class GGS_LabelMap & ioArgument3,
                                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_instruction_5F_list_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_interrupt_5F_definition_ (class GGS__5B_Midrange_5F_interruptDefinition_5D_ & ioArgument0,
                                                                   class GGS_Bool & ioArgument1,
                                                                   class GGS_Bool & ioArgument2,
                                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_interrupt_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_routine_5F_definition_ (class GGS__5B_Midrange_5F_routineDefinition_5D_ & ioArgument0,
                                                                 class GGS_Bool & ioArgument1,
                                                                 class GGS_Bool & ioArgument2,
                                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_routine_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_simple_5F_instruction_ (class GGS_Midrange_5F_instruction & outArgument0,
                                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_simple_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_if_5F_instruction_ (const class GGS_LocatedString constinArgument0,
                                                                           class GGS_Midrange_5F_instruction & outArgument1,
                                                                           class GGS_Bool & ioArgument2,
                                                                           class GGS_Bool & ioArgument3,
                                                                           class GGS_LabelMap & ioArgument4,
                                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_if_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_instruction_ (class GGS_Midrange_5F_instruction & outArgument0,
                                                                     class GGS_Bool & ioArgument1,
                                                                     class GGS_Bool & ioArgument2,
                                                                     class GGS_LabelMap & ioArgument3,
                                                                     class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_ (class GGS_Bool & outArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_RamDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_ (class GGS_RegisterExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_PiccoloDeviceModel & outArgument0,
                                                                            class GGS_String & outArgument1,
                                                                            class GGS_U_33__32_ & outArgument2,
                                                                            class GGS_RamBankTable & outArgument3,
                                                                            class GGS_RegisterTable & outArgument4,
                                                                            class GGS_BootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                            class GGS_LocatedU_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument0,
                                                                                            GGS_String & outArgument1,
                                                                                            GGS_U_33__32_ & outArgument2,
                                                                                            GGS_RamBankTable & outArgument3,
                                                                                            GGS_RegisterTable & outArgument4,
                                                                                            GGS_BootloaderReservedRAMmap & outArgument5,
                                                                                            GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                                            GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                                            GGS_LocatedU_33__32_ & outArgument8,
                                                                                            Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_ (GGS__5B_Midrange_5F_instruction_5D_ & outArgument0,
                                                                               GGS_Bool & ioArgument1,
                                                                               GGS_Bool & ioArgument2,
                                                                               GGS_LabelMap & ioArgument3,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_ (GGS__5B_Midrange_5F_interruptDefinition_5D_ & ioArgument0,
                                                                                   GGS_Bool & ioArgument1,
                                                                                   GGS_Bool & ioArgument2,
                                                                                   Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_ (GGS__5B_Midrange_5F_routineDefinition_5D_ & ioArgument0,
                                                                                 GGS_Bool & ioArgument1,
                                                                                 GGS_Bool & ioArgument2,
                                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_ (GGS_Midrange_5F_instruction & outArgument0,
                                                                                     GGS_Bool & ioArgument1,
                                                                                     GGS_Bool & ioArgument2,
                                                                                     GGS_LabelMap & ioArgument3,
                                                                                     Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_ (const GGS_LocatedString constinArgument0,
                                                                                           GGS_Midrange_5F_instruction & outArgument1,
                                                                                           GGS_Bool & ioArgument2,
                                                                                           GGS_Bool & ioArgument3,
                                                                                           GGS_LabelMap & ioArgument4,
                                                                                           Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_ (GGS_Midrange_5F_instruction & outArgument0,
                                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_ (GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_ (GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_ (GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_ (GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                                    Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_term_i11_ (GGS_Midrange_5F_conditionExpression & outArgument0,
                                                                              Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_term_i11_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_midrange_5F_syntax_0 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_1 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_2 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_3 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_4 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_5 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_6 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_7 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_8 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_9 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_10 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_11 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_12 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_13 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_14 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_15 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_16 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_17 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_18 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_19 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_20 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_21 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_22 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_23 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_24 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_25 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_26 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_27 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_28 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_29 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_30 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_31 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_32 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_33 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_34 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_35 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_36 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_midrange_5F_syntax_37 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition : public GGS_Midrange_5F_conditionExpression {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const class cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                                              const class GGS_BitNumberExpression & inOperand1,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_bitTest_in_structured_if_condition class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition : public cPtr_Midrange_5F_conditionExpression {

//--------------------------------- Initializers
  public: void Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                                        const class GGS_BitNumberExpression & inOperand1,
                                                                                        Compiler * inCompiler) ;


//--- Extension proc buildIPICinstructionForCondition
  public: virtual void method_buildIPICinstructionForCondition (const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           const class GGS_Bool arg_inComplementaryBranch,
           const class GGS_Location arg_inInstructionLocation,
           const class GGS_String arg_inTargetLabel,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg__ioListFileContents,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc computeInstructionCountForCondition
  public: virtual void method_computeInstructionCountForCondition (const class GGS_Bool arg_inComplementaryBranch,
           class GGS_U_33__32_ & arg_outInstructionCount,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                           const GGS_BitNumberExpression & in_mBitNumber,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_bitTest_in_structured_if_condition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_incDecRegisterInCondition : public GGS_Midrange_5F_conditionExpression {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_incDecRegisterInCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_incDecRegisterInCondition (const class cPtr_Midrange_5F_incDecRegisterInCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;

  public: class GGS_Bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_incDecRegisterInCondition init_21__21__21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                                 const class GGS_Bool & inOperand1,
                                                                                 const class GGS_Bool & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_incDecRegisterInCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_incDecRegisterInCondition : public cPtr_Midrange_5F_conditionExpression {

//--------------------------------- Initializers
  public: void Midrange_5F_incDecRegisterInCondition_init_21__21__21__21_ (const class GGS_RegisterExpression & inOperand0,
                                                                           const class GGS_Bool & inOperand1,
                                                                           const class GGS_Bool & inOperand2,
                                                                           const class GGS_Bool & inOperand3,
                                                                           Compiler * inCompiler) ;


//--- Extension proc buildIPICinstructionForCondition
  public: virtual void method_buildIPICinstructionForCondition (const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           const class GGS_Bool arg_inComplementaryBranch,
           const class GGS_Location arg_inInstructionLocation,
           const class GGS_String arg_inTargetLabel,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg__ioListFileContents,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc computeInstructionCountForCondition
  public: virtual void method_computeInstructionCountForCondition (const class GGS_Bool arg_inComplementaryBranch,
           class GGS_U_33__32_ & arg_outInstructionCount,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;
  public: GGS_Bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_Midrange_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_incDecRegisterInCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                      const GGS_Bool & in_mIncrement,
                                                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                      const GGS_Bool & in_mBranchIfZero,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_incDecRegisterInCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_F : public GGS_Midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_F (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_F (const class cPtr_Midrange_5F_instruction_5F_F * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code readProperty_mFAinstruction (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_F init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                    const class GGS_RegisterExpression & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_F & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_F class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_F : public cPtr_Midrange_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_F_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                              const class GGS_RegisterExpression & inOperand2,
                                                              Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code mProperty_mFAinstruction ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_F (const GGS_Location & in_mInstructionLocation,
                                             const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                             const GGS_RegisterExpression & in_mRegisterExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_F" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_FB : public GGS_Midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_FB (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_FB (const class cPtr_Midrange_5F_instruction_5F_FB * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_bit_5F_oriented_5F_op readProperty_mBitOrientedOp (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_FB init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_Midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                         const class GGS_RegisterExpression & inOperand2,
                                                                         const class GGS_BitNumberExpression & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_FB & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_FB class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_FB : public cPtr_Midrange_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_FB_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_Midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                   const class GGS_RegisterExpression & inOperand2,
                                                                   const class GGS_BitNumberExpression & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_bit_5F_oriented_5F_op mProperty_mBitOrientedOp ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_FB (const GGS_Location & in_mInstructionLocation,
                                              const GGS_Midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                              const GGS_BitNumberExpression & in_mBitNumber,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_FB" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_FD : public GGS_Midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_FD (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_FD (const class cPtr_Midrange_5F_instruction_5F_FD * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_FD init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                         const class GGS_RegisterExpression & inOperand2,
                                                                         const class GGS_Bool & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_FD & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_FD class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_FD : public cPtr_Midrange_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_FD_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                   const class GGS_RegisterExpression & inOperand2,
                                                                   const class GGS_Bool & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                              const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_FD" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_IF_5F_BitTest : public GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_IF_5F_BitTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_IF_5F_BitTest (const class cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_BitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_IF_5F_BitTest init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_Midrange_5F_instruction & inOperand1,
                                                                                        const class GGS_Bool & inOperand2,
                                                                                        const class GGS_RegisterExpression & inOperand3,
                                                                                        const class GGS_BitNumberExpression & inOperand4,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest : public cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_Midrange_5F_instruction & inOperand1,
                                                                                  const class GGS_Bool & inOperand2,
                                                                                  const class GGS_RegisterExpression & inOperand3,
                                                                                  const class GGS_BitNumberExpression & inOperand4,
                                                                                  Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc getBaseCode
  public: virtual void method_getBaseCode (class GGS_U_33__32_ & arg_outBaseCode,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc getMnemonic
  public: virtual void method_getMnemonic (class GGS_String & arg_outMnemonic,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Bool mProperty_mSkipIfSet ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_BitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (const GGS_Location & in_mInstructionLocation,
                                                         const GGS_Midrange_5F_instruction & in_mInstruction,
                                                         const GGS_Bool & in_mSkipIfSet,
                                                         const GGS_RegisterExpression & in_mRegisterExpression,
                                                         const GGS_BitNumberExpression & in_mBitNumber,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_IF_BitTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_IF_5F_IncDec : public GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_IF_5F_IncDec (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_IF_5F_IncDec (const class cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_RegisterExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_IF_5F_IncDec init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_Midrange_5F_instruction & inOperand1,
                                                                                       const class GGS_Bool & inOperand2,
                                                                                       const class GGS_RegisterExpression & inOperand3,
                                                                                       const class GGS_Bool & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec : public cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_Midrange_5F_instruction & inOperand1,
                                                                                 const class GGS_Bool & inOperand2,
                                                                                 const class GGS_RegisterExpression & inOperand3,
                                                                                 const class GGS_Bool & inOperand4,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_RegisterExpression mProperty_mRegisterExpression ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_Midrange_5F_instruction & in_mInstruction,
                                                        const GGS_Bool & in_mIncrement,
                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_IF_IncDec" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_banksel_5F_register reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_banksel_5F_register : public GGS_Midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_banksel_5F_register (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_banksel_5F_register (const class cPtr_Midrange_5F_instruction_5F_banksel_5F_register * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegister (void) const ;

  public: class GGS_Bool readProperty_mWarningOnUselessBanksel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_banksel_5F_register init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS_RegisterExpression & inOperand1,
                                                                                      const class GGS_Bool & inOperand2,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_banksel_5F_register & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_banksel_register class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_banksel_5F_register : public cPtr_Midrange_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_banksel_5F_register_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS_RegisterExpression & inOperand1,
                                                                                const class GGS_Bool & inOperand2,
                                                                                Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegister ;
  public: GGS_Bool mProperty_mWarningOnUselessBanksel ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_banksel_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_banksel_5F_register (const GGS_Location & in_mInstructionLocation,
                                                               const GGS_RegisterExpression & in_mRegister,
                                                               const GGS_Bool & in_mWarningOnUselessBanksel,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_banksel_register" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction_5F_savebank reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_savebank : public GGS_Midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_savebank (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction_5F_savebank (const class cPtr_Midrange_5F_instruction_5F_savebank * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_RegisterExpression readProperty_mRegister (void) const ;

  public: class GGS__5B_Midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfSaveBankInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction_5F_savebank init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_RegisterExpression & inOperand1,
                                                                               const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand2,
                                                                               const class GGS_Location & inOperand3,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_savebank & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction_savebank class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction_5F_savebank : public cPtr_Midrange_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_5F_savebank_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_RegisterExpression & inOperand1,
                                                                         const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand2,
                                                                         const class GGS_Location & inOperand3,
                                                                         Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_RoutineMap arg__inRoutineMap,
           const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_RoutineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_RegisterExpression mProperty_mRegister ;
  public: GGS__5B_Midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: GGS_Location mProperty_mEndOfSaveBankInstruction ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction_5F_savebank (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction_5F_savebank (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_RegisterExpression & in_mRegister,
                                                    const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                                    const GGS_Location & in_mEndOfSaveBankInstruction,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_instruction_savebank" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Routine midrange_analyze??
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_analyze_3F__3F_ (const class GGS_Midrange_5F_model constinArgument0,
                                          const class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'baseline_program' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_baseline_5F_program {
//--- Virtual destructor
  public: virtual ~ cParser_baseline_5F_program (void) { }

//--- Non terminal declarations
  protected: virtual void nt_section_5F_list_ (class GGS__5B_Baseline_5F_routineDefinition_5D_ & ioArgument0,
                                               class GGS__5B_LocatedString_5D_ & ioArgument1,
                                               class GGS__5B_RamDefinition_5D_ & ioArgument2,
                                               class GGS__5B_LocatedString_5D_ & ioArgument3,
                                               class GGS__5B_ConfigDefinition_5D_ & ioArgument4,
                                               class GGS__5B_ConstantDefinition_5D_ & ioArgument5,
                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_section_5F_list_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_PiccoloDeviceModel & outArgument0,
                                                                            class GGS_String & outArgument1,
                                                                            class GGS_U_33__32_ & outArgument2,
                                                                            class GGS_RamBankTable & outArgument3,
                                                                            class GGS_RegisterTable & outArgument4,
                                                                            class GGS_BootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                            class GGS_LocatedU_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_baseline_5F_program_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_baseline_5F_program_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument0,
                                                                                             GGS_String & outArgument1,
                                                                                             GGS_U_33__32_ & outArgument2,
                                                                                             GGS_RamBankTable & outArgument3,
                                                                                             GGS_RegisterTable & outArgument4,
                                                                                             GGS_BootloaderReservedRAMmap & outArgument5,
                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                                             GGS_LocatedU_33__32_ & outArgument8,
                                                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_baseline_5F_program_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods

} ;

//--------------------------------------------------------------------------------------------------
//   Routine baseline_analysis??
//--------------------------------------------------------------------------------------------------

void routine_baseline_5F_analysis_3F__3F_ (const class GGS_Baseline_5F_model constinArgument0,
                                           const class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'pic18_bootloader_syntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_pic_31__38__5F_bootloader_5F_syntax {
//--- Virtual destructor
  public: virtual ~ cParser_pic_31__38__5F_bootloader_5F_syntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_parse_5F_bootloader_ (class GGS_LocatedString & outArgument0,
                                                   class GGS_LocatedString & outArgument1,
                                                   class GGS__5B_RoutineDeclaration_5D_ & outArgument2,
                                                   class GGS_BootloaderReservedRAMmap & outArgument3,
                                                   class GGS_LocatedU_33__32_ & outArgument4,
                                                   class GGS__5B_RoutineDeclaration_5D_ & outArgument5,
                                                   class GGS__5B_RamDefinition_5D_ & outArgument6,
                                                   class GGS_String & outArgument7,
                                                   class GGS_PiccoloDeviceModel & outArgument8,
                                                   class GGS_U_33__32_ & outArgument9,
                                                   class GGS_RamBankTable & outArgument10,
                                                   class GGS_RegisterTable & outArgument11,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_parse_5F_bootloader_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_RamDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_declaration_ (class GGS__5B_RoutineDeclaration_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_declaration_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_PiccoloDeviceModel & outArgument0,
                                                                            class GGS_String & outArgument1,
                                                                            class GGS_U_33__32_ & outArgument2,
                                                                            class GGS_RamBankTable & outArgument3,
                                                                            class GGS_RegisterTable & outArgument4,
                                                                            class GGS_BootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                            class GGS_LocatedU_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_ (GGS_LocatedString & outArgument0,
                                                                                    GGS_LocatedString & outArgument1,
                                                                                    GGS__5B_RoutineDeclaration_5D_ & outArgument2,
                                                                                    GGS_BootloaderReservedRAMmap & outArgument3,
                                                                                    GGS_LocatedU_33__32_ & outArgument4,
                                                                                    GGS__5B_RoutineDeclaration_5D_ & outArgument5,
                                                                                    GGS__5B_RamDefinition_5D_ & outArgument6,
                                                                                    GGS_String & outArgument7,
                                                                                    GGS_PiccoloDeviceModel & outArgument8,
                                                                                    GGS_U_33__32_ & outArgument9,
                                                                                    GGS_RamBankTable & outArgument10,
                                                                                    GGS_RegisterTable & outArgument11,
                                                                                    Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument0,
                                                                                                             GGS_String & outArgument1,
                                                                                                             GGS_U_33__32_ & outArgument2,
                                                                                                             GGS_RamBankTable & outArgument3,
                                                                                                             GGS_RegisterTable & outArgument4,
                                                                                                             GGS_BootloaderReservedRAMmap & outArgument5,
                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument6,
                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument7,
                                                                                                             GGS_LocatedU_33__32_ & outArgument8,
                                                                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_ (GGS__5B_RoutineDeclaration_5D_ & ioArgument0,
                                                                                       Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_0 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_1 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_2 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_3 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_4 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_5 (Lexique_piccolo_5F_lexique *) = 0 ;

  protected: virtual int32_t select_pic_31__38__5F_bootloader_5F_syntax_6 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18BootloaderSpecificationAnalysis????????!!!!!
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (const class GGS_String constinArgument0,
                                                                                                             const class GGS_LocatedString constinArgument1,
                                                                                                             const class GGS_LocatedString constinArgument2,
                                                                                                             const class GGS__5B_RoutineDeclaration_5D_ constinArgument3,
                                                                                                             const class GGS_BootloaderReservedRAMmap constinArgument4,
                                                                                                             const class GGS_LocatedU_33__32_ constinArgument5,
                                                                                                             const class GGS__5B_RoutineDeclaration_5D_ constinArgument6,
                                                                                                             const class GGS__5B_RamDefinition_5D_ constinArgument7,
                                                                                                             class GGS_String & outArgument8,
                                                                                                             class GGS_PiccoloDeviceModel & outArgument9,
                                                                                                             class GGS_U_33__32_ & outArgument10,
                                                                                                             class GGS_RamBankTable & outArgument11,
                                                                                                             class GGS_RegisterTable & outArgument12,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Conditional_branch.condition (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_condition (const class GGS_Conditional_5F_branch & inObject,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Pic18InstructionWithNoOperandKind.assemblyCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_assemblyCode (const class GGS_Pic_31__38_InstructionWithNoOperandKind & inObject,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Bit_oriented_op.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_mnemonic (const class GGS_Bit_5F_oriented_5F_op & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Conditional_branch.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_mnemonic (const class GGS_Conditional_5F_branch & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func Literal_instruction_opcode.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_mnemonic (const class GGS_Literal_5F_instruction_5F_opcode & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func TableAccessOption.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_mnemonic (const class GGS_TableAccessOption & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: BootloaderReservedRAMmap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_BootloaderReservedRAMmap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mReservedSize ;
  public: inline GGS_LocatedU_33__32_ readProperty_mReservedSize (void) const {
    return mProperty_mReservedSize ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_BootloaderReservedRAMmap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMReservedSize (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReservedSize = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_BootloaderReservedRAMmap_5F_element (const GGS_LocatedString & in_lkey,
                                                   const GGS_LocatedU_33__32_ & in_mReservedSize) ;

//--------------------------------- Copy constructor
  public: GGS_BootloaderReservedRAMmap_5F_element (const GGS_BootloaderReservedRAMmap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_BootloaderReservedRAMmap_5F_element & operator = (const GGS_BootloaderReservedRAMmap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BootloaderReservedRAMmap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                       const class GGS_LocatedU_33__32_ & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: BootloaderReservedRAMmap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_BootloaderReservedRAMmap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_BootloaderReservedRAMmap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_BootloaderReservedRAMmap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_BootloaderReservedRAMmap_5F_element_3F_ (const GGS_BootloaderReservedRAMmap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_BootloaderReservedRAMmap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_BootloaderReservedRAMmap_5F_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Pic18PiccoloInstruction.analyze
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyze (class cPtr_Pic_31__38_PiccoloInstruction * inObject,
                                  const class GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                  class GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                  const class GGS_RoutineMap constin_inRoutineMap,
                                  const class GGS_RegisterTable constin_inRegisterTable,
                                  const class GGS_Pic_31__38__5F_dataMap constin_inDataMap,
                                  const class GGS_ConstantMap constin_inConstantMap,
                                  const class GGS_Pic_31__38_MacroMap constin_inMacroMap,
                                  class GGS_U_33__32_ & io_ioLocalLabelIndex,
                                  class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                  class GGS_LocatedString & io_ioBlockLabel,
                                  class GGS_String & io_ioListFileContents,
                                  class GGS_U_33__32_ & io_ioCurrentBank,
                                  const class GGS_Bool constin_inShouldPreserveBSR,
                                  const class GGS_RoutineKind constin_inRoutineKind,
                                  class GGS_StringSet & io_ioUsedRegisters,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic_31__38_MacroMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Pic_31__38_MacroMap final {

  public: DownEnumerator_Pic_31__38_MacroMap (const class GGS_Pic_31__38_MacroMap & inMap) ;

  public: ~ DownEnumerator_Pic_31__38_MacroMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ current_mConstantNameList (LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_Pic_31__38_MacroMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_Pic_31__38_MacroMap (const DownEnumerator_Pic_31__38_MacroMap &) = delete ;
  private: DownEnumerator_Pic_31__38_MacroMap & operator = (const DownEnumerator_Pic_31__38_MacroMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_Pic_31__38_MacroMap final {
  public: UpEnumerator_Pic_31__38_MacroMap (const class GGS_Pic_31__38_MacroMap & inMap)  ;

  public: ~ UpEnumerator_Pic_31__38_MacroMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_LocatedString_5D_ current_mConstantNameList (LOCATION_ARGS) const ;
  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_Pic_31__38_MacroMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_Pic_31__38_MacroMap (const UpEnumerator_Pic_31__38_MacroMap &) = delete ;
  private: UpEnumerator_Pic_31__38_MacroMap & operator = (const UpEnumerator_Pic_31__38_MacroMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_MacroMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_Pic_31__38_MacroMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_Pic_31__38_MacroMap (void) ;

//--- Destructor
  public: ~ GGS_Pic_31__38_MacroMap (void) ;

//--- Handle copy
  public: GGS_Pic_31__38_MacroMap (const GGS_Pic_31__38_MacroMap & inSource) ;
  public: GGS_Pic_31__38_MacroMap & operator = (const GGS_Pic_31__38_MacroMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_Pic_31__38_MacroMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_MacroMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LocatedString_5D_ constinArgument1,
                                 class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMConstantNameListForKey (class GGS__5B_LocatedString_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LocatedString_5D_ & outArgument1,
                                 class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Pic_31__38_MacroMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_Pic_31__38_MacroMap ;
  friend class DownEnumerator_Pic_31__38_MacroMap ;

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Pic18PiccoloInstruction.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addUsedRoutines (class cPtr_Pic_31__38_PiccoloInstruction * inObject,
                                          const class GGS_Pic_31__38_MacroMap constin_inMacroMap,
                                          class GGS_StringSet & io_ioUsedRoutines,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc AbstractBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateBlock (class cPtr_AbstractBlockTerminationForBlockInstruction * inObject,
                                        const class GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                        const class GGS_U_33__32_ constin_inCurrentBank,
                                        const class GGS_RegisterTable constin_inRegisterTable,
                                        const class GGS_ConstantMap constin_inConstantMap,
                                        class GGS_U_33__32_ & io_ioLocalLabelIndex,
                                        class GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                        class GGS_StringSet & io_ioUsedRegisters,
                                        const class GGS_String constin_inLabelForBlock,
                                        class GGS_Ipic_31__38_AbstractBlockTerminator & out_outTerminator,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc AbstractBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addVisitedBlocks (class cPtr_AbstractBlockTerminationForBlockInstruction * inObject,
                                           class GGS_StringSet & io_ioVisitedBlockSet,
                                           const class GGS_BlockInstructionBlockMap constin_inBlockMap,
                                           const class GGS_String constin_inCurrentBlockName,
                                           const class GGS_U_33__32_ constin_inInitialBlockSetting,
                                           class GGS_BlockInitialBankSelectionMap & io_ioBlockInitialBankSelectionMap,
                                           class GGS_Bool & io_ioContinuesInSequence,
                                           class GGS_Bool & io_ioContinueAccessibilityExploration,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Pic18AbstractCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCaseItem (class cPtr_Pic_31__38_AbstractCaseItem * inObject,
                                          const class GGS_RegisterTable constin_inRegisterTable,
                                          const class GGS_ConstantMap constin_inConstantMap,
                                          const class GGS_LocatedString constin_inConditionTrueLabel,
                                          const class GGS_String constin_inIndexForLabels,
                                          class GGS_StringSet & io_ioUsedRegisters,
                                          class GGS_CaseConstantMap & io_ioCaseConstantMap,
                                          class GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                          class GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                          class GGS_LocatedString & io_ioBlockLabel,
                                          class GGS_S_36__34_ & io_ioLastComparisonValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Pic18ConditionExpression.analyzeCondition
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCondition (class cPtr_Pic_31__38_ConditionExpression * inObject,
                                           const class GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                           const class GGS_U_33__32_ constin_inCurrentBank,
                                           const class GGS_RegisterTable constin_inRegisterTable,
                                           const class GGS_ConstantMap constin_inConstantMap,
                                           class GGS_U_33__32_ & io_ioLocalLabelIndex,
                                           class GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                           const class GGS_LocatedString constin_inConditionTrueLabel,
                                           const class GGS_LocatedString constin_inConditionFalseLabel,
                                           class GGS_StringSet & io_ioUsedRegisters,
                                           class GGS_Ipic_31__38_AbstractBlockTerminator & out_outCurrentBlockTerminator,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18MacroMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_MacroMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mConstantNameList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mConstantNameList (void) const {
    return mProperty_mConstantNameList ;
  }

  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_MacroMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMConstantNameList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantNameList = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Pic_31__38_MacroMap_5F_element (const GGS_LocatedString & in_lkey,
                                              const GGS__5B_LocatedString_5D_ & in_mConstantNameList,
                                              const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_Pic_31__38_MacroMap_5F_element (const GGS_Pic_31__38_MacroMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Pic_31__38_MacroMap_5F_element & operator = (const GGS_Pic_31__38_MacroMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Pic_31__38_MacroMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                      const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                      const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Pic18MacroMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_Pic_31__38_MacroMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_Pic_31__38_MacroMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_Pic_31__38_MacroMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_Pic_31__38_MacroMap_5F_element_3F_ (const GGS_Pic_31__38_MacroMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_Pic_31__38_MacroMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_Pic_31__38_MacroMap_5F_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

