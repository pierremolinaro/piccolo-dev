#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-3.h"


//--------------------------------------------------------------------------------------------------
//
//Parser class 'pic18_start_symbol' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_pic_31__38__5F_start_5F_symbol {
//--- Virtual destructor
  public: virtual ~ cParser_pic_31__38__5F_start_5F_symbol (void) { }

//--- Non terminal declarations
  protected: virtual void nt_body_ (class GGS__5B_pic_31__38_InterruptDefinition_5D_ & ioArgument0,
                                    class GGS__5B_pic_31__38_RoutineDefinition_5D_ & ioArgument1,
                                    class GGS__5B_pic_31__38_MacroDefinition_5D_ & ioArgument2,
                                    class GGS__5B_lstring_5D_ & ioArgument3,
                                    class GGS__5B_lstring_5D_ & ioArgument4,
                                    class GGS__5B_ramDefinition_5D_ & ioArgument5,
                                    class GGS__5B_lstring_5D_ & ioArgument6,
                                    class GGS__5B_configDefinition_5D_ & ioArgument7,
                                    class GGS__5B_constantDefinition_5D_ & ioArgument8,
                                    class GGS__5B_checkpic_5D_ & ioArgument9,
                                    class GGS__5B_dataElement_5D_ & ioArgument10,
                                    class GGS_bool & ioArgument11,
                                    class GGS_bool & ioArgument12,
                                    class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_body_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_piccoloDeviceModel & outArgument0,
                                                                            class GGS_string & outArgument1,
                                                                            class GGS_u_33__32_ & outArgument2,
                                                                            class GGS_ramBankTable & outArgument3,
                                                                            class GGS_registerTable & outArgument4,
                                                                            class GGS_bootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                            class GGS_lu_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument0,
                                                                                                        GGS_string & outArgument1,
                                                                                                        GGS_u_33__32_ & outArgument2,
                                                                                                        GGS_ramBankTable & outArgument3,
                                                                                                        GGS_registerTable & outArgument4,
                                                                                                        GGS_bootloaderReservedRAMmap & outArgument5,
                                                                                                        GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                                                        GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                                                        GGS_lu_33__32_ & outArgument8,
                                                                                                        Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_pic_31__38__5F_start_5F_symbol_0 (Lexique_piccolo_5F_lexique *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum programKind
//--------------------------------------------------------------------------------------------------

class GGS_programKind final : public AC_GALGAS_root {
//--------------------------------- Default constructor
  public: GGS_programKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration {
    invalid,
    enum_regularProgram,
    enum_bootloaderProgram,
    enum_userProgram
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnum ;

//--------------------------------- Associated value extraction

//--------------------------------- Accessors
  public: inline bool isValid (void) const override {
    return Enumeration::invalid != mEnum ;
  }

  public: inline void drop (void) override {
    mEnum = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnum ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_programKind class_func_bootloaderProgram (LOCATION_ARGS) ;

  public: static class GGS_programKind class_func_regularProgram (LOCATION_ARGS) ;

  public: static class GGS_programKind class_func_userProgram (LOCATION_ARGS) ;

//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_programKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_isBootloaderProgram (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isRegularProgram (LOCATION_ARGS) const ;

  public: class GGS_bool getter_isUserProgram (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_programKind ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @bootloaderReservedRAMmap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_bootloaderReservedRAMmap final {

  public: DownEnumerator_bootloaderReservedRAMmap (const class GGS_bootloaderReservedRAMmap & inMap) ;

  public: ~ DownEnumerator_bootloaderReservedRAMmap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ current_mReservedSize (LOCATION_ARGS) const ;

  public: class GGS_bootloaderReservedRAMmap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bootloaderReservedRAMmap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_bootloaderReservedRAMmap (const DownEnumerator_bootloaderReservedRAMmap &) = delete ;
  private: DownEnumerator_bootloaderReservedRAMmap & operator = (const DownEnumerator_bootloaderReservedRAMmap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_bootloaderReservedRAMmap final {
  public: UpEnumerator_bootloaderReservedRAMmap (const class GGS_bootloaderReservedRAMmap & inMap)  ;

  public: ~ UpEnumerator_bootloaderReservedRAMmap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lu_33__32_ current_mReservedSize (LOCATION_ARGS) const ;
  public: class GGS_bootloaderReservedRAMmap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bootloaderReservedRAMmap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_bootloaderReservedRAMmap (const UpEnumerator_bootloaderReservedRAMmap &) = delete ;
  private: UpEnumerator_bootloaderReservedRAMmap & operator = (const UpEnumerator_bootloaderReservedRAMmap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_bootloaderReservedRAMmap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_bootloaderReservedRAMmap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_bootloaderReservedRAMmap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_bootloaderReservedRAMmap (void) ;

//--- Handle copy
  public: GGS_bootloaderReservedRAMmap (const GGS_bootloaderReservedRAMmap & inSource) ;
  public: GGS_bootloaderReservedRAMmap & operator = (const GGS_bootloaderReservedRAMmap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_bootloaderReservedRAMmap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_bootloaderReservedRAMmap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bootloaderReservedRAMmap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bootloaderReservedRAMmap init (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_bootloaderReservedRAMmap class_func_mapWithMapToOverride (const class GGS_bootloaderReservedRAMmap & inOperand0
                                                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_lu_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMReservedSizeForKey (class GGS_lu_33__32_ constinArgument0,
                                              class GGS_string constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_lu_33__32_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ getter_mReservedSizeForKey (const class GGS_string & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_bootloaderReservedRAMmap getter_overriddenMap (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_bootloaderReservedRAMmap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_bootloaderReservedRAMmap ;
  friend class DownEnumerator_bootloaderReservedRAMmap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bootloaderReservedRAMmap ;

//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze??
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_3F__3F_ (const class GGS_pic_31__38_AST constinArgument0,
                                             const class GGS_string constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18AST struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_AST final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_mProgramName ;
  public: inline GGS_lstring readProperty_mProgramName (void) const {
    return mProperty_mProgramName ;
  }

  public: GGS_programKind mProperty_mProgramKind ;
  public: inline GGS_programKind readProperty_mProgramKind (void) const {
    return mProperty_mProgramKind ;
  }

  public: GGS_lstring mProperty_mDeviceNameOrBootLoaderReference ;
  public: inline GGS_lstring readProperty_mDeviceNameOrBootLoaderReference (void) const {
    return mProperty_mDeviceNameOrBootLoaderReference ;
  }

  public: GGS__5B_configDefinition_5D_ mProperty_mConfigDefinitionList ;
  public: inline GGS__5B_configDefinition_5D_ readProperty_mConfigDefinitionList (void) const {
    return mProperty_mConfigDefinitionList ;
  }

  public: GGS__5B_ramDefinition_5D_ mProperty_mRamDefinitionList ;
  public: inline GGS__5B_ramDefinition_5D_ readProperty_mRamDefinitionList (void) const {
    return mProperty_mRamDefinitionList ;
  }

  public: GGS__5B_lstring_5D_ mProperty_mUnusedRegisterList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mUnusedRegisterList (void) const {
    return mProperty_mUnusedRegisterList ;
  }

  public: GGS__5B_checkpic_5D_ mProperty_mCheckpicList ;
  public: inline GGS__5B_checkpic_5D_ readProperty_mCheckpicList (void) const {
    return mProperty_mCheckpicList ;
  }

  public: GGS__5B_dataElement_5D_ mProperty_mDataList ;
  public: inline GGS__5B_dataElement_5D_ readProperty_mDataList (void) const {
    return mProperty_mDataList ;
  }

  public: GGS__5B_pic_31__38_InterruptDefinition_5D_ mProperty_mInterruptDefinitionList ;
  public: inline GGS__5B_pic_31__38_InterruptDefinition_5D_ readProperty_mInterruptDefinitionList (void) const {
    return mProperty_mInterruptDefinitionList ;
  }

  public: GGS__5B_constantDefinition_5D_ mProperty_mConstantDefinitionList ;
  public: inline GGS__5B_constantDefinition_5D_ readProperty_mConstantDefinitionList (void) const {
    return mProperty_mConstantDefinitionList ;
  }

  public: GGS__5B_pic_31__38_RoutineDefinition_5D_ mProperty_mRoutineDefinitionList ;
  public: inline GGS__5B_pic_31__38_RoutineDefinition_5D_ readProperty_mRoutineDefinitionList (void) const {
    return mProperty_mRoutineDefinitionList ;
  }

  public: GGS__5B_pic_31__38_MacroDefinition_5D_ mProperty_mMacroDefinitionList ;
  public: inline GGS__5B_pic_31__38_MacroDefinition_5D_ readProperty_mMacroDefinitionList (void) const {
    return mProperty_mMacroDefinitionList ;
  }

  public: GGS__5B_lstring_5D_ mProperty_mUnusedRoutineList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mUnusedRoutineList (void) const {
    return mProperty_mUnusedRoutineList ;
  }

  public: GGS__5B_lstring_5D_ mProperty_mInlinedRoutineList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mInlinedRoutineList (void) const {
    return mProperty_mInlinedRoutineList ;
  }

  public: GGS_bool mProperty_mNeedsComputedGoto_32_ ;
  public: inline GGS_bool readProperty_mNeedsComputedGoto_32_ (void) const {
    return mProperty_mNeedsComputedGoto_32_ ;
  }

  public: GGS_bool mProperty_mNeedsComputedGoto_34_ ;
  public: inline GGS_bool readProperty_mNeedsComputedGoto_34_ (void) const {
    return mProperty_mNeedsComputedGoto_34_ ;
  }

  public: GGS_location mProperty_mEndOfProgram ;
  public: inline GGS_location readProperty_mEndOfProgram (void) const {
    return mProperty_mEndOfProgram ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_AST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMProgramName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProgramName = inValue ;
  }

  public: inline void setter_setMProgramKind (const GGS_programKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProgramKind = inValue ;
  }

  public: inline void setter_setMDeviceNameOrBootLoaderReference (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeviceNameOrBootLoaderReference = inValue ;
  }

  public: inline void setter_setMConfigDefinitionList (const GGS__5B_configDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigDefinitionList = inValue ;
  }

  public: inline void setter_setMRamDefinitionList (const GGS__5B_ramDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRamDefinitionList = inValue ;
  }

  public: inline void setter_setMUnusedRegisterList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnusedRegisterList = inValue ;
  }

  public: inline void setter_setMCheckpicList (const GGS__5B_checkpic_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCheckpicList = inValue ;
  }

  public: inline void setter_setMDataList (const GGS__5B_dataElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDataList = inValue ;
  }

  public: inline void setter_setMInterruptDefinitionList (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInterruptDefinitionList = inValue ;
  }

  public: inline void setter_setMConstantDefinitionList (const GGS__5B_constantDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantDefinitionList = inValue ;
  }

  public: inline void setter_setMRoutineDefinitionList (const GGS__5B_pic_31__38_RoutineDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineDefinitionList = inValue ;
  }

  public: inline void setter_setMMacroDefinitionList (const GGS__5B_pic_31__38_MacroDefinition_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMacroDefinitionList = inValue ;
  }

  public: inline void setter_setMUnusedRoutineList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnusedRoutineList = inValue ;
  }

  public: inline void setter_setMInlinedRoutineList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInlinedRoutineList = inValue ;
  }

  public: inline void setter_setMNeedsComputedGoto_32_ (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNeedsComputedGoto_32_ = inValue ;
  }

  public: inline void setter_setMNeedsComputedGoto_34_ (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNeedsComputedGoto_34_ = inValue ;
  }

  public: inline void setter_setMEndOfProgram (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfProgram = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38_AST (const GGS_lstring & in_mProgramName,
                              const GGS_programKind & in_mProgramKind,
                              const GGS_lstring & in_mDeviceNameOrBootLoaderReference,
                              const GGS__5B_configDefinition_5D_ & in_mConfigDefinitionList,
                              const GGS__5B_ramDefinition_5D_ & in_mRamDefinitionList,
                              const GGS__5B_lstring_5D_ & in_mUnusedRegisterList,
                              const GGS__5B_checkpic_5D_ & in_mCheckpicList,
                              const GGS__5B_dataElement_5D_ & in_mDataList,
                              const GGS__5B_pic_31__38_InterruptDefinition_5D_ & in_mInterruptDefinitionList,
                              const GGS__5B_constantDefinition_5D_ & in_mConstantDefinitionList,
                              const GGS__5B_pic_31__38_RoutineDefinition_5D_ & in_mRoutineDefinitionList,
                              const GGS__5B_pic_31__38_MacroDefinition_5D_ & in_mMacroDefinitionList,
                              const GGS__5B_lstring_5D_ & in_mUnusedRoutineList,
                              const GGS__5B_lstring_5D_ & in_mInlinedRoutineList,
                              const GGS_bool & in_mNeedsComputedGoto_32_,
                              const GGS_bool & in_mNeedsComputedGoto_34_,
                              const GGS_location & in_mEndOfProgram) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38_AST (const GGS_pic_31__38_AST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38_AST & operator = (const GGS_pic_31__38_AST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_AST init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                                              const class GGS_programKind & inOperand1,
                                                                                                              const class GGS_lstring & inOperand2,
                                                                                                              const class GGS__5B_configDefinition_5D_ & inOperand3,
                                                                                                              const class GGS__5B_ramDefinition_5D_ & inOperand4,
                                                                                                              const class GGS__5B_lstring_5D_ & inOperand5,
                                                                                                              const class GGS__5B_checkpic_5D_ & inOperand6,
                                                                                                              const class GGS__5B_dataElement_5D_ & inOperand7,
                                                                                                              const class GGS__5B_pic_31__38_InterruptDefinition_5D_ & inOperand8,
                                                                                                              const class GGS__5B_constantDefinition_5D_ & inOperand9,
                                                                                                              const class GGS__5B_pic_31__38_RoutineDefinition_5D_ & inOperand10,
                                                                                                              const class GGS__5B_pic_31__38_MacroDefinition_5D_ & inOperand11,
                                                                                                              const class GGS__5B_lstring_5D_ & inOperand12,
                                                                                                              const class GGS__5B_lstring_5D_ & inOperand13,
                                                                                                              const class GGS_bool & inOperand14,
                                                                                                              const class GGS_bool & inOperand15,
                                                                                                              const class GGS_location & inOperand16,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_pic_31__38_AST ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'midrange_syntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_midrange_5F_syntax {
//--- Virtual destructor
  public: virtual ~ cParser_midrange_5F_syntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_bit_5F_number_5F_parsing_ (class GGS_bitNumberExpression & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_bit_5F_number_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_ (class GGS__5B_configDefinition_5D_ & ioArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_configuration_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_ (class GGS__5B_constantDefinition_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_constant_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_ (class GGS_declarationInRam & outArgument0,
                                                        class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_declaration_5F_in_5F_ram_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_ (class GGS_immediatExpression & outArgument0,
                                                       class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_immediate_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_expression_ (class GGS_midrange_5F_conditionExpression & outArgument0,
                                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_expression_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_factor_ (class GGS_midrange_5F_conditionExpression & outArgument0,
                                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_factor_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_term_ (class GGS_midrange_5F_conditionExpression & outArgument0,
                                                             class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_condition_5F_term_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_instruction_5F_list_ (class GGS__5B_midrange_5F_instruction_5D_ & outArgument0,
                                                               class GGS_bool & ioArgument1,
                                                               class GGS_bool & ioArgument2,
                                                               class GGS_labelMap & ioArgument3,
                                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_instruction_5F_list_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_interrupt_5F_definition_ (class GGS__5B_midrange_5F_interruptDefinition_5D_ & ioArgument0,
                                                                   class GGS_bool & ioArgument1,
                                                                   class GGS_bool & ioArgument2,
                                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_interrupt_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_routine_5F_definition_ (class GGS__5B_midrange_5F_routineDefinition_5D_ & ioArgument0,
                                                                 class GGS_bool & ioArgument1,
                                                                 class GGS_bool & ioArgument2,
                                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_routine_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_simple_5F_instruction_ (class GGS_midrange_5F_instruction & outArgument0,
                                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_simple_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_if_5F_instruction_ (const class GGS_lstring constinArgument0,
                                                                           class GGS_midrange_5F_instruction & outArgument1,
                                                                           class GGS_bool & ioArgument2,
                                                                           class GGS_bool & ioArgument3,
                                                                           class GGS_labelMap & ioArgument4,
                                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_if_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_instruction_ (class GGS_midrange_5F_instruction & outArgument0,
                                                                     class GGS_bool & ioArgument1,
                                                                     class GGS_bool & ioArgument2,
                                                                     class GGS_labelMap & ioArgument3,
                                                                     class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_midrange_5F_structured_5F_instruction_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_ (class GGS_bool & outArgument0,
                                                           class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_optional_5F_w_5F_as_5F_dest_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_ramDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_ (class GGS_registerExpression & outArgument0,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_register_5F_parsing_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_piccoloDeviceModel & outArgument0,
                                                                            class GGS_string & outArgument1,
                                                                            class GGS_u_33__32_ & outArgument2,
                                                                            class GGS_ramBankTable & outArgument3,
                                                                            class GGS_registerTable & outArgument4,
                                                                            class GGS_bootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                            class GGS_lu_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument0,
                                                                                            GGS_string & outArgument1,
                                                                                            GGS_u_33__32_ & outArgument2,
                                                                                            GGS_ramBankTable & outArgument3,
                                                                                            GGS_registerTable & outArgument4,
                                                                                            GGS_bootloaderReservedRAMmap & outArgument5,
                                                                                            GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                                            GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                                            GGS_lu_33__32_ & outArgument8,
                                                                                            Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_ (GGS__5B_midrange_5F_instruction_5D_ & outArgument0,
                                                                               GGS_bool & ioArgument1,
                                                                               GGS_bool & ioArgument2,
                                                                               GGS_labelMap & ioArgument3,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_ (GGS__5B_midrange_5F_interruptDefinition_5D_ & ioArgument0,
                                                                                   GGS_bool & ioArgument1,
                                                                                   GGS_bool & ioArgument2,
                                                                                   Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_ (GGS__5B_midrange_5F_routineDefinition_5D_ & ioArgument0,
                                                                                 GGS_bool & ioArgument1,
                                                                                 GGS_bool & ioArgument2,
                                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_ (GGS_midrange_5F_instruction & outArgument0,
                                                                                     GGS_bool & ioArgument1,
                                                                                     GGS_bool & ioArgument2,
                                                                                     GGS_labelMap & ioArgument3,
                                                                                     Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_ (const GGS_lstring constinArgument0,
                                                                                           GGS_midrange_5F_instruction & outArgument1,
                                                                                           GGS_bool & ioArgument2,
                                                                                           GGS_bool & ioArgument3,
                                                                                           GGS_labelMap & ioArgument4,
                                                                                           Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_ (GGS_midrange_5F_instruction & outArgument0,
                                                                                 Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_ (GGS_midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_ (GGS_midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_ (GGS_midrange_5F_conditionExpression & outArgument0,
                                                                               Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_ (GGS_midrange_5F_conditionExpression & outArgument0,
                                                                                    Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_midrange_5F_syntax_midrange_5F_condition_5F_term_i11_ (GGS_midrange_5F_conditionExpression & outArgument0,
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
// Phase 1: @midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition : public GGS_midrange_5F_conditionExpression {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const class cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition init_21__21_ (const class GGS_registerExpression & inOperand0,
                                                                                              const class GGS_bitNumberExpression & inOperand1,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_bitTest_in_structured_if_condition class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition : public cPtr_midrange_5F_conditionExpression {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (const class GGS_registerExpression & inOperand0,
                                                                                        const class GGS_bitNumberExpression & inOperand1,
                                                                                        Compiler * inCompiler) ;


//--- Extension proc buildIPICinstructionForCondition
  public: virtual void method_buildIPICinstructionForCondition (const class GGS_u_33__32_ arg_inTotalBankCount,
           const class GGS_u_33__32_ arg_inCurrentBank,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           const class GGS_bool arg_inComplementaryBranch,
           const class GGS_location arg_inInstructionLocation,
           const class GGS_string arg_inTargetLabel,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg__ioListFileContents,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc computeInstructionCountForCondition
  public: virtual void method_computeInstructionCountForCondition (const class GGS_bool arg_inComplementaryBranch,
           class GGS_u_33__32_ & arg_outInstructionCount,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const GGS_registerExpression & in_mRegisterExpression,
                                                                           const GGS_bitNumberExpression & in_mBitNumber,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_incDecRegisterInCondition : public GGS_midrange_5F_conditionExpression {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_incDecRegisterInCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_incDecRegisterInCondition (const class cPtr_midrange_5F_incDecRegisterInCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bool readProperty_mIncrement (void) const ;

  public: class GGS_bool readProperty_m_5F_W_5F_isDestination (void) const ;

  public: class GGS_bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_incDecRegisterInCondition init_21__21__21__21_ (const class GGS_registerExpression & inOperand0,
                                                                                 const class GGS_bool & inOperand1,
                                                                                 const class GGS_bool & inOperand2,
                                                                                 const class GGS_bool & inOperand3,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_incDecRegisterInCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_incDecRegisterInCondition ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_incDecRegisterInCondition : public cPtr_midrange_5F_conditionExpression {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_incDecRegisterInCondition_init_21__21__21__21_ (const class GGS_registerExpression & inOperand0,
                                                                           const class GGS_bool & inOperand1,
                                                                           const class GGS_bool & inOperand2,
                                                                           const class GGS_bool & inOperand3,
                                                                           Compiler * inCompiler) ;


//--- Extension proc buildIPICinstructionForCondition
  public: virtual void method_buildIPICinstructionForCondition (const class GGS_u_33__32_ arg_inTotalBankCount,
           const class GGS_u_33__32_ arg_inCurrentBank,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           const class GGS_bool arg_inComplementaryBranch,
           const class GGS_location arg_inInstructionLocation,
           const class GGS_string arg_inTargetLabel,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg__ioListFileContents,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc computeInstructionCountForCondition
  public: virtual void method_computeInstructionCountForCondition (const class GGS_bool arg_inComplementaryBranch,
           class GGS_u_33__32_ & arg_outInstructionCount,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bool mProperty_mIncrement ;
  public: GGS_bool mProperty_m_5F_W_5F_isDestination ;
  public: GGS_bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_midrange_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_incDecRegisterInCondition (const GGS_registerExpression & in_mRegisterExpression,
                                                      const GGS_bool & in_mIncrement,
                                                      const GGS_bool & in_m_5F_W_5F_isDestination,
                                                      const GGS_bool & in_mBranchIfZero,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_F : public GGS_midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_F (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_F (const class cPtr_midrange_5F_instruction_5F_F * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code readProperty_mFAinstruction (void) const ;

  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_F init_21__21__21_ (const class GGS_location & inOperand0,
                                                                    const class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                    const class GGS_registerExpression & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_F & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_F ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_F class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_F : public cPtr_midrange_5F_instruction {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_F_init_21__21__21_ (const class GGS_location & inOperand0,
                                                              const class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                              const class GGS_registerExpression & inOperand2,
                                                              Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_F_5F_instruction_5F_base_5F_code mProperty_mFAinstruction ;
  public: GGS_registerExpression mProperty_mRegisterExpression ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_F (const GGS_location & in_mInstructionLocation,
                                             const GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                             const GGS_registerExpression & in_mRegisterExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_FB : public GGS_midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_FB (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_FB (const class cPtr_midrange_5F_instruction_5F_FB * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_bit_5F_oriented_5F_op readProperty_mBitOrientedOp (void) const ;

  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_FB init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                         const class GGS_midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                         const class GGS_registerExpression & inOperand2,
                                                                         const class GGS_bitNumberExpression & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_FB & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_FB ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_FB class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_FB : public cPtr_midrange_5F_instruction {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_FB_init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                   const class GGS_midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                   const class GGS_registerExpression & inOperand2,
                                                                   const class GGS_bitNumberExpression & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_bit_5F_oriented_5F_op mProperty_mBitOrientedOp ;
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_FB (const GGS_location & in_mInstructionLocation,
                                              const GGS_midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                              const GGS_registerExpression & in_mRegisterExpression,
                                              const GGS_bitNumberExpression & in_mBitNumber,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_FD : public GGS_midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_FD (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_FD (const class cPtr_midrange_5F_instruction_5F_FD * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const ;

  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_FD init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                         const class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                         const class GGS_registerExpression & inOperand2,
                                                                         const class GGS_bool & inOperand3,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_FD & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_FD ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_FD class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_FD : public cPtr_midrange_5F_instruction {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_FD_init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                   const class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                   const class GGS_registerExpression & inOperand2,
                                                                   const class GGS_bool & inOperand3,
                                                                   Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_FD (const GGS_location & in_mInstructionLocation,
                                              const GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                              const GGS_registerExpression & in_mRegisterExpression,
                                              const GGS_bool & in_m_5F_W_5F_isDestination,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_IF_5F_BitTest : public GGS_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_IF_5F_BitTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_IF_5F_BitTest (const class cPtr_midrange_5F_instruction_5F_IF_5F_BitTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bitNumberExpression readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_IF_5F_BitTest init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                        const class GGS_midrange_5F_instruction & inOperand1,
                                                                                        const class GGS_bool & inOperand2,
                                                                                        const class GGS_registerExpression & inOperand3,
                                                                                        const class GGS_bitNumberExpression & inOperand4,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_IF_5F_BitTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_IF_5F_BitTest ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_IF_5F_BitTest : public cPtr_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                  const class GGS_midrange_5F_instruction & inOperand1,
                                                                                  const class GGS_bool & inOperand2,
                                                                                  const class GGS_registerExpression & inOperand3,
                                                                                  const class GGS_bitNumberExpression & inOperand4,
                                                                                  Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc getBaseCode
  public: virtual void method_getBaseCode (class GGS_u_33__32_ & arg_outBaseCode,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc getMnemonic
  public: virtual void method_getMnemonic (class GGS_string & arg_outMnemonic,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_bool mProperty_mSkipIfSet ;
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bitNumberExpression mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_IF_5F_BitTest (const GGS_location & in_mInstructionLocation,
                                                         const GGS_midrange_5F_instruction & in_mInstruction,
                                                         const GGS_bool & in_mSkipIfSet,
                                                         const GGS_registerExpression & in_mRegisterExpression,
                                                         const GGS_bitNumberExpression & in_mBitNumber,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_IF_5F_IncDec : public GGS_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_IF_5F_IncDec (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_IF_5F_IncDec (const class cPtr_midrange_5F_instruction_5F_IF_5F_IncDec * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_bool readProperty_mIncrement (void) const ;

  public: class GGS_registerExpression readProperty_mRegisterExpression (void) const ;

  public: class GGS_bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_IF_5F_IncDec init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                       const class GGS_midrange_5F_instruction & inOperand1,
                                                                                       const class GGS_bool & inOperand2,
                                                                                       const class GGS_registerExpression & inOperand3,
                                                                                       const class GGS_bool & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_IF_5F_IncDec & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_IF_5F_IncDec ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_IF_5F_IncDec : public cPtr_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                 const class GGS_midrange_5F_instruction & inOperand1,
                                                                                 const class GGS_bool & inOperand2,
                                                                                 const class GGS_registerExpression & inOperand3,
                                                                                 const class GGS_bool & inOperand4,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_bool mProperty_mIncrement ;
  public: GGS_registerExpression mProperty_mRegisterExpression ;
  public: GGS_bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_IF_5F_IncDec (const GGS_location & in_mInstructionLocation,
                                                        const GGS_midrange_5F_instruction & in_mInstruction,
                                                        const GGS_bool & in_mIncrement,
                                                        const GGS_registerExpression & in_mRegisterExpression,
                                                        const GGS_bool & in_m_5F_W_5F_isDestination,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_banksel_5F_register reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_banksel_5F_register : public GGS_midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_banksel_5F_register (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_banksel_5F_register (const class cPtr_midrange_5F_instruction_5F_banksel_5F_register * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_registerExpression readProperty_mRegister (void) const ;

  public: class GGS_bool readProperty_mWarningOnUselessBanksel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_banksel_5F_register init_21__21__21_ (const class GGS_location & inOperand0,
                                                                                      const class GGS_registerExpression & inOperand1,
                                                                                      const class GGS_bool & inOperand2,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_banksel_5F_register & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_banksel_5F_register ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_banksel_register class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_banksel_5F_register : public cPtr_midrange_5F_instruction {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_banksel_5F_register_init_21__21__21_ (const class GGS_location & inOperand0,
                                                                                const class GGS_registerExpression & inOperand1,
                                                                                const class GGS_bool & inOperand2,
                                                                                Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_registerExpression mProperty_mRegister ;
  public: GGS_bool mProperty_mWarningOnUselessBanksel ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_banksel_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_banksel_5F_register (const GGS_location & in_mInstructionLocation,
                                                               const GGS_registerExpression & in_mRegister,
                                                               const GGS_bool & in_mWarningOnUselessBanksel,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction_5F_savebank reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_savebank : public GGS_midrange_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_savebank (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction_5F_savebank (const class cPtr_midrange_5F_instruction_5F_savebank * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_registerExpression readProperty_mRegister (void) const ;

  public: class GGS__5B_midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_location readProperty_mEndOfSaveBankInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction_5F_savebank init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                               const class GGS_registerExpression & inOperand1,
                                                                               const class GGS__5B_midrange_5F_instruction_5D_ & inOperand2,
                                                                               const class GGS_location & inOperand3,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_savebank & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_midrange_5F_instruction_5F_savebank ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction_savebank class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction_5F_savebank : public cPtr_midrange_5F_instruction {

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: virtual void printNonNullClassInstanceProperties (void) const override ;
  #endif

//--------------------------------- Initializers
  public: void midrange_5F_instruction_5F_savebank_init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                         const class GGS_registerExpression & inOperand1,
                                                                         const class GGS__5B_midrange_5F_instruction_5D_ & inOperand2,
                                                                         const class GGS_location & inOperand3,
                                                                         Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_stringset & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_u_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_string & arg_ioListFileContents,
           const class GGS_u_33__32_ arg_inTotalBankCount,
           class GGS_u_33__32_ & arg_ioCurrentBank,
           const class GGS_bool arg_inShouldPreserveBank,
           class GGS_bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_stringset & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_registerExpression mProperty_mRegister ;
  public: GGS__5B_midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: GGS_location mProperty_mEndOfSaveBankInstruction ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction_5F_savebank (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction_5F_savebank (const GGS_location & in_mInstructionLocation,
                                                    const GGS_registerExpression & in_mRegister,
                                                    const GGS__5B_midrange_5F_instruction_5D_ & in_mInstructionList,
                                                    const GGS_location & in_mEndOfSaveBankInstruction,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Attribute accessors
//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//--- Class descriptor
  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;

} ;


//--------------------------------------------------------------------------------------------------
//   Routine midrange_analyze??
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_analyze_3F__3F_ (const class GGS_midrange_5F_model constinArgument0,
                                          const class GGS_string constinArgument1,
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
  protected: virtual void nt_section_5F_list_ (class GGS__5B_baseline_5F_routineDefinition_5D_ & ioArgument0,
                                               class GGS__5B_lstring_5D_ & ioArgument1,
                                               class GGS__5B_ramDefinition_5D_ & ioArgument2,
                                               class GGS__5B_lstring_5D_ & ioArgument3,
                                               class GGS__5B_configDefinition_5D_ & ioArgument4,
                                               class GGS__5B_constantDefinition_5D_ & ioArgument5,
                                               class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_section_5F_list_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_piccoloDeviceModel & outArgument0,
                                                                            class GGS_string & outArgument1,
                                                                            class GGS_u_33__32_ & outArgument2,
                                                                            class GGS_ramBankTable & outArgument3,
                                                                            class GGS_registerTable & outArgument4,
                                                                            class GGS_bootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                            class GGS_lu_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_baseline_5F_program_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_baseline_5F_program_start_5F_symbol_i0_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument0,
                                                                                             GGS_string & outArgument1,
                                                                                             GGS_u_33__32_ & outArgument2,
                                                                                             GGS_ramBankTable & outArgument3,
                                                                                             GGS_registerTable & outArgument4,
                                                                                             GGS_bootloaderReservedRAMmap & outArgument5,
                                                                                             GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                                             GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                                             GGS_lu_33__32_ & outArgument8,
                                                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_baseline_5F_program_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;



//--- Select methods

} ;

//--------------------------------------------------------------------------------------------------
//   Routine baseline_analysis??
//--------------------------------------------------------------------------------------------------

void routine_baseline_5F_analysis_3F__3F_ (const class GGS_baseline_5F_model constinArgument0,
                                           const class GGS_string constinArgument1,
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
  protected: virtual void nt_parse_5F_bootloader_ (class GGS_lstring & outArgument0,
                                                   class GGS_lstring & outArgument1,
                                                   class GGS__5B_routineDeclaration_5D_ & outArgument2,
                                                   class GGS_bootloaderReservedRAMmap & outArgument3,
                                                   class GGS_lu_33__32_ & outArgument4,
                                                   class GGS__5B_routineDeclaration_5D_ & outArgument5,
                                                   class GGS__5B_ramDefinition_5D_ & outArgument6,
                                                   class GGS_string & outArgument7,
                                                   class GGS_piccoloDeviceModel & outArgument8,
                                                   class GGS_u_33__32_ & outArgument9,
                                                   class GGS_ramBankTable & outArgument10,
                                                   class GGS_registerTable & outArgument11,
                                                   class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_parse_5F_bootloader_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_ (class GGS__5B_ramDefinition_5D_ & ioArgument0,
                                                 class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_ram_5F_definition_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_declaration_ (class GGS__5B_routineDeclaration_5D_ & ioArgument0,
                                                      class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_routine_5F_declaration_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_importBootloaderSpecification (class GGS_piccoloDeviceModel & outArgument0,
                                                                            class GGS_string & outArgument1,
                                                                            class GGS_u_33__32_ & outArgument2,
                                                                            class GGS_ramBankTable & outArgument3,
                                                                            class GGS_registerTable & outArgument4,
                                                                            class GGS_bootloaderReservedRAMmap & outArgument5,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                            class GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                            class GGS_lu_33__32_ & outArgument8,
                                                                            class Lexique_piccolo_5F_lexique * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_piccolo_5F_lexique * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_ (GGS_lstring & outArgument0,
                                                                                    GGS_lstring & outArgument1,
                                                                                    GGS__5B_routineDeclaration_5D_ & outArgument2,
                                                                                    GGS_bootloaderReservedRAMmap & outArgument3,
                                                                                    GGS_lu_33__32_ & outArgument4,
                                                                                    GGS__5B_routineDeclaration_5D_ & outArgument5,
                                                                                    GGS__5B_ramDefinition_5D_ & outArgument6,
                                                                                    GGS_string & outArgument7,
                                                                                    GGS_piccoloDeviceModel & outArgument8,
                                                                                    GGS_u_33__32_ & outArgument9,
                                                                                    GGS_ramBankTable & outArgument10,
                                                                                    GGS_registerTable & outArgument11,
                                                                                    Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_ (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_importBootloaderSpecification (GGS_piccoloDeviceModel & outArgument0,
                                                                                                             GGS_string & outArgument1,
                                                                                                             GGS_u_33__32_ & outArgument2,
                                                                                                             GGS_ramBankTable & outArgument3,
                                                                                                             GGS_registerTable & outArgument4,
                                                                                                             GGS_bootloaderReservedRAMmap & outArgument5,
                                                                                                             GGS__5B_routineDeclaration_5D_ & outArgument6,
                                                                                                             GGS__5B_routineDeclaration_5D_ & outArgument7,
                                                                                                             GGS_lu_33__32_ & outArgument8,
                                                                                                             Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_indexing (Lexique_piccolo_5F_lexique * inLexique) ;

  protected: void rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_ (GGS__5B_routineDeclaration_5D_ & ioArgument0,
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

void routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (const class GGS_string constinArgument0,
                                                                                                             const class GGS_lstring constinArgument1,
                                                                                                             const class GGS_lstring constinArgument2,
                                                                                                             const class GGS__5B_routineDeclaration_5D_ constinArgument3,
                                                                                                             const class GGS_bootloaderReservedRAMmap constinArgument4,
                                                                                                             const class GGS_lu_33__32_ constinArgument5,
                                                                                                             const class GGS__5B_routineDeclaration_5D_ constinArgument6,
                                                                                                             const class GGS__5B_ramDefinition_5D_ constinArgument7,
                                                                                                             class GGS_string & outArgument8,
                                                                                                             class GGS_piccoloDeviceModel & outArgument9,
                                                                                                             class GGS_u_33__32_ & outArgument10,
                                                                                                             class GGS_ramBankTable & outArgument11,
                                                                                                             class GGS_registerTable & outArgument12,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @conditional_branch.condition (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_condition (const class GGS_conditional_5F_branch & inObject,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @pic18InstructionWithNoOperandKind.assemblyCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_assemblyCode (const class GGS_pic_31__38_InstructionWithNoOperandKind & inObject,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @bit_oriented_op.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_mnemonic (const class GGS_bit_5F_oriented_5F_op & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @conditional_branch.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_mnemonic (const class GGS_conditional_5F_branch & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @literal_instruction_opcode.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_mnemonic (const class GGS_literal_5F_instruction_5F_opcode & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @tableAccessOption.mnemonic (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_mnemonic (const class GGS_tableAccessOption & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @bootloaderReservedRAMmap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_bootloaderReservedRAMmap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lu_33__32_ mProperty_mReservedSize ;
  public: inline GGS_lu_33__32_ readProperty_mReservedSize (void) const {
    return mProperty_mReservedSize ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_bootloaderReservedRAMmap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMReservedSize (const GGS_lu_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReservedSize = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_bootloaderReservedRAMmap_2E_element (const GGS_lstring & in_lkey,
                                                   const GGS_lu_33__32_ & in_mReservedSize) ;

//--------------------------------- Copy constructor
  public: GGS_bootloaderReservedRAMmap_2E_element (const GGS_bootloaderReservedRAMmap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_bootloaderReservedRAMmap_2E_element & operator = (const GGS_bootloaderReservedRAMmap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bootloaderReservedRAMmap_2E_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                       const class GGS_lu_33__32_ & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bootloaderReservedRAMmap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: bootloaderReservedRAMmap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_bootloaderReservedRAMmap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_bootloaderReservedRAMmap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_bootloaderReservedRAMmap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_bootloaderReservedRAMmap_2E_element_3F_ (const GGS_bootloaderReservedRAMmap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_bootloaderReservedRAMmap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_bootloaderReservedRAMmap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_bootloaderReservedRAMmap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @pic18PiccoloInstruction.analyze
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyze (class cPtr_pic_31__38_PiccoloInstruction * inObject,
                                  const class GGS_u_33__32_ constin_inAccessBankSplitOffset,
                                  class GGS__5B_ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                  const class GGS_routineMap constin_inRoutineMap,
                                  const class GGS_registerTable constin_inRegisterTable,
                                  const class GGS_pic_31__38__5F_dataMap constin_inDataMap,
                                  const class GGS_constantMap constin_inConstantMap,
                                  const class GGS_pic_31__38_MacroMap constin_inMacroMap,
                                  class GGS_u_33__32_ & io_ioLocalLabelIndex,
                                  class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                  class GGS_lstring & io_ioBlockLabel,
                                  class GGS_string & io_ioListFileContents,
                                  class GGS_u_33__32_ & io_ioCurrentBank,
                                  const class GGS_bool constin_inShouldPreserveBSR,
                                  const class GGS_routineKind constin_inRoutineKind,
                                  class GGS_stringset & io_ioUsedRegisters,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_MacroMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_pic_31__38_MacroMap final {

  public: DownEnumerator_pic_31__38_MacroMap (const class GGS_pic_31__38_MacroMap & inMap) ;

  public: ~ DownEnumerator_pic_31__38_MacroMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ current_mConstantNameList (LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_MacroMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38_MacroMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_pic_31__38_MacroMap (const DownEnumerator_pic_31__38_MacroMap &) = delete ;
  private: DownEnumerator_pic_31__38_MacroMap & operator = (const DownEnumerator_pic_31__38_MacroMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_pic_31__38_MacroMap final {
  public: UpEnumerator_pic_31__38_MacroMap (const class GGS_pic_31__38_MacroMap & inMap)  ;

  public: ~ UpEnumerator_pic_31__38_MacroMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_lstring_5D_ current_mConstantNameList (LOCATION_ARGS) const ;
  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_pic_31__38_MacroMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38_MacroMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_pic_31__38_MacroMap (const UpEnumerator_pic_31__38_MacroMap &) = delete ;
  private: UpEnumerator_pic_31__38_MacroMap & operator = (const UpEnumerator_pic_31__38_MacroMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_MacroMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_pic_31__38_MacroMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_pic_31__38_MacroMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_pic_31__38_MacroMap (void) ;

//--- Handle copy
  public: GGS_pic_31__38_MacroMap (const GGS_pic_31__38_MacroMap & inSource) ;
  public: GGS_pic_31__38_MacroMap & operator = (const GGS_pic_31__38_MacroMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_pic_31__38_MacroMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_pic_31__38_MacroMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38_MacroMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_MacroMap init (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_pic_31__38_MacroMap class_func_mapWithMapToOverride (const class GGS_pic_31__38_MacroMap & inOperand0
                                                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_lstring_5D_ constinArgument1,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMConstantNameListForKey (class GGS__5B_lstring_5D_ constinArgument0,
                                                  class GGS_string constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                 class GGS_string constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_lstring_5D_ & outArgument1,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_mConstantNameListForKey (const class GGS_string & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ getter_mInstructionListForKey (const class GGS_string & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_MacroMap getter_overriddenMap (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_MacroMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_pic_31__38_MacroMap ;
  friend class DownEnumerator_pic_31__38_MacroMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_pic_31__38_MacroMap ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @pic18PiccoloInstruction.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addUsedRoutines (class cPtr_pic_31__38_PiccoloInstruction * inObject,
                                          const class GGS_pic_31__38_MacroMap constin_inMacroMap,
                                          class GGS_stringset & io_ioUsedRoutines,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateBlock (class cPtr_abstractBlockTerminationForBlockInstruction * inObject,
                                        const class GGS_u_33__32_ constin_inAccessBankSplitOffset,
                                        const class GGS_u_33__32_ constin_inCurrentBank,
                                        const class GGS_registerTable constin_inRegisterTable,
                                        const class GGS_constantMap constin_inConstantMap,
                                        class GGS_u_33__32_ & io_ioLocalLabelIndex,
                                        class GGS__5B_ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                        class GGS_stringset & io_ioUsedRegisters,
                                        const class GGS_string constin_inLabelForBlock,
                                        class GGS_ipic_31__38_AbstractBlockTerminator & out_outTerminator,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addVisitedBlocks (class cPtr_abstractBlockTerminationForBlockInstruction * inObject,
                                           class GGS_stringset & io_ioVisitedBlockSet,
                                           const class GGS_blockInstructionBlockMap constin_inBlockMap,
                                           const class GGS_string constin_inCurrentBlockName,
                                           const class GGS_u_33__32_ constin_inInitialBlockSetting,
                                           class GGS_blockInitialBankSelectionMap & io_ioBlockInitialBankSelectionMap,
                                           class GGS_bool & io_ioContinuesInSequence,
                                           class GGS_bool & io_ioContinueAccessibilityExploration,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @pic18AbstractCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCaseItem (class cPtr_pic_31__38_AbstractCaseItem * inObject,
                                          const class GGS_registerTable constin_inRegisterTable,
                                          const class GGS_constantMap constin_inConstantMap,
                                          const class GGS_lstring constin_inConditionTrueLabel,
                                          const class GGS_string constin_inIndexForLabels,
                                          class GGS_stringset & io_ioUsedRegisters,
                                          class GGS_caseConstantMap & io_ioCaseConstantMap,
                                          class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                          class GGS__5B_ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                          class GGS_lstring & io_ioBlockLabel,
                                          class GGS_s_36__34_ & io_ioLastComparisonValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @pic18ConditionExpression.analyzeCondition
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCondition (class cPtr_pic_31__38_ConditionExpression * inObject,
                                           const class GGS_u_33__32_ constin_inAccessBankSplitOffset,
                                           const class GGS_u_33__32_ constin_inCurrentBank,
                                           const class GGS_registerTable constin_inRegisterTable,
                                           const class GGS_constantMap constin_inConstantMap,
                                           class GGS_u_33__32_ & io_ioLocalLabelIndex,
                                           class GGS__5B_ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                           const class GGS_lstring constin_inConditionTrueLabel,
                                           const class GGS_lstring constin_inConditionFalseLabel,
                                           class GGS_stringset & io_ioUsedRegisters,
                                           class GGS_ipic_31__38_AbstractBlockTerminator & out_outCurrentBlockTerminator,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18MacroMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_MacroMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_lstring_5D_ mProperty_mConstantNameList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mConstantNameList (void) const {
    return mProperty_mConstantNameList ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_MacroMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMConstantNameList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantNameList = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38_MacroMap_2E_element (const GGS_lstring & in_lkey,
                                              const GGS__5B_lstring_5D_ & in_mConstantNameList,
                                              const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38_MacroMap_2E_element (const GGS_pic_31__38_MacroMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38_MacroMap_2E_element & operator = (const GGS_pic_31__38_MacroMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_MacroMap_2E_element init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                      const class GGS__5B_lstring_5D_ & inOperand1,
                                                                      const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_pic_31__38_MacroMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: pic18MacroMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_MacroMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_pic_31__38_MacroMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_MacroMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_pic_31__38_MacroMap_2E_element_3F_ (const GGS_pic_31__38_MacroMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_pic_31__38_MacroMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_pic_31__38_MacroMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_pic_31__38_MacroMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @declaredRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_declaredRoutineMap final {

  public: DownEnumerator_declaredRoutineMap (const class GGS_declaredRoutineMap & inMap) ;

  public: ~ DownEnumerator_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;

  public: class GGS_bool current_mPreservesBank (LOCATION_ARGS) const ;

  public: class GGS_bool current_mIsNoReturn (LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_declaredRoutineMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_declaredRoutineMap (const DownEnumerator_declaredRoutineMap &) = delete ;
  private: DownEnumerator_declaredRoutineMap & operator = (const DownEnumerator_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_declaredRoutineMap final {
  public: UpEnumerator_declaredRoutineMap (const class GGS_declaredRoutineMap & inMap)  ;

  public: ~ UpEnumerator_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lu_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;
  public: class GGS_lu_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;
  public: class GGS_bool current_mPreservesBank (LOCATION_ARGS) const ;
  public: class GGS_bool current_mIsNoReturn (LOCATION_ARGS) const ;
  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_declaredRoutineMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_declaredRoutineMap (const UpEnumerator_declaredRoutineMap &) = delete ;
  private: UpEnumerator_declaredRoutineMap & operator = (const UpEnumerator_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_declaredRoutineMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_declaredRoutineMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_declaredRoutineMap (void) ;

//--- Handle copy
  public: GGS_declaredRoutineMap (const GGS_declaredRoutineMap & inSource) ;
  public: GGS_declaredRoutineMap & operator = (const GGS_declaredRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_declaredRoutineMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredRoutineMap init (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_declaredRoutineMap class_func_mapWithMapToOverride (const class GGS_declaredRoutineMap & inOperand0
                                                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_lu_33__32_ constinArgument1,
                                 class GGS_lu_33__32_ constinArgument2,
                                 class GGS_bool constinArgument3,
                                 class GGS_bool constinArgument4,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                 class GGS_string constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsNoReturnForKey (class GGS_bool constinArgument0,
                                            class GGS_string constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMPreservesBankForKey (class GGS_bool constinArgument0,
                                               class GGS_string constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMRequiredBankForKey (class GGS_lu_33__32_ constinArgument0,
                                              class GGS_string constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedBankForKey (class GGS_lu_33__32_ constinArgument0,
                                              class GGS_string constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_lu_33__32_ & outArgument1,
                                 class GGS_lu_33__32_ & outArgument2,
                                 class GGS_bool & outArgument3,
                                 class GGS_bool & outArgument4,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ getter_mInstructionListForKey (const class GGS_string & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_mIsNoReturnForKey (const class GGS_string & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_bool getter_mPreservesBankForKey (const class GGS_string & constinOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ getter_mRequiredBankForKey (const class GGS_string & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_lu_33__32_ getter_mReturnedBankForKey (const class GGS_string & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_declaredRoutineMap getter_overriddenMap (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_declaredRoutineMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_declaredRoutineMap ;
  friend class DownEnumerator_declaredRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_declaredRoutineMap ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @declaredRoutineMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lu_33__32_ mProperty_mRequiredBank ;
  public: inline GGS_lu_33__32_ readProperty_mRequiredBank (void) const {
    return mProperty_mRequiredBank ;
  }

  public: GGS_lu_33__32_ mProperty_mReturnedBank ;
  public: inline GGS_lu_33__32_ readProperty_mReturnedBank (void) const {
    return mProperty_mReturnedBank ;
  }

  public: GGS_bool mProperty_mPreservesBank ;
  public: inline GGS_bool readProperty_mPreservesBank (void) const {
    return mProperty_mPreservesBank ;
  }

  public: GGS_bool mProperty_mIsNoReturn ;
  public: inline GGS_bool readProperty_mIsNoReturn (void) const {
    return mProperty_mIsNoReturn ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_declaredRoutineMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRequiredBank (const GGS_lu_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRequiredBank = inValue ;
  }

  public: inline void setter_setMReturnedBank (const GGS_lu_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedBank = inValue ;
  }

  public: inline void setter_setMPreservesBank (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPreservesBank = inValue ;
  }

  public: inline void setter_setMIsNoReturn (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsNoReturn = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_declaredRoutineMap_2E_element (const GGS_lstring & in_lkey,
                                             const GGS_lu_33__32_ & in_mRequiredBank,
                                             const GGS_lu_33__32_ & in_mReturnedBank,
                                             const GGS_bool & in_mPreservesBank,
                                             const GGS_bool & in_mIsNoReturn,
                                             const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_declaredRoutineMap_2E_element (const GGS_declaredRoutineMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_declaredRoutineMap_2E_element & operator = (const GGS_declaredRoutineMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredRoutineMap_2E_element init_21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                 const class GGS_lu_33__32_ & inOperand1,
                                                                                 const class GGS_lu_33__32_ & inOperand2,
                                                                                 const class GGS_bool & inOperand3,
                                                                                 const class GGS_bool & inOperand4,
                                                                                 const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand5,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_declaredRoutineMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: declaredRoutineMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_declaredRoutineMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_declaredRoutineMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_declaredRoutineMap_2E_element_3F_ (const GGS_declaredRoutineMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_declaredRoutineMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_declaredRoutineMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_declaredRoutineMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @pic18PiccoloInstruction.performInlining
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performInlining (class cPtr_pic_31__38_PiccoloInstruction * inObject,
                                          const class GGS_stringset constin__5F_inInlinedRoutineSet,
                                          const class GGS_declaredRoutineMap constin__5F_inDeclaredRoutineMap,
                                          const class GGS_stringset constin__5F_inCurrentlyInlinedRoutineSet,
                                          class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & io_ioInstructionList,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Filewrapper embeddedDevices
//--------------------------------------------------------------------------------------------------

extern const char * gWrapperFileContent_288_embeddedDevices ;
extern const char * gWrapperFileContent_117_embeddedDevices ;
extern const char * gWrapperFileContent_273_embeddedDevices ;
extern const char * gWrapperFileContent_127_embeddedDevices ;
extern const char * gWrapperFileContent_445_embeddedDevices ;
extern const char * gWrapperFileContent_74_embeddedDevices ;
extern const char * gWrapperFileContent_79_embeddedDevices ;
extern const char * gWrapperFileContent_381_embeddedDevices ;
extern const char * gWrapperFileContent_411_embeddedDevices ;
extern const char * gWrapperFileContent_458_embeddedDevices ;
extern const char * gWrapperFileContent_367_embeddedDevices ;
extern const char * gWrapperFileContent_449_embeddedDevices ;
extern const char * gWrapperFileContent_164_embeddedDevices ;
extern const char * gWrapperFileContent_328_embeddedDevices ;
extern const char * gWrapperFileContent_125_embeddedDevices ;
extern const char * gWrapperFileContent_210_embeddedDevices ;
extern const char * gWrapperFileContent_59_embeddedDevices ;
extern const char * gWrapperFileContent_103_embeddedDevices ;
extern const char * gWrapperFileContent_321_embeddedDevices ;
extern const char * gWrapperFileContent_415_embeddedDevices ;
extern const char * gWrapperFileContent_280_embeddedDevices ;
extern const char * gWrapperFileContent_5_embeddedDevices ;
extern const char * gWrapperFileContent_283_embeddedDevices ;
extern const char * gWrapperFileContent_208_embeddedDevices ;
extern const char * gWrapperFileContent_428_embeddedDevices ;
extern const char * gWrapperFileContent_358_embeddedDevices ;
extern const char * gWrapperFileContent_216_embeddedDevices ;
extern const char * gWrapperFileContent_231_embeddedDevices ;
extern const char * gWrapperFileContent_440_embeddedDevices ;
extern const char * gWrapperFileContent_146_embeddedDevices ;
extern const char * gWrapperFileContent_351_embeddedDevices ;
extern const char * gWrapperFileContent_112_embeddedDevices ;
extern const char * gWrapperFileContent_54_embeddedDevices ;
extern const char * gWrapperFileContent_319_embeddedDevices ;
extern const char * gWrapperFileContent_202_embeddedDevices ;
extern const char * gWrapperFileContent_377_embeddedDevices ;
extern const char * gWrapperFileContent_384_embeddedDevices ;
extern const char * gWrapperFileContent_471_embeddedDevices ;
extern const char * gWrapperFileContent_179_embeddedDevices ;
extern const char * gWrapperFileContent_284_embeddedDevices ;
extern const char * gWrapperFileContent_461_embeddedDevices ;
extern const char * gWrapperFileContent_406_embeddedDevices ;
extern const char * gWrapperFileContent_37_embeddedDevices ;
extern const char * gWrapperFileContent_100_embeddedDevices ;
extern const char * gWrapperFileContent_472_embeddedDevices ;
extern const char * gWrapperFileContent_383_embeddedDevices ;
extern const char * gWrapperFileContent_227_embeddedDevices ;
extern const char * gWrapperFileContent_234_embeddedDevices ;
extern const char * gWrapperFileContent_282_embeddedDevices ;
extern const char * gWrapperFileContent_118_embeddedDevices ;
extern const char * gWrapperFileContent_309_embeddedDevices ;
extern const char * gWrapperFileContent_16_embeddedDevices ;
extern const char * gWrapperFileContent_62_embeddedDevices ;
extern const char * gWrapperFileContent_42_embeddedDevices ;
extern const char * gWrapperFileContent_136_embeddedDevices ;
extern const char * gWrapperFileContent_29_embeddedDevices ;
extern const char * gWrapperFileContent_262_embeddedDevices ;
extern const char * gWrapperFileContent_1_embeddedDevices ;
extern const char * gWrapperFileContent_96_embeddedDevices ;
extern const char * gWrapperFileContent_15_embeddedDevices ;
extern const char * gWrapperFileContent_334_embeddedDevices ;
extern const char * gWrapperFileContent_464_embeddedDevices ;
extern const char * gWrapperFileContent_159_embeddedDevices ;
extern const char * gWrapperFileContent_341_embeddedDevices ;
extern const char * gWrapperFileContent_143_embeddedDevices ;
extern const char * gWrapperFileContent_356_embeddedDevices ;
extern const char * gWrapperFileContent_261_embeddedDevices ;
extern const char * gWrapperFileContent_339_embeddedDevices ;
extern const char * gWrapperFileContent_246_embeddedDevices ;
extern const char * gWrapperFileContent_196_embeddedDevices ;
extern const char * gWrapperFileContent_245_embeddedDevices ;
extern const char * gWrapperFileContent_124_embeddedDevices ;
extern const char * gWrapperFileContent_218_embeddedDevices ;
extern const char * gWrapperFileContent_114_embeddedDevices ;
extern const char * gWrapperFileContent_390_embeddedDevices ;
extern const char * gWrapperFileContent_181_embeddedDevices ;
extern const char * gWrapperFileContent_150_embeddedDevices ;
extern const char * gWrapperFileContent_266_embeddedDevices ;
extern const char * gWrapperFileContent_305_embeddedDevices ;
extern const char * gWrapperFileContent_174_embeddedDevices ;
extern const char * gWrapperFileContent_226_embeddedDevices ;
extern const char * gWrapperFileContent_281_embeddedDevices ;
extern const char * gWrapperFileContent_120_embeddedDevices ;
extern const char * gWrapperFileContent_203_embeddedDevices ;
extern const char * gWrapperFileContent_253_embeddedDevices ;
extern const char * gWrapperFileContent_350_embeddedDevices ;
extern const char * gWrapperFileContent_142_embeddedDevices ;
extern const char * gWrapperFileContent_194_embeddedDevices ;
extern const char * gWrapperFileContent_248_embeddedDevices ;
extern const char * gWrapperFileContent_336_embeddedDevices ;
extern const char * gWrapperFileContent_263_embeddedDevices ;
extern const char * gWrapperFileContent_340_embeddedDevices ;
extern const char * gWrapperFileContent_152_embeddedDevices ;
extern const char * gWrapperFileContent_361_embeddedDevices ;
extern const char * gWrapperFileContent_357_embeddedDevices ;
extern const char * gWrapperFileContent_168_embeddedDevices ;
extern const char * gWrapperFileContent_375_embeddedDevices ;
extern const char * gWrapperFileContent_451_embeddedDevices ;
extern const char * gWrapperFileContent_364_embeddedDevices ;
extern const char * gWrapperFileContent_66_embeddedDevices ;
extern const char * gWrapperFileContent_444_embeddedDevices ;
extern const char * gWrapperFileContent_417_embeddedDevices ;
extern const char * gWrapperFileContent_161_embeddedDevices ;
extern const char * gWrapperFileContent_55_embeddedDevices ;
extern const char * gWrapperFileContent_332_embeddedDevices ;
extern const char * gWrapperFileContent_258_embeddedDevices ;
extern const char * gWrapperFileContent_175_embeddedDevices ;
extern const char * gWrapperFileContent_171_embeddedDevices ;
extern const char * gWrapperFileContent_274_embeddedDevices ;
extern const char * gWrapperFileContent_318_embeddedDevices ;
extern const char * gWrapperFileContent_72_embeddedDevices ;
extern const char * gWrapperFileContent_2_embeddedDevices ;
extern const char * gWrapperFileContent_211_embeddedDevices ;
extern const char * gWrapperFileContent_396_embeddedDevices ;
extern const char * gWrapperFileContent_424_embeddedDevices ;
extern const char * gWrapperFileContent_267_embeddedDevices ;
extern const char * gWrapperFileContent_109_embeddedDevices ;
extern const char * gWrapperFileContent_277_embeddedDevices ;
extern const char * gWrapperFileContent_80_embeddedDevices ;
extern const char * gWrapperFileContent_235_embeddedDevices ;
extern const char * gWrapperFileContent_312_embeddedDevices ;
extern const char * gWrapperFileContent_177_embeddedDevices ;
extern const char * gWrapperFileContent_78_embeddedDevices ;
extern const char * gWrapperFileContent_410_embeddedDevices ;
extern const char * gWrapperFileContent_430_embeddedDevices ;
extern const char * gWrapperFileContent_232_embeddedDevices ;
extern const char * gWrapperFileContent_87_embeddedDevices ;
extern const char * gWrapperFileContent_354_embeddedDevices ;
extern const char * gWrapperFileContent_141_embeddedDevices ;
extern const char * gWrapperFileContent_230_embeddedDevices ;
extern const char * gWrapperFileContent_275_embeddedDevices ;
extern const char * gWrapperFileContent_128_embeddedDevices ;
extern const char * gWrapperFileContent_388_embeddedDevices ;
extern const char * gWrapperFileContent_101_embeddedDevices ;
extern const char * gWrapperFileContent_126_embeddedDevices ;
extern const char * gWrapperFileContent_450_embeddedDevices ;
extern const char * gWrapperFileContent_204_embeddedDevices ;
extern const char * gWrapperFileContent_343_embeddedDevices ;
extern const char * gWrapperFileContent_157_embeddedDevices ;
extern const char * gWrapperFileContent_170_embeddedDevices ;
extern const char * gWrapperFileContent_353_embeddedDevices ;
extern const char * gWrapperFileContent_140_embeddedDevices ;
extern const char * gWrapperFileContent_293_embeddedDevices ;
extern const char * gWrapperFileContent_192_embeddedDevices ;
extern const char * gWrapperFileContent_303_embeddedDevices ;
extern const char * gWrapperFileContent_224_embeddedDevices ;
extern const char * gWrapperFileContent_222_embeddedDevices ;
extern const char * gWrapperFileContent_22_embeddedDevices ;
extern const char * gWrapperFileContent_285_embeddedDevices ;
extern const char * gWrapperFileContent_81_embeddedDevices ;
extern const char * gWrapperFileContent_459_embeddedDevices ;
extern const char * gWrapperFileContent_291_embeddedDevices ;
extern const char * gWrapperFileContent_213_embeddedDevices ;
extern const char * gWrapperFileContent_237_embeddedDevices ;
extern const char * gWrapperFileContent_348_embeddedDevices ;
extern const char * gWrapperFileContent_18_embeddedDevices ;
extern const char * gWrapperFileContent_256_embeddedDevices ;
extern const char * gWrapperFileContent_32_embeddedDevices ;
extern const char * gWrapperFileContent_469_embeddedDevices ;
extern const char * gWrapperFileContent_374_embeddedDevices ;
extern const char * gWrapperFileContent_58_embeddedDevices ;
extern const char * gWrapperFileContent_344_embeddedDevices ;
extern const char * gWrapperFileContent_48_embeddedDevices ;
extern const char * gWrapperFileContent_302_embeddedDevices ;
extern const char * gWrapperFileContent_368_embeddedDevices ;
extern const char * gWrapperFileContent_394_embeddedDevices ;
extern const char * gWrapperFileContent_67_embeddedDevices ;
extern const char * gWrapperFileContent_436_embeddedDevices ;
extern const char * gWrapperFileContent_33_embeddedDevices ;
extern const char * gWrapperFileContent_398_embeddedDevices ;
extern const char * gWrapperFileContent_94_embeddedDevices ;
extern const char * gWrapperFileContent_3_embeddedDevices ;
extern const char * gWrapperFileContent_422_embeddedDevices ;
extern const char * gWrapperFileContent_71_embeddedDevices ;
extern const char * gWrapperFileContent_193_embeddedDevices ;
extern const char * gWrapperFileContent_138_embeddedDevices ;
extern const char * gWrapperFileContent_264_embeddedDevices ;
extern const char * gWrapperFileContent_172_embeddedDevices ;
extern const char * gWrapperFileContent_441_embeddedDevices ;
extern const char * gWrapperFileContent_173_embeddedDevices ;
extern const char * gWrapperFileContent_311_embeddedDevices ;
extern const char * gWrapperFileContent_233_embeddedDevices ;
extern const char * gWrapperFileContent_43_embeddedDevices ;
extern const char * gWrapperFileContent_135_embeddedDevices ;
extern const char * gWrapperFileContent_360_embeddedDevices ;
extern const char * gWrapperFileContent_251_embeddedDevices ;
extern const char * gWrapperFileContent_160_embeddedDevices ;
extern const char * gWrapperFileContent_331_embeddedDevices ;
extern const char * gWrapperFileContent_349_embeddedDevices ;
extern const char * gWrapperFileContent_238_embeddedDevices ;
extern const char * gWrapperFileContent_426_embeddedDevices ;
extern const char * gWrapperFileContent_407_embeddedDevices ;
extern const char * gWrapperFileContent_115_embeddedDevices ;
extern const char * gWrapperFileContent_191_embeddedDevices ;
extern const char * gWrapperFileContent_97_embeddedDevices ;
extern const char * gWrapperFileContent_38_embeddedDevices ;
extern const char * gWrapperFileContent_287_embeddedDevices ;
extern const char * gWrapperFileContent_301_embeddedDevices ;
extern const char * gWrapperFileContent_470_embeddedDevices ;
extern const char * gWrapperFileContent_373_embeddedDevices ;
extern const char * gWrapperFileContent_379_embeddedDevices ;
extern const char * gWrapperFileContent_27_embeddedDevices ;
extern const char * gWrapperFileContent_423_embeddedDevices ;
extern const char * gWrapperFileContent_52_embeddedDevices ;
extern const char * gWrapperFileContent_463_embeddedDevices ;
extern const char * gWrapperFileContent_84_embeddedDevices ;
extern const char * gWrapperFileContent_123_embeddedDevices ;
extern const char * gWrapperFileContent_304_embeddedDevices ;
extern const char * gWrapperFileContent_70_embeddedDevices ;
extern const char * gWrapperFileContent_363_embeddedDevices ;
extern const char * gWrapperFileContent_465_embeddedDevices ;
extern const char * gWrapperFileContent_320_embeddedDevices ;
extern const char * gWrapperFileContent_201_embeddedDevices ;
extern const char * gWrapperFileContent_165_embeddedDevices ;
extern const char * gWrapperFileContent_386_embeddedDevices ;
extern const char * gWrapperFileContent_26_embeddedDevices ;
extern const char * gWrapperFileContent_50_embeddedDevices ;
extern const char * gWrapperFileContent_371_embeddedDevices ;
extern const char * gWrapperFileContent_178_embeddedDevices ;
extern const char * gWrapperFileContent_4_embeddedDevices ;
extern const char * gWrapperFileContent_432_embeddedDevices ;
extern const char * gWrapperFileContent_308_embeddedDevices ;
extern const char * gWrapperFileContent_333_embeddedDevices ;
extern const char * gWrapperFileContent_189_embeddedDevices ;
extern const char * gWrapperFileContent_198_embeddedDevices ;
extern const char * gWrapperFileContent_241_embeddedDevices ;
extern const char * gWrapperFileContent_73_embeddedDevices ;
extern const char * gWrapperFileContent_116_embeddedDevices ;
extern const char * gWrapperFileContent_286_embeddedDevices ;
extern const char * gWrapperFileContent_147_embeddedDevices ;
extern const char * gWrapperFileContent_88_embeddedDevices ;
extern const char * gWrapperFileContent_416_embeddedDevices ;
extern const char * gWrapperFileContent_454_embeddedDevices ;
extern const char * gWrapperFileContent_209_embeddedDevices ;
extern const char * gWrapperFileContent_119_embeddedDevices ;
extern const char * gWrapperFileContent_268_embeddedDevices ;
extern const char * gWrapperFileContent_13_embeddedDevices ;
extern const char * gWrapperFileContent_188_embeddedDevices ;
extern const char * gWrapperFileContent_144_embeddedDevices ;
extern const char * gWrapperFileContent_265_embeddedDevices ;
extern const char * gWrapperFileContent_21_embeddedDevices ;
extern const char * gWrapperFileContent_439_embeddedDevices ;
extern const char * gWrapperFileContent_51_embeddedDevices ;
extern const char * gWrapperFileContent_382_embeddedDevices ;
extern const char * gWrapperFileContent_229_embeddedDevices ;
extern const char * gWrapperFileContent_19_embeddedDevices ;
extern const char * gWrapperFileContent_402_embeddedDevices ;
extern const char * gWrapperFileContent_40_embeddedDevices ;
extern const char * gWrapperFileContent_206_embeddedDevices ;
extern const char * gWrapperFileContent_279_embeddedDevices ;
extern const char * gWrapperFileContent_404_embeddedDevices ;
extern const char * gWrapperFileContent_300_embeddedDevices ;
extern const char * gWrapperFileContent_228_embeddedDevices ;
extern const char * gWrapperFileContent_113_embeddedDevices ;
extern const char * gWrapperFileContent_44_embeddedDevices ;
extern const char * gWrapperFileContent_366_embeddedDevices ;
extern const char * gWrapperFileContent_323_embeddedDevices ;
extern const char * gWrapperFileContent_292_embeddedDevices ;
extern const char * gWrapperFileContent_403_embeddedDevices ;
extern const char * gWrapperFileContent_9_embeddedDevices ;
extern const char * gWrapperFileContent_297_embeddedDevices ;
extern const char * gWrapperFileContent_260_embeddedDevices ;
extern const char * gWrapperFileContent_392_embeddedDevices ;
extern const char * gWrapperFileContent_443_embeddedDevices ;
extern const char * gWrapperFileContent_7_embeddedDevices ;
extern const char * gWrapperFileContent_254_embeddedDevices ;
extern const char * gWrapperFileContent_187_embeddedDevices ;
extern const char * gWrapperFileContent_166_embeddedDevices ;
extern const char * gWrapperFileContent_419_embeddedDevices ;
extern const char * gWrapperFileContent_8_embeddedDevices ;
extern const char * gWrapperFileContent_466_embeddedDevices ;
extern const char * gWrapperFileContent_276_embeddedDevices ;
extern const char * gWrapperFileContent_338_embeddedDevices ;
extern const char * gWrapperFileContent_249_embeddedDevices ;
extern const char * gWrapperFileContent_180_embeddedDevices ;
extern const char * gWrapperFileContent_370_embeddedDevices ;
extern const char * gWrapperFileContent_307_embeddedDevices ;
extern const char * gWrapperFileContent_105_embeddedDevices ;
extern const char * gWrapperFileContent_6_embeddedDevices ;
extern const char * gWrapperFileContent_447_embeddedDevices ;
extern const char * gWrapperFileContent_385_embeddedDevices ;
extern const char * gWrapperFileContent_47_embeddedDevices ;
extern const char * gWrapperFileContent_448_embeddedDevices ;
extern const char * gWrapperFileContent_108_embeddedDevices ;
extern const char * gWrapperFileContent_83_embeddedDevices ;
extern const char * gWrapperFileContent_442_embeddedDevices ;
extern const char * gWrapperFileContent_295_embeddedDevices ;
extern const char * gWrapperFileContent_225_embeddedDevices ;
extern const char * gWrapperFileContent_322_embeddedDevices ;
extern const char * gWrapperFileContent_393_embeddedDevices ;
extern const char * gWrapperFileContent_425_embeddedDevices ;
extern const char * gWrapperFileContent_85_embeddedDevices ;
extern const char * gWrapperFileContent_298_embeddedDevices ;
extern const char * gWrapperFileContent_362_embeddedDevices ;
extern const char * gWrapperFileContent_453_embeddedDevices ;
extern const char * gWrapperFileContent_399_embeddedDevices ;
extern const char * gWrapperFileContent_315_embeddedDevices ;
extern const char * gWrapperFileContent_130_embeddedDevices ;
extern const char * gWrapperFileContent_133_embeddedDevices ;
extern const char * gWrapperFileContent_359_embeddedDevices ;
extern const char * gWrapperFileContent_24_embeddedDevices ;
extern const char * gWrapperFileContent_219_embeddedDevices ;
extern const char * gWrapperFileContent_306_embeddedDevices ;
extern const char * gWrapperFileContent_197_embeddedDevices ;
extern const char * gWrapperFileContent_0_embeddedDevices ;
extern const char * gWrapperFileContent_75_embeddedDevices ;
extern const char * gWrapperFileContent_236_embeddedDevices ;
extern const char * gWrapperFileContent_12_embeddedDevices ;
extern const char * gWrapperFileContent_408_embeddedDevices ;
extern const char * gWrapperFileContent_427_embeddedDevices ;
extern const char * gWrapperFileContent_200_embeddedDevices ;
extern const char * gWrapperFileContent_325_embeddedDevices ;
extern const char * gWrapperFileContent_412_embeddedDevices ;
extern const char * gWrapperFileContent_446_embeddedDevices ;
extern const char * gWrapperFileContent_317_embeddedDevices ;
extern const char * gWrapperFileContent_214_embeddedDevices ;
extern const char * gWrapperFileContent_397_embeddedDevices ;
extern const char * gWrapperFileContent_473_embeddedDevices ;
extern const char * gWrapperFileContent_299_embeddedDevices ;
extern const char * gWrapperFileContent_155_embeddedDevices ;
extern const char * gWrapperFileContent_149_embeddedDevices ;
extern const char * gWrapperFileContent_182_embeddedDevices ;
extern const char * gWrapperFileContent_158_embeddedDevices ;
extern const char * gWrapperFileContent_347_embeddedDevices ;
extern const char * gWrapperFileContent_186_embeddedDevices ;
extern const char * gWrapperFileContent_190_embeddedDevices ;
extern const char * gWrapperFileContent_162_embeddedDevices ;
extern const char * gWrapperFileContent_326_embeddedDevices ;
extern const char * gWrapperFileContent_134_embeddedDevices ;
extern const char * gWrapperFileContent_131_embeddedDevices ;
extern const char * gWrapperFileContent_316_embeddedDevices ;
extern const char * gWrapperFileContent_217_embeddedDevices ;
extern const char * gWrapperFileContent_391_embeddedDevices ;
extern const char * gWrapperFileContent_28_embeddedDevices ;
extern const char * gWrapperFileContent_475_embeddedDevices ;
extern const char * gWrapperFileContent_455_embeddedDevices ;
extern const char * gWrapperFileContent_129_embeddedDevices ;
extern const char * gWrapperFileContent_45_embeddedDevices ;
extern const char * gWrapperFileContent_431_embeddedDevices ;
extern const char * gWrapperFileContent_107_embeddedDevices ;
extern const char * gWrapperFileContent_223_embeddedDevices ;
extern const char * gWrapperFileContent_429_embeddedDevices ;
extern const char * gWrapperFileContent_20_embeddedDevices ;
extern const char * gWrapperFileContent_102_embeddedDevices ;
extern const char * gWrapperFileContent_409_embeddedDevices ;
extern const char * gWrapperFileContent_111_embeddedDevices ;
extern const char * gWrapperFileContent_289_embeddedDevices ;
extern const char * gWrapperFileContent_365_embeddedDevices ;
extern const char * gWrapperFileContent_65_embeddedDevices ;
extern const char * gWrapperFileContent_60_embeddedDevices ;
extern const char * gWrapperFileContent_31_embeddedDevices ;
extern const char * gWrapperFileContent_294_embeddedDevices ;
extern const char * gWrapperFileContent_220_embeddedDevices ;
extern const char * gWrapperFileContent_389_embeddedDevices ;
extern const char * gWrapperFileContent_76_embeddedDevices ;
extern const char * gWrapperFileContent_380_embeddedDevices ;
extern const char * gWrapperFileContent_474_embeddedDevices ;
extern const char * gWrapperFileContent_372_embeddedDevices ;
extern const char * gWrapperFileContent_86_embeddedDevices ;
extern const char * gWrapperFileContent_271_embeddedDevices ;
extern const char * gWrapperFileContent_313_embeddedDevices ;
extern const char * gWrapperFileContent_250_embeddedDevices ;
extern const char * gWrapperFileContent_163_embeddedDevices ;
extern const char * gWrapperFileContent_335_embeddedDevices ;
extern const char * gWrapperFileContent_259_embeddedDevices ;
extern const char * gWrapperFileContent_176_embeddedDevices ;
extern const char * gWrapperFileContent_395_embeddedDevices ;
extern const char * gWrapperFileContent_296_embeddedDevices ;
extern const char * gWrapperFileContent_243_embeddedDevices ;
extern const char * gWrapperFileContent_324_embeddedDevices ;
extern const char * gWrapperFileContent_252_embeddedDevices ;
extern const char * gWrapperFileContent_221_embeddedDevices ;
extern const char * gWrapperFileContent_435_embeddedDevices ;
extern const char * gWrapperFileContent_89_embeddedDevices ;
extern const char * gWrapperFileContent_82_embeddedDevices ;
extern const char * gWrapperFileContent_10_embeddedDevices ;
extern const char * gWrapperFileContent_476_embeddedDevices ;
extern const char * gWrapperFileContent_46_embeddedDevices ;
extern const char * gWrapperFileContent_11_embeddedDevices ;
extern const char * gWrapperFileContent_17_embeddedDevices ;
extern const char * gWrapperFileContent_91_embeddedDevices ;
extern const char * gWrapperFileContent_39_embeddedDevices ;
extern const char * gWrapperFileContent_456_embeddedDevices ;
extern const char * gWrapperFileContent_69_embeddedDevices ;
extern const char * gWrapperFileContent_376_embeddedDevices ;
extern const char * gWrapperFileContent_36_embeddedDevices ;
extern const char * gWrapperFileContent_330_embeddedDevices ;
extern const char * gWrapperFileContent_342_embeddedDevices ;
extern const char * gWrapperFileContent_156_embeddedDevices ;
extern const char * gWrapperFileContent_139_embeddedDevices ;
extern const char * gWrapperFileContent_437_embeddedDevices ;
extern const char * gWrapperFileContent_345_embeddedDevices ;
extern const char * gWrapperFileContent_110_embeddedDevices ;
extern const char * gWrapperFileContent_413_embeddedDevices ;
extern const char * gWrapperFileContent_242_embeddedDevices ;
extern const char * gWrapperFileContent_199_embeddedDevices ;
extern const char * gWrapperFileContent_167_embeddedDevices ;
extern const char * gWrapperFileContent_352_embeddedDevices ;
extern const char * gWrapperFileContent_56_embeddedDevices ;
extern const char * gWrapperFileContent_467_embeddedDevices ;
extern const char * gWrapperFileContent_183_embeddedDevices ;
extern const char * gWrapperFileContent_255_embeddedDevices ;
extern const char * gWrapperFileContent_240_embeddedDevices ;
extern const char * gWrapperFileContent_327_embeddedDevices ;
extern const char * gWrapperFileContent_98_embeddedDevices ;
extern const char * gWrapperFileContent_418_embeddedDevices ;
extern const char * gWrapperFileContent_215_embeddedDevices ;
extern const char * gWrapperFileContent_272_embeddedDevices ;
extern const char * gWrapperFileContent_270_embeddedDevices ;
extern const char * gWrapperFileContent_195_embeddedDevices ;
extern const char * gWrapperFileContent_154_embeddedDevices ;
extern const char * gWrapperFileContent_169_embeddedDevices ;
extern const char * gWrapperFileContent_269_embeddedDevices ;
extern const char * gWrapperFileContent_25_embeddedDevices ;
extern const char * gWrapperFileContent_434_embeddedDevices ;
extern const char * gWrapperFileContent_93_embeddedDevices ;
extern const char * gWrapperFileContent_401_embeddedDevices ;
extern const char * gWrapperFileContent_63_embeddedDevices ;
extern const char * gWrapperFileContent_369_embeddedDevices ;
extern const char * gWrapperFileContent_212_embeddedDevices ;
extern const char * gWrapperFileContent_90_embeddedDevices ;
extern const char * gWrapperFileContent_421_embeddedDevices ;
extern const char * gWrapperFileContent_57_embeddedDevices ;
extern const char * gWrapperFileContent_35_embeddedDevices ;
extern const char * gWrapperFileContent_68_embeddedDevices ;
extern const char * gWrapperFileContent_420_embeddedDevices ;
extern const char * gWrapperFileContent_106_embeddedDevices ;
extern const char * gWrapperFileContent_151_embeddedDevices ;
extern const char * gWrapperFileContent_329_embeddedDevices ;
extern const char * gWrapperFileContent_104_embeddedDevices ;
extern const char * gWrapperFileContent_41_embeddedDevices ;
extern const char * gWrapperFileContent_23_embeddedDevices ;
extern const char * gWrapperFileContent_77_embeddedDevices ;
extern const char * gWrapperFileContent_468_embeddedDevices ;
extern const char * gWrapperFileContent_414_embeddedDevices ;
extern const char * gWrapperFileContent_30_embeddedDevices ;
extern const char * gWrapperFileContent_145_embeddedDevices ;
extern const char * gWrapperFileContent_121_embeddedDevices ;
extern const char * gWrapperFileContent_310_embeddedDevices ;
extern const char * gWrapperFileContent_34_embeddedDevices ;
extern const char * gWrapperFileContent_355_embeddedDevices ;
extern const char * gWrapperFileContent_205_embeddedDevices ;
extern const char * gWrapperFileContent_14_embeddedDevices ;
extern const char * gWrapperFileContent_438_embeddedDevices ;
extern const char * gWrapperFileContent_153_embeddedDevices ;
extern const char * gWrapperFileContent_452_embeddedDevices ;
extern const char * gWrapperFileContent_99_embeddedDevices ;
extern const char * gWrapperFileContent_148_embeddedDevices ;
extern const char * gWrapperFileContent_92_embeddedDevices ;
extern const char * gWrapperFileContent_433_embeddedDevices ;
extern const char * gWrapperFileContent_257_embeddedDevices ;
extern const char * gWrapperFileContent_346_embeddedDevices ;
extern const char * gWrapperFileContent_49_embeddedDevices ;
extern const char * gWrapperFileContent_244_embeddedDevices ;
extern const char * gWrapperFileContent_314_embeddedDevices ;
extern const char * gWrapperFileContent_457_embeddedDevices ;
extern const char * gWrapperFileContent_61_embeddedDevices ;
extern const char * gWrapperFileContent_95_embeddedDevices ;
extern const char * gWrapperFileContent_400_embeddedDevices ;
extern const char * gWrapperFileContent_185_embeddedDevices ;
extern const char * gWrapperFileContent_387_embeddedDevices ;
extern const char * gWrapperFileContent_207_embeddedDevices ;
extern const char * gWrapperFileContent_290_embeddedDevices ;
extern const char * gWrapperFileContent_64_embeddedDevices ;
extern const char * gWrapperFileContent_239_embeddedDevices ;
extern const char * gWrapperFileContent_132_embeddedDevices ;
extern const char * gWrapperFileContent_53_embeddedDevices ;
extern const char * gWrapperFileContent_122_embeddedDevices ;
extern const char * gWrapperFileContent_278_embeddedDevices ;
extern const char * gWrapperFileContent_462_embeddedDevices ;
extern const char * gWrapperFileContent_378_embeddedDevices ;
extern const char * gWrapperFileContent_137_embeddedDevices ;
extern const char * gWrapperFileContent_460_embeddedDevices ;
extern const char * gWrapperFileContent_405_embeddedDevices ;
extern const char * gWrapperFileContent_247_embeddedDevices ;
extern const char * gWrapperFileContent_184_embeddedDevices ;
extern const char * gWrapperFileContent_337_embeddedDevices ;

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

extern const RegularFileWrapper gWrapperFile_0_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_1_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_2_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_3_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_4_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_5_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_6_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_7_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_8_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_9_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_10_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_11_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_12_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_13_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_14_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_15_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_16_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_17_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_18_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_19_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_20_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_21_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_22_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_23_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_24_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_25_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_26_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_27_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_28_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_29_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_30_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_31_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_32_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_33_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_34_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_35_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_36_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_37_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_38_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_39_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_40_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_41_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_42_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_43_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_44_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_45_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_46_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_47_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_48_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_49_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_50_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_51_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_52_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_53_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_54_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_55_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_56_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_57_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_58_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_59_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_60_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_61_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_62_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_63_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_64_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_65_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_66_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_67_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_68_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_69_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_70_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_71_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_72_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_73_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_74_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_75_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_76_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_77_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_78_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_79_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_80_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_81_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_82_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_83_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_84_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_85_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_86_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_87_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_88_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_89_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_90_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_91_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_92_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_93_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_94_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_95_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_96_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_97_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_98_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_99_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_100_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_101_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_102_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_103_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_104_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_105_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_106_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_107_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_108_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_109_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_110_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_111_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_112_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_113_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_114_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_115_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_116_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_117_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_118_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_119_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_120_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_121_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_122_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_123_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_124_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_125_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_126_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_127_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_128_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_129_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_130_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_131_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_132_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_133_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_134_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_135_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_136_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_137_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_138_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_139_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_140_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_141_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_142_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_143_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_144_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_145_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_146_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_147_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_148_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_149_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_150_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_151_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_152_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_153_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_154_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_155_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_156_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_157_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_158_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_159_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_160_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_161_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_162_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_163_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_164_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_165_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_166_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_167_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_168_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_169_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_170_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_171_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_172_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_173_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_174_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_175_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_176_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_177_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_178_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_179_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_180_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_181_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_182_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_183_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_184_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_185_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_186_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_187_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_188_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_189_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_190_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_191_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_192_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_193_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_194_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_195_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_196_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_197_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_198_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_199_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_200_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_201_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_202_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_203_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_204_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_205_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_206_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_207_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_208_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_209_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_210_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_211_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_212_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_213_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_214_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_215_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_216_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_217_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_218_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_219_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_220_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_221_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_222_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_223_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_224_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_225_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_226_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_227_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_228_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_229_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_230_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_231_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_232_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_233_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_234_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_235_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_236_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_237_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_238_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_239_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_240_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_241_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_242_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_243_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_244_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_245_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_246_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_247_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_248_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_249_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_250_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_251_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_252_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_253_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_254_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_255_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_256_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_257_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_258_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_259_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_260_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_261_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_262_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_263_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_264_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_265_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_266_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_267_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_268_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_269_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_270_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_271_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_272_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_273_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_274_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_275_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_276_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_277_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_278_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_279_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_280_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_281_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_282_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_283_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_284_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_285_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_286_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_287_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_288_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_289_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_290_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_291_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_292_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_293_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_294_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_295_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_296_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_297_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_298_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_299_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_300_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_301_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_302_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_303_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_304_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_305_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_306_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_307_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_308_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_309_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_310_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_311_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_312_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_313_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_314_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_315_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_316_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_317_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_318_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_319_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_320_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_321_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_322_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_323_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_324_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_325_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_326_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_327_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_328_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_329_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_330_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_331_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_332_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_333_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_334_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_335_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_336_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_337_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_338_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_339_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_340_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_341_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_342_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_343_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_344_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_345_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_346_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_347_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_348_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_349_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_350_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_351_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_352_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_353_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_354_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_355_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_356_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_357_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_358_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_359_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_360_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_361_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_362_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_363_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_364_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_365_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_366_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_367_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_368_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_369_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_370_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_371_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_372_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_373_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_374_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_375_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_376_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_377_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_378_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_379_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_380_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_381_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_382_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_383_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_384_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_385_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_386_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_387_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_388_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_389_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_390_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_391_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_392_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_393_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_394_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_395_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_396_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_397_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_398_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_399_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_400_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_401_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_402_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_403_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_404_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_405_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_406_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_407_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_408_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_409_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_410_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_411_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_412_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_413_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_414_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_415_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_416_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_417_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_418_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_419_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_420_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_421_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_422_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_423_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_424_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_425_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_426_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_427_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_428_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_429_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_430_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_431_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_432_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_433_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_434_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_435_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_436_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_437_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_438_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_439_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_440_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_441_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_442_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_443_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_444_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_445_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_446_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_447_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_448_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_449_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_450_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_451_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_452_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_453_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_454_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_455_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_456_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_457_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_458_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_459_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_460_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_461_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_462_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_463_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_464_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_465_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_466_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_467_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_468_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_469_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_470_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_471_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_472_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_473_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_474_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_475_embeddedDevices ;
extern const RegularFileWrapper gWrapperFile_476_embeddedDevices ;

//--------------------------------------------------------------------------------------------------

extern const DirectoryWrapper gWrapperDirectory_0_embeddedDevices ;

//--------------------------------------------------------------------------------------------------

class GGS_embeddedDevices final {
//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_filewrapper class_func_contents (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

