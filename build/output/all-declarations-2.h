#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-1.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @blockMapForStackComputation map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_blockMapForStackComputation final {

  public: DownEnumerator_blockMapForStackComputation (const class GGS_blockMapForStackComputation & inMap) ;

  public: ~ DownEnumerator_blockMapForStackComputation (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_Block current_mBlock (LOCATION_ARGS) const ;

  public: class GGS_blockMapForStackComputation_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockMapForStackComputation_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_blockMapForStackComputation (const DownEnumerator_blockMapForStackComputation &) = delete ;
  private: DownEnumerator_blockMapForStackComputation & operator = (const DownEnumerator_blockMapForStackComputation &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_blockMapForStackComputation final {
  public: UpEnumerator_blockMapForStackComputation (const class GGS_blockMapForStackComputation & inMap)  ;

  public: ~ UpEnumerator_blockMapForStackComputation (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ipic_31__38_Block current_mBlock (LOCATION_ARGS) const ;
  public: class GGS_blockMapForStackComputation_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockMapForStackComputation_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_blockMapForStackComputation (const UpEnumerator_blockMapForStackComputation &) = delete ;
  private: UpEnumerator_blockMapForStackComputation & operator = (const UpEnumerator_blockMapForStackComputation &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_blockMapForStackComputation final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_blockMapForStackComputation_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_blockMapForStackComputation (void) ;

//--- Destructor
  public: ~ GGS_blockMapForStackComputation (void) ;

//--- Handle copy
  public: GGS_blockMapForStackComputation (const GGS_blockMapForStackComputation & inSource) ;
  public: GGS_blockMapForStackComputation & operator = (const GGS_blockMapForStackComputation & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_blockMapForStackComputation_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_blockMapForStackComputation_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockMapForStackComputation_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockMapForStackComputation init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ipic_31__38_Block constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMBlockForKey (class GGS_ipic_31__38_Block constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ipic_31__38_Block & outArgument1,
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
  public: class GGS_blockMapForStackComputation_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_blockMapForStackComputation ;
  friend class DownEnumerator_blockMapForStackComputation ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ipic18SequentialInstructionWithMinMax] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (const DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ &) = delete ;
  private: DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & operator = (const DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ipic_31__38_SequentialInstructionWithMinMax current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ipic_31__38_SequentialInstructionWithMinMax> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (const UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ &) = delete ;
  private: UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & operator = (const UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ipic_31__38_SequentialInstructionWithMinMax current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ipic_31__38_SequentialInstructionWithMinMax> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ipic_31__38_SequentialInstructionWithMinMax> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ (const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inSource) ;
  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & operator = (const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ ;
 friend class DownEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ipic_31__38_SequentialInstructionWithMinMax & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ add_operation (const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ipic_31__38_SequentialInstructionWithMinMax constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ipic_31__38_SequentialInstructionWithMinMax constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ipic_31__38_SequentialInstructionWithMinMax & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ipic_31__38_SequentialInstructionWithMinMax & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ipic_31__38_SequentialInstructionWithMinMax & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_SequentialInstructionWithMinMax getter_first (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_SequentialInstructionWithMinMax getter_last (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ipic_31__38_SequentialInstructionWithMinMax readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ipic_31__38_SequentialInstructionWithMinMax inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_AbstractBlockTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_AbstractBlockTerminator : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_AbstractBlockTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_AbstractBlockTerminator (const class cPtr_ipic_31__38_AbstractBlockTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_AbstractBlockTerminator init_21_ (const class GGS_Location & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_AbstractBlockTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic18Block struct
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_Block final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_mAddress ;
  public: inline GGS_U_33__32_ readProperty_mAddress (void) const {
    return mProperty_mAddress ;
  }

  public: GGS_LocatedString mProperty_mLabel ;
  public: inline GGS_LocatedString readProperty_mLabel (void) const {
    return mProperty_mLabel ;
  }

  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_ipic_31__38_AbstractBlockTerminator mProperty_mTerminator ;
  public: inline GGS_ipic_31__38_AbstractBlockTerminator readProperty_mTerminator (void) const {
    return mProperty_mTerminator ;
  }

  public: GGS_U_33__32_ mProperty_mTerminatorMin ;
  public: inline GGS_U_33__32_ readProperty_mTerminatorMin (void) const {
    return mProperty_mTerminatorMin ;
  }

  public: GGS_U_33__32_ mProperty_mTerminatorMax ;
  public: inline GGS_U_33__32_ readProperty_mTerminatorMax (void) const {
    return mProperty_mTerminatorMax ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ipic_31__38_Block (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAddress = inValue ;
  }

  public: inline void setter_setMLabel (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabel = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMTerminator (const GGS_ipic_31__38_AbstractBlockTerminator & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminator = inValue ;
  }

  public: inline void setter_setMTerminatorMin (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminatorMin = inValue ;
  }

  public: inline void setter_setMTerminatorMax (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminatorMax = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ipic_31__38_Block (const GGS_U_33__32_ & in_mAddress,
                                 const GGS_LocatedString & in_mLabel,
                                 const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mInstructionList,
                                 const GGS_ipic_31__38_AbstractBlockTerminator & in_mTerminator,
                                 const GGS_U_33__32_ & in_mTerminatorMin,
                                 const GGS_U_33__32_ & in_mTerminatorMax) ;

//--------------------------------- Copy constructor
  public: GGS_ipic_31__38_Block (const GGS_ipic_31__38_Block & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ipic_31__38_Block & operator = (const GGS_ipic_31__38_Block & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_Block init_21__21__21__21__21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand2,
                                                                     const class GGS_ipic_31__38_AbstractBlockTerminator & inOperand3,
                                                                     const class GGS_U_33__32_ & inOperand4,
                                                                     const class GGS_U_33__32_ & inOperand5,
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
// Phase 1: @blockMapForStackComputation-element struct
//--------------------------------------------------------------------------------------------------

class GGS_blockMapForStackComputation_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_ipic_31__38_Block mProperty_mBlock ;
  public: inline GGS_ipic_31__38_Block readProperty_mBlock (void) const {
    return mProperty_mBlock ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_blockMapForStackComputation_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMBlock (const GGS_ipic_31__38_Block & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlock = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_blockMapForStackComputation_2D_element (const GGS_LocatedString & in_lkey,
                                                      const GGS_ipic_31__38_Block & in_mBlock) ;

//--------------------------------- Copy constructor
  public: GGS_blockMapForStackComputation_2D_element (const GGS_blockMapForStackComputation_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_blockMapForStackComputation_2D_element & operator = (const GGS_blockMapForStackComputation_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockMapForStackComputation_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS_ipic_31__38_Block & inOperand1,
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
// Phase 1: blockMapForStackComputation-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_blockMapForStackComputation_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_blockMapForStackComputation_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_blockMapForStackComputation_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_blockMapForStackComputation_2D_element_3F_ (const GGS_blockMapForStackComputation_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_blockMapForStackComputation_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_blockMapForStackComputation_2D_element unwrappedValue (void) const {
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
// Phase 1: @routineCallMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_routineCallMap final {

  public: DownEnumerator_routineCallMap (const class GGS_routineCallMap & inMap) ;

  public: ~ DownEnumerator_routineCallMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_StringSet current_mCalledRoutineSet (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mTerminatorStackNeeds (LOCATION_ARGS) const ;

  public: class GGS_routineCallMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineCallMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_routineCallMap (const DownEnumerator_routineCallMap &) = delete ;
  private: DownEnumerator_routineCallMap & operator = (const DownEnumerator_routineCallMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_routineCallMap final {
  public: UpEnumerator_routineCallMap (const class GGS_routineCallMap & inMap)  ;

  public: ~ UpEnumerator_routineCallMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_StringSet current_mCalledRoutineSet (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mTerminatorStackNeeds (LOCATION_ARGS) const ;
  public: class GGS_routineCallMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineCallMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_routineCallMap (const UpEnumerator_routineCallMap &) = delete ;
  private: UpEnumerator_routineCallMap & operator = (const UpEnumerator_routineCallMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_routineCallMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_routineCallMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_routineCallMap (void) ;

//--- Destructor
  public: ~ GGS_routineCallMap (void) ;

//--- Handle copy
  public: GGS_routineCallMap (const GGS_routineCallMap & inSource) ;
  public: GGS_routineCallMap & operator = (const GGS_routineCallMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_routineCallMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_routineCallMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineCallMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineCallMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_StringSet constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMCalledRoutineSetForKey (class GGS_StringSet constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminatorStackNeedsForKey (class GGS_U_33__32_ constinArgument0,
                                                      class GGS_String constinArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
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
  public: class GGS_routineCallMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_routineCallMap ;
  friend class DownEnumerator_routineCallMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @routineCallMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_routineCallMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_StringSet mProperty_mCalledRoutineSet ;
  public: inline GGS_StringSet readProperty_mCalledRoutineSet (void) const {
    return mProperty_mCalledRoutineSet ;
  }

  public: GGS_U_33__32_ mProperty_mTerminatorStackNeeds ;
  public: inline GGS_U_33__32_ readProperty_mTerminatorStackNeeds (void) const {
    return mProperty_mTerminatorStackNeeds ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_routineCallMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMCalledRoutineSet (const GGS_StringSet & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCalledRoutineSet = inValue ;
  }

  public: inline void setter_setMTerminatorStackNeeds (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminatorStackNeeds = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_routineCallMap_2D_element (const GGS_LocatedString & in_lkey,
                                         const GGS_StringSet & in_mCalledRoutineSet,
                                         const GGS_U_33__32_ & in_mTerminatorStackNeeds) ;

//--------------------------------- Copy constructor
  public: GGS_routineCallMap_2D_element (const GGS_routineCallMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_routineCallMap_2D_element & operator = (const GGS_routineCallMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineCallMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                 const class GGS_StringSet & inOperand1,
                                                                 const class GGS_U_33__32_ & inOperand2,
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
// Phase 1: routineCallMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_routineCallMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_routineCallMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_routineCallMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_routineCallMap_2D_element_3F_ (const GGS_routineCallMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_routineCallMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_routineCallMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @routineStackRequirementMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_routineStackRequirementMap final {

  public: DownEnumerator_routineStackRequirementMap (const class GGS_routineStackRequirementMap & inMap) ;

  public: ~ DownEnumerator_routineStackRequirementMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mLevels (LOCATION_ARGS) const ;

  public: class GGS_routineStackRequirementMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineStackRequirementMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_routineStackRequirementMap (const DownEnumerator_routineStackRequirementMap &) = delete ;
  private: DownEnumerator_routineStackRequirementMap & operator = (const DownEnumerator_routineStackRequirementMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_routineStackRequirementMap final {
  public: UpEnumerator_routineStackRequirementMap (const class GGS_routineStackRequirementMap & inMap)  ;

  public: ~ UpEnumerator_routineStackRequirementMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mLevels (LOCATION_ARGS) const ;
  public: class GGS_routineStackRequirementMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineStackRequirementMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_routineStackRequirementMap (const UpEnumerator_routineStackRequirementMap &) = delete ;
  private: UpEnumerator_routineStackRequirementMap & operator = (const UpEnumerator_routineStackRequirementMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_routineStackRequirementMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_routineStackRequirementMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_routineStackRequirementMap (void) ;

//--- Destructor
  public: ~ GGS_routineStackRequirementMap (void) ;

//--- Handle copy
  public: GGS_routineStackRequirementMap (const GGS_routineStackRequirementMap & inSource) ;
  public: GGS_routineStackRequirementMap & operator = (const GGS_routineStackRequirementMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_routineStackRequirementMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_routineStackRequirementMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineStackRequirementMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineStackRequirementMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLevelsForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_routineStackRequirementMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_routineStackRequirementMap ;
  friend class DownEnumerator_routineStackRequirementMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @routineStackRequirementMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_routineStackRequirementMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mLevels ;
  public: inline GGS_U_33__32_ readProperty_mLevels (void) const {
    return mProperty_mLevels ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_routineStackRequirementMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLevels (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLevels = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_routineStackRequirementMap_2D_element (const GGS_LocatedString & in_lkey,
                                                     const GGS_U_33__32_ & in_mLevels) ;

//--------------------------------- Copy constructor
  public: GGS_routineStackRequirementMap_2D_element (const GGS_routineStackRequirementMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_routineStackRequirementMap_2D_element & operator = (const GGS_routineStackRequirementMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineStackRequirementMap_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: routineStackRequirementMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_routineStackRequirementMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_routineStackRequirementMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_routineStackRequirementMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_routineStackRequirementMap_2D_element_3F_ (const GGS_routineStackRequirementMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_routineStackRequirementMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_routineStackRequirementMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @ipic_31__38_SequentialInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_SequentialInstruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_SequentialInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_SequentialInstruction (const class cPtr_ipic_31__38_SequentialInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_SequentialInstruction init_21_ (const class GGS_Location & inOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_SequentialInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18SequentialInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_SequentialInstruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void ipic_31__38_SequentialInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                           Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc buildCalledRoutineSetForStackComputations
  public: virtual void method_buildCalledRoutineSetForStackComputations (class GGS_StringSet & arg__ioRoutineCalledSet,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc buildInstructionInvocationGraph
  public: virtual void method_buildInstructionInvocationGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_String & arg__ioGraphVizString,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterInstructionReferencedLabels
  public: virtual void method_enterInstructionReferencedLabels (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           class GGS_StringSet & arg__ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc instructionRelativeBranchOverflow
  public: virtual void method_instructionRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_ipic_31__38_SequentialInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_SequentialInstruction (const GGS_Location & in_mInstructionLocation,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ipic18Block] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ipic_31__38_Block_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ipic_31__38_Block_5D_ (const class GGS__5B_ipic_31__38_Block_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ipic_31__38_Block_5D_ (const DownEnumerator__5B_ipic_31__38_Block_5D_ &) = delete ;
  private: DownEnumerator__5B_ipic_31__38_Block_5D_ & operator = (const DownEnumerator__5B_ipic_31__38_Block_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ipic_31__38_Block current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ipic_31__38_Block> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ipic_31__38_Block_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ipic_31__38_Block_5D_ (const class GGS__5B_ipic_31__38_Block_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ipic_31__38_Block_5D_ (const UpEnumerator__5B_ipic_31__38_Block_5D_ &) = delete ;
  private: UpEnumerator__5B_ipic_31__38_Block_5D_ & operator = (const UpEnumerator__5B_ipic_31__38_Block_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ipic_31__38_Block current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ipic_31__38_Block> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ipic_31__38_Block_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ipic_31__38_Block> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ipic_31__38_Block_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ipic_31__38_Block_5D_ (const GGS__5B_ipic_31__38_Block_5D_ & inSource) ;
  public: GGS__5B_ipic_31__38_Block_5D_ & operator = (const GGS__5B_ipic_31__38_Block_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ipic_31__38_Block_5D_ ;
 friend class DownEnumerator__5B_ipic_31__38_Block_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ipic_31__38_Block_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ipic_31__38_Block_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ipic_31__38_Block & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ipic_31__38_Block_5D_ add_operation (const GGS__5B_ipic_31__38_Block_5D_ & inOperand,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ipic_31__38_Block constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ipic_31__38_Block constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ipic_31__38_Block & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ipic_31__38_Block & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ipic_31__38_Block & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_Block getter_first (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_Block getter_last (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_Block_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_Block_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ipic_31__38_Block_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                              const class GGS_U_33__32_ & constinOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ipic_31__38_Block readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ipic_31__38_Block inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @blockDurationMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_blockDurationMap final {

  public: DownEnumerator_blockDurationMap (const class GGS_blockDurationMap & inMap) ;

  public: ~ DownEnumerator_blockDurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mMinDuration (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mMaxDuration (LOCATION_ARGS) const ;

  public: class GGS_blockDurationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockDurationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_blockDurationMap (const DownEnumerator_blockDurationMap &) = delete ;
  private: DownEnumerator_blockDurationMap & operator = (const DownEnumerator_blockDurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_blockDurationMap final {
  public: UpEnumerator_blockDurationMap (const class GGS_blockDurationMap & inMap)  ;

  public: ~ UpEnumerator_blockDurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mMinDuration (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mMaxDuration (LOCATION_ARGS) const ;
  public: class GGS_blockDurationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockDurationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_blockDurationMap (const UpEnumerator_blockDurationMap &) = delete ;
  private: UpEnumerator_blockDurationMap & operator = (const UpEnumerator_blockDurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_blockDurationMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_blockDurationMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_blockDurationMap (void) ;

//--- Destructor
  public: ~ GGS_blockDurationMap (void) ;

//--- Handle copy
  public: GGS_blockDurationMap (const GGS_blockDurationMap & inSource) ;
  public: GGS_blockDurationMap & operator = (const GGS_blockDurationMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_blockDurationMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_blockDurationMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockDurationMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockDurationMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMMaxDurationForKey (class GGS_U_33__32_ constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMMinDurationForKey (class GGS_U_33__32_ constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_U_33__32_ & outArgument2,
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
  public: class GGS_blockDurationMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_blockDurationMap ;
  friend class DownEnumerator_blockDurationMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @blockDurationMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_blockDurationMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mMinDuration ;
  public: inline GGS_U_33__32_ readProperty_mMinDuration (void) const {
    return mProperty_mMinDuration ;
  }

  public: GGS_U_33__32_ mProperty_mMaxDuration ;
  public: inline GGS_U_33__32_ readProperty_mMaxDuration (void) const {
    return mProperty_mMaxDuration ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_blockDurationMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMMinDuration (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMinDuration = inValue ;
  }

  public: inline void setter_setMMaxDuration (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMaxDuration = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_blockDurationMap_2D_element (const GGS_LocatedString & in_lkey,
                                           const GGS_U_33__32_ & in_mMinDuration,
                                           const GGS_U_33__32_ & in_mMaxDuration) ;

//--------------------------------- Copy constructor
  public: GGS_blockDurationMap_2D_element (const GGS_blockDurationMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_blockDurationMap_2D_element & operator = (const GGS_blockDurationMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockDurationMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_U_33__32_ & inOperand1,
                                                                   const class GGS_U_33__32_ & inOperand2,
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
// Phase 1: blockDurationMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_blockDurationMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_blockDurationMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_blockDurationMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_blockDurationMap_2D_element_3F_ (const GGS_blockDurationMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_blockDurationMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_blockDurationMap_2D_element unwrappedValue (void) const {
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
//   Extension proc @ipic18SequentialInstruction.minMaxDuration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_minMaxDuration (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                         const class GGS_blockDurationMap constin__5F_inExploredBlockMap,
                                         class GGS_U_33__32_ & out_outMin,
                                         class GGS_U_33__32_ & out_outMax,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic18SequentialInstructionWithMinMax struct
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_SequentialInstructionWithMinMax final {
//--------------------------------- Properties
  public: GGS_ipic_31__38_SequentialInstruction mProperty_mInstruction ;
  public: inline GGS_ipic_31__38_SequentialInstruction readProperty_mInstruction (void) const {
    return mProperty_mInstruction ;
  }

  public: GGS_U_33__32_ mProperty_mMin ;
  public: inline GGS_U_33__32_ readProperty_mMin (void) const {
    return mProperty_mMin ;
  }

  public: GGS_U_33__32_ mProperty_mMax ;
  public: inline GGS_U_33__32_ readProperty_mMax (void) const {
    return mProperty_mMax ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ipic_31__38_SequentialInstructionWithMinMax (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInstruction (const GGS_ipic_31__38_SequentialInstruction & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstruction = inValue ;
  }

  public: inline void setter_setMMin (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMin = inValue ;
  }

  public: inline void setter_setMMax (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMax = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ipic_31__38_SequentialInstructionWithMinMax (const GGS_ipic_31__38_SequentialInstruction & in_mInstruction,
                                                           const GGS_U_33__32_ & in_mMin,
                                                           const GGS_U_33__32_ & in_mMax) ;

//--------------------------------- Copy constructor
  public: GGS_ipic_31__38_SequentialInstructionWithMinMax (const GGS_ipic_31__38_SequentialInstructionWithMinMax & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ipic_31__38_SequentialInstructionWithMinMax & operator = (const GGS_ipic_31__38_SequentialInstructionWithMinMax & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_SequentialInstructionWithMinMax init_21__21__21_ (const class GGS_ipic_31__38_SequentialInstruction & inOperand0,
                                                                                   const class GGS_U_33__32_ & inOperand1,
                                                                                   const class GGS_U_33__32_ & inOperand2,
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
// Phase 1: [code] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_code_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_code_5D_ (const class GGS__5B_code_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_code_5D_ (const DownEnumerator__5B_code_5D_ &) = delete ;
  private: DownEnumerator__5B_code_5D_ & operator = (const DownEnumerator__5B_code_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_code current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_code> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_code_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_code_5D_ (const class GGS__5B_code_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_code_5D_ (const UpEnumerator__5B_code_5D_ &) = delete ;
  private: UpEnumerator__5B_code_5D_ & operator = (const UpEnumerator__5B_code_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_code current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_code> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_code_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_code> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_code_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_code_5D_ (const GGS__5B_code_5D_ & inSource) ;
  public: GGS__5B_code_5D_ & operator = (const GGS__5B_code_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_code_5D_ ;
 friend class DownEnumerator__5B_code_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_code_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_code_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_code & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_code_5D_ add_operation (const GGS__5B_code_5D_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_code constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_code constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_code & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_code & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_code & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_code getter_first (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_code getter_last (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_code_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_code_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_code_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                 const class GGS_U_33__32_ & constinOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_code readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_code inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @code struct
//--------------------------------------------------------------------------------------------------

class GGS_code final {
//--------------------------------- Properties
  public: GGS_String mProperty_mAssemblyCode ;
  public: inline GGS_String readProperty_mAssemblyCode (void) const {
    return mProperty_mAssemblyCode ;
  }

  public: GGS__5B_U_33__32__5D_ mProperty_mBinaryCode ;
  public: inline GGS__5B_U_33__32__5D_ readProperty_mBinaryCode (void) const {
    return mProperty_mBinaryCode ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_code (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAssemblyCode (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssemblyCode = inValue ;
  }

  public: inline void setter_setMBinaryCode (const GGS__5B_U_33__32__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBinaryCode = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_code (const GGS_String & in_mAssemblyCode,
                    const GGS__5B_U_33__32__5D_ & in_mBinaryCode) ;

//--------------------------------- Copy constructor
  public: GGS_code (const GGS_code & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_code & operator = (const GGS_code & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_code init_21__21_ (const class GGS_String & inOperand0,
                                        const class GGS__5B_U_33__32__5D_ & inOperand1,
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
// Phase 1: @pic_31__38_AbstractCaseItem reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_AbstractCaseItem : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_AbstractCaseItem (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_AbstractCaseItem (const class cPtr_pic_31__38_AbstractCaseItem * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_AbstractCaseItem init (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_AbstractCaseItem & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18AbstractCaseItem class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_AbstractCaseItem : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void pic_31__38_AbstractCaseItem_init (Compiler * inCompiler) ;


//--- Extension proc analyzeCaseItem
  public: virtual void method_analyzeCaseItem (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_String arg_inIndexForLabels,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_caseConstantMap & arg_ioCaseConstantMap,
           class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS__5B_ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_S_36__34_ & arg_ioLastComparisonValue,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_pic_31__38_AbstractCaseItem (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_IntervalCaseItem reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_IntervalCaseItem : public GGS_pic_31__38_AbstractCaseItem {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_IntervalCaseItem (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_IntervalCaseItem (const class cPtr_pic_31__38_IntervalCaseItem * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mMinExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mMaxExpression (void) const ;

  public: class GGS_Location readProperty_mCaseExpressionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_IntervalCaseItem init_21__21__21_ (const class GGS_immediatExpression & inOperand0,
                                                                   const class GGS_immediatExpression & inOperand1,
                                                                   const class GGS_Location & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_IntervalCaseItem & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18IntervalCaseItem class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_IntervalCaseItem : public cPtr_pic_31__38_AbstractCaseItem {

//--------------------------------- Initializers
  public: void pic_31__38_IntervalCaseItem_init_21__21__21_ (const class GGS_immediatExpression & inOperand0,
                                                             const class GGS_immediatExpression & inOperand1,
                                                             const class GGS_Location & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeCaseItem
  public: virtual void method_analyzeCaseItem (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_LocatedString arg_inConditionTrueLabel,
           const class GGS_String arg_inIndexForLabels,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_caseConstantMap & arg_ioCaseConstantMap,
           class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS__5B_ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_S_36__34_ & arg_ioLastComparisonValue,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mMinExpression ;
  public: GGS_immediatExpression mProperty_mMaxExpression ;
  public: GGS_Location mProperty_mCaseExpressionLocation ;


//--- Default constructor
  public: cPtr_pic_31__38_IntervalCaseItem (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_pic_31__38_IntervalCaseItem (const GGS_immediatExpression & in_mMinExpression,
                                            const GGS_immediatExpression & in_mMaxExpression,
                                            const GGS_Location & in_mCaseExpressionLocation,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@pic18IntervalCaseItem" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [pic18AbstractCaseItem] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ (const class GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ (const DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ &) = delete ;
  private: DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ & operator = (const DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_AbstractCaseItem current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_AbstractCaseItem> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ (const class GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ (const UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ &) = delete ;
  private: UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ & operator = (const UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_AbstractCaseItem current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_AbstractCaseItem> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_pic_31__38_AbstractCaseItem_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_pic_31__38_AbstractCaseItem> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_pic_31__38_AbstractCaseItem_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_pic_31__38_AbstractCaseItem_5D_ (const GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inSource) ;
  public: GGS__5B_pic_31__38_AbstractCaseItem_5D_ & operator = (const GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ ;
 friend class DownEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_pic_31__38_AbstractCaseItem_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_pic_31__38_AbstractCaseItem_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_pic_31__38_AbstractCaseItem & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_pic_31__38_AbstractCaseItem_5D_ add_operation (const GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inOperand,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_pic_31__38_AbstractCaseItem constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_pic_31__38_AbstractCaseItem constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_pic_31__38_AbstractCaseItem & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_pic_31__38_AbstractCaseItem & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_pic_31__38_AbstractCaseItem & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_AbstractCaseItem getter_first (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_AbstractCaseItem getter_last (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_AbstractCaseItem_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_AbstractCaseItem_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_AbstractCaseItem_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_AbstractCaseItem readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_pic_31__38_AbstractCaseItem inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [pic18PiccoloInstruction] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ (const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ (const DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ &) = delete ;
  private: DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ & operator = (const DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_PiccoloInstruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_PiccoloInstruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ (const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ (const UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ &) = delete ;
  private: UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ & operator = (const UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_PiccoloInstruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_PiccoloInstruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_pic_31__38_PiccoloInstruction_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_pic_31__38_PiccoloInstruction> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inSource) ;
  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ & operator = (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ ;
 friend class DownEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_pic_31__38_PiccoloInstruction_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_pic_31__38_PiccoloInstruction & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ add_operation (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_pic_31__38_PiccoloInstruction constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_pic_31__38_PiccoloInstruction constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_pic_31__38_PiccoloInstruction & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_pic_31__38_PiccoloInstruction & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_pic_31__38_PiccoloInstruction & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_PiccoloInstruction getter_first (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_PiccoloInstruction getter_last (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                          const class GGS_U_33__32_ & constinOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_PiccoloInstruction readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_pic_31__38_PiccoloInstruction inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_PiccoloInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_PiccoloInstruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_PiccoloInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_PiccoloInstruction (const class cPtr_pic_31__38_PiccoloInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_PiccoloInstruction init_21_ (const class GGS_Location & inOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_PiccoloInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18PiccoloInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_PiccoloInstruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void pic_31__38_PiccoloInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                       Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_routineMap arg_inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc performInlining
  public: virtual void method_performInlining (const class GGS_StringSet arg__inInlinedRoutineSet,
           const class GGS_declaredRoutineMap arg__inDeclaredRoutineMap,
           const class GGS_StringSet arg__inCurrentlyInlinedRoutineSet,
           class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_pic_31__38_PiccoloInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_pic_31__38_PiccoloInstruction (const GGS_Location & in_mInstructionLocation,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18SwitchInstructionCase struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_SwitchInstructionCase final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mStartOfCase ;
  public: inline GGS_Location readProperty_mStartOfCase (void) const {
    return mProperty_mStartOfCase ;
  }

  public: GGS__5B_pic_31__38_AbstractCaseItem_5D_ mProperty_mCaseExpressionList ;
  public: inline GGS__5B_pic_31__38_AbstractCaseItem_5D_ readProperty_mCaseExpressionList (void) const {
    return mProperty_mCaseExpressionList ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_SwitchInstructionCase (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMStartOfCase (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStartOfCase = inValue ;
  }

  public: inline void setter_setMCaseExpressionList (const GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCaseExpressionList = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38_SwitchInstructionCase (const GGS_Location & in_mStartOfCase,
                                                const GGS__5B_pic_31__38_AbstractCaseItem_5D_ & in_mCaseExpressionList,
                                                const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38_SwitchInstructionCase (const GGS_pic_31__38_SwitchInstructionCase & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38_SwitchInstructionCase & operator = (const GGS_pic_31__38_SwitchInstructionCase & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_SwitchInstructionCase init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS__5B_pic_31__38_AbstractCaseItem_5D_ & inOperand1,
                                                                        const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand2,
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
// Phase 1: [pic18SwitchInstructionCase] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ (const class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ (const DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ &) = delete ;
  private: DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ & operator = (const DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_SwitchInstructionCase current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_SwitchInstructionCase> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ (const class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ (const UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ &) = delete ;
  private: UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ & operator = (const UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_SwitchInstructionCase current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_SwitchInstructionCase> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_pic_31__38_SwitchInstructionCase> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_pic_31__38_SwitchInstructionCase_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_pic_31__38_SwitchInstructionCase_5D_ (const GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inSource) ;
  public: GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & operator = (const GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ ;
 friend class DownEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_pic_31__38_SwitchInstructionCase_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_pic_31__38_SwitchInstructionCase_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_pic_31__38_SwitchInstructionCase & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_pic_31__38_SwitchInstructionCase_5D_ add_operation (const GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_pic_31__38_SwitchInstructionCase constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_pic_31__38_SwitchInstructionCase constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_pic_31__38_SwitchInstructionCase & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_pic_31__38_SwitchInstructionCase & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_pic_31__38_SwitchInstructionCase & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_SwitchInstructionCase getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_SwitchInstructionCase getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_SwitchInstructionCase readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_pic_31__38_SwitchInstructionCase inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_Instruction_5F_switch reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_Instruction_5F_switch : public GGS_pic_31__38_PiccoloInstruction {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_Instruction_5F_switch (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_Instruction_5F_switch (const class cPtr_pic_31__38_Instruction_5F_switch * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ readProperty_mCaseList (void) const ;

  public: class GGS_Location readProperty_mElseBranchStartLocation (void) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mElseInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_Instruction_5F_switch init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inOperand1,
                                                                            const class GGS_Location & inOperand2,
                                                                            const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_Instruction_5F_switch & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18Instruction_switch class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_Instruction_5F_switch : public cPtr_pic_31__38_PiccoloInstruction {

//--------------------------------- Initializers
  public: void pic_31__38_Instruction_5F_switch_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & inOperand1,
                                                                      const class GGS_Location & inOperand2,
                                                                      const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand3,
                                                                      Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (const class GGS_pic_31__38_MacroMap arg_inMacroMap,
           class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyze
  public: virtual void method_analyze (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           class GGS__5B_ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           const class GGS_routineMap arg_inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_pic_31__38__5F_dataMap arg_inDataMap,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_pic_31__38_MacroMap arg_inMacroMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & arg_ioGeneratedInstructionList,
           class GGS_LocatedString & arg_ioBlockLabel,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBSR,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_pic_31__38_SwitchInstructionCase_5D_ mProperty_mCaseList ;
  public: GGS_Location mProperty_mElseBranchStartLocation ;
  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mElseInstructionList ;


//--- Default constructor
  public: cPtr_pic_31__38_Instruction_5F_switch (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_pic_31__38_Instruction_5F_switch (const GGS_Location & in_mInstructionLocation,
                                                 const GGS__5B_pic_31__38_SwitchInstructionCase_5D_ & in_mCaseList,
                                                 const GGS_Location & in_mElseBranchStartLocation,
                                                 const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@pic18Instruction_switch" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @caseConstantMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_caseConstantMap final {

  public: DownEnumerator_caseConstantMap (const class GGS_caseConstantMap & inMap) ;

  public: ~ DownEnumerator_caseConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_caseConstantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_caseConstantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_caseConstantMap (const DownEnumerator_caseConstantMap &) = delete ;
  private: DownEnumerator_caseConstantMap & operator = (const DownEnumerator_caseConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_caseConstantMap final {
  public: UpEnumerator_caseConstantMap (const class GGS_caseConstantMap & inMap)  ;

  public: ~ UpEnumerator_caseConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_caseConstantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_caseConstantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_caseConstantMap (const UpEnumerator_caseConstantMap &) = delete ;
  private: UpEnumerator_caseConstantMap & operator = (const UpEnumerator_caseConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_caseConstantMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_caseConstantMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_caseConstantMap (void) ;

//--- Destructor
  public: ~ GGS_caseConstantMap (void) ;

//--- Handle copy
  public: GGS_caseConstantMap (const GGS_caseConstantMap & inSource) ;
  public: GGS_caseConstantMap & operator = (const GGS_caseConstantMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_caseConstantMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_caseConstantMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_caseConstantMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_caseConstantMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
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
  public: class GGS_caseConstantMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_caseConstantMap ;
  friend class DownEnumerator_caseConstantMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @caseConstantMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_caseConstantMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_caseConstantMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_caseConstantMap_2D_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_caseConstantMap_2D_element (const GGS_caseConstantMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_caseConstantMap_2D_element & operator = (const GGS_caseConstantMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_caseConstantMap_2D_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: caseConstantMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_caseConstantMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_caseConstantMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_caseConstantMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_caseConstantMap_2D_element_3F_ (const GGS_caseConstantMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_caseConstantMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_caseConstantMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @pic_31__38__5F_dataMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_pic_31__38__5F_dataMap final {

  public: DownEnumerator_pic_31__38__5F_dataMap (const class GGS_pic_31__38__5F_dataMap & inMap) ;

  public: ~ DownEnumerator_pic_31__38__5F_dataMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ current_mData (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsData_38_ (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38__5F_dataMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_pic_31__38__5F_dataMap (const DownEnumerator_pic_31__38__5F_dataMap &) = delete ;
  private: DownEnumerator_pic_31__38__5F_dataMap & operator = (const DownEnumerator_pic_31__38__5F_dataMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_pic_31__38__5F_dataMap final {
  public: UpEnumerator_pic_31__38__5F_dataMap (const class GGS_pic_31__38__5F_dataMap & inMap)  ;

  public: ~ UpEnumerator_pic_31__38__5F_dataMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_U_33__32__5D_ current_mData (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsData_38_ (LOCATION_ARGS) const ;
  public: class GGS_pic_31__38__5F_dataMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_pic_31__38__5F_dataMap (const UpEnumerator_pic_31__38__5F_dataMap &) = delete ;
  private: UpEnumerator_pic_31__38__5F_dataMap & operator = (const UpEnumerator_pic_31__38__5F_dataMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_pic_31__38__5F_dataMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_pic_31__38__5F_dataMap (void) ;

//--- Destructor
  public: ~ GGS_pic_31__38__5F_dataMap (void) ;

//--- Handle copy
  public: GGS_pic_31__38__5F_dataMap (const GGS_pic_31__38__5F_dataMap & inSource) ;
  public: GGS_pic_31__38__5F_dataMap & operator = (const GGS_pic_31__38__5F_dataMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_pic_31__38__5F_dataMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38__5F_dataMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_U_33__32__5D_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDataForKey (class GGS__5B_U_33__32__5D_ constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsData_38_ForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_U_33__32__5D_ & outArgument1,
                                 class GGS_Bool & outArgument2,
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
  public: class GGS_pic_31__38__5F_dataMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_pic_31__38__5F_dataMap ;
  friend class DownEnumerator_pic_31__38__5F_dataMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18_dataMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_U_33__32__5D_ mProperty_mData ;
  public: inline GGS__5B_U_33__32__5D_ readProperty_mData (void) const {
    return mProperty_mData ;
  }

  public: GGS_Bool mProperty_mIsData_38_ ;
  public: inline GGS_Bool readProperty_mIsData_38_ (void) const {
    return mProperty_mIsData_38_ ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38__5F_dataMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMData (const GGS__5B_U_33__32__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mData = inValue ;
  }

  public: inline void setter_setMIsData_38_ (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsData_38_ = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38__5F_dataMap_2D_element (const GGS_LocatedString & in_lkey,
                                                 const GGS__5B_U_33__32__5D_ & in_mData,
                                                 const GGS_Bool & in_mIsData_38_) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38__5F_dataMap_2D_element (const GGS_pic_31__38__5F_dataMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38__5F_dataMap_2D_element & operator = (const GGS_pic_31__38__5F_dataMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38__5F_dataMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                         const class GGS__5B_U_33__32__5D_ & inOperand1,
                                                                         const class GGS_Bool & inOperand2,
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
// Phase 1: pic18_dataMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_pic_31__38__5F_dataMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38__5F_dataMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_pic_31__38__5F_dataMap_2D_element_3F_ (const GGS_pic_31__38__5F_dataMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_pic_31__38__5F_dataMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_pic_31__38__5F_dataMap_2D_element unwrappedValue (void) const {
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
//   Abstract extension func @ipic18SequentialInstruction.instructionDisplay
//--------------------------------------------------------------------------------------------------

class GGS__5B_String_5D_ callExtensionGetter_instructionDisplay (const class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18SequentialInstruction.generateCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateCode (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                       const class GGS_U_33__32_ constin_inAddress,
                                       const class GGS_symbolTableForRelativesResolution constin_inSymbolTable,
                                       const class GGS_pic_31__38__5F_dataAddressMap constin_inDataMap,
                                       class GGS__5B_code_5D_ & out_outCode,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38__5F_dataAddressMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_pic_31__38__5F_dataAddressMap final {

  public: DownEnumerator_pic_31__38__5F_dataAddressMap (const class GGS_pic_31__38__5F_dataAddressMap & inMap) ;

  public: ~ DownEnumerator_pic_31__38__5F_dataAddressMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mDataAddress (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38__5F_dataAddressMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataAddressMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_pic_31__38__5F_dataAddressMap (const DownEnumerator_pic_31__38__5F_dataAddressMap &) = delete ;
  private: DownEnumerator_pic_31__38__5F_dataAddressMap & operator = (const DownEnumerator_pic_31__38__5F_dataAddressMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_pic_31__38__5F_dataAddressMap final {
  public: UpEnumerator_pic_31__38__5F_dataAddressMap (const class GGS_pic_31__38__5F_dataAddressMap & inMap)  ;

  public: ~ UpEnumerator_pic_31__38__5F_dataAddressMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mDataAddress (LOCATION_ARGS) const ;
  public: class GGS_pic_31__38__5F_dataAddressMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataAddressMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_pic_31__38__5F_dataAddressMap (const UpEnumerator_pic_31__38__5F_dataAddressMap &) = delete ;
  private: UpEnumerator_pic_31__38__5F_dataAddressMap & operator = (const UpEnumerator_pic_31__38__5F_dataAddressMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataAddressMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_pic_31__38__5F_dataAddressMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_pic_31__38__5F_dataAddressMap (void) ;

//--- Destructor
  public: ~ GGS_pic_31__38__5F_dataAddressMap (void) ;

//--- Handle copy
  public: GGS_pic_31__38__5F_dataAddressMap (const GGS_pic_31__38__5F_dataAddressMap & inSource) ;
  public: GGS_pic_31__38__5F_dataAddressMap & operator = (const GGS_pic_31__38__5F_dataAddressMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_pic_31__38__5F_dataAddressMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataAddressMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_pic_31__38__5F_dataAddressMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38__5F_dataAddressMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDataAddressForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_pic_31__38__5F_dataAddressMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_pic_31__38__5F_dataAddressMap ;
  friend class DownEnumerator_pic_31__38__5F_dataAddressMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForRelativesResolution map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_symbolTableForRelativesResolution final {

  public: DownEnumerator_symbolTableForRelativesResolution (const class GGS_symbolTableForRelativesResolution & inMap) ;

  public: ~ DownEnumerator_symbolTableForRelativesResolution (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mLabelAddress (LOCATION_ARGS) const ;

  public: class GGS_symbolTableForRelativesResolution_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForRelativesResolution_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_symbolTableForRelativesResolution (const DownEnumerator_symbolTableForRelativesResolution &) = delete ;
  private: DownEnumerator_symbolTableForRelativesResolution & operator = (const DownEnumerator_symbolTableForRelativesResolution &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_symbolTableForRelativesResolution final {
  public: UpEnumerator_symbolTableForRelativesResolution (const class GGS_symbolTableForRelativesResolution & inMap)  ;

  public: ~ UpEnumerator_symbolTableForRelativesResolution (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mLabelAddress (LOCATION_ARGS) const ;
  public: class GGS_symbolTableForRelativesResolution_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForRelativesResolution_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_symbolTableForRelativesResolution (const UpEnumerator_symbolTableForRelativesResolution &) = delete ;
  private: UpEnumerator_symbolTableForRelativesResolution & operator = (const UpEnumerator_symbolTableForRelativesResolution &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForRelativesResolution final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_symbolTableForRelativesResolution_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_symbolTableForRelativesResolution (void) ;

//--- Destructor
  public: ~ GGS_symbolTableForRelativesResolution (void) ;

//--- Handle copy
  public: GGS_symbolTableForRelativesResolution (const GGS_symbolTableForRelativesResolution & inSource) ;
  public: GGS_symbolTableForRelativesResolution & operator = (const GGS_symbolTableForRelativesResolution & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_symbolTableForRelativesResolution_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_symbolTableForRelativesResolution_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForRelativesResolution_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForRelativesResolution init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelAddressForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_symbolTableForRelativesResolution_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_symbolTableForRelativesResolution ;
  friend class DownEnumerator_symbolTableForRelativesResolution ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18AbstractBlockTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_AbstractBlockTerminator : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void ipic_31__38_AbstractBlockTerminator_init_21_ (const class GGS_Location & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc buildTerminatorOrderedGraph
  public: virtual void method_buildTerminatorOrderedGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_blockInvocationGraph & arg__ioGraph,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_ipic_31__38_AbstractBlockTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_AbstractBlockTerminator (const GGS_Location & in_mInstructionLocation,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @ipic18AbstractBlockTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_ callExtensionGetter_terminatorSize (const class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                        const class GGS_String constin_inNextBlockLabel,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @ipic18AbstractBlockTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_needToInsertJumpInstruction (const class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                                const class GGS_String constin_inNextBlockLabel,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @ipic18AbstractBlockTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isEqualToTerminator (const class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                        const class GGS_ipic_31__38_AbstractBlockTerminator constin_inTerminator,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18AbstractBlockTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterTerminatorReferencedLabels (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                          const class GGS_symbolTableForBlockOptimization constin_inSymbolTable,
                                                          const class GGS__5B_ipic_31__38_Block_5D_ constin_inBlockList,
                                                          class GGS_StringSet & io_ioReferencedBlockSet,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForBlockOptimization map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_symbolTableForBlockOptimization final {

  public: DownEnumerator_symbolTableForBlockOptimization (const class GGS_symbolTableForBlockOptimization & inMap) ;

  public: ~ DownEnumerator_symbolTableForBlockOptimization (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mDefinitionBlockIndex (LOCATION_ARGS) const ;

  public: class GGS_symbolTableForBlockOptimization_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForBlockOptimization_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_symbolTableForBlockOptimization (const DownEnumerator_symbolTableForBlockOptimization &) = delete ;
  private: DownEnumerator_symbolTableForBlockOptimization & operator = (const DownEnumerator_symbolTableForBlockOptimization &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_symbolTableForBlockOptimization final {
  public: UpEnumerator_symbolTableForBlockOptimization (const class GGS_symbolTableForBlockOptimization & inMap)  ;

  public: ~ UpEnumerator_symbolTableForBlockOptimization (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mDefinitionBlockIndex (LOCATION_ARGS) const ;
  public: class GGS_symbolTableForBlockOptimization_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForBlockOptimization_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_symbolTableForBlockOptimization (const UpEnumerator_symbolTableForBlockOptimization &) = delete ;
  private: UpEnumerator_symbolTableForBlockOptimization & operator = (const UpEnumerator_symbolTableForBlockOptimization &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForBlockOptimization final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_symbolTableForBlockOptimization_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_symbolTableForBlockOptimization (void) ;

//--- Destructor
  public: ~ GGS_symbolTableForBlockOptimization (void) ;

//--- Handle copy
  public: GGS_symbolTableForBlockOptimization (const GGS_symbolTableForBlockOptimization & inSource) ;
  public: GGS_symbolTableForBlockOptimization & operator = (const GGS_symbolTableForBlockOptimization & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_symbolTableForBlockOptimization_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_symbolTableForBlockOptimization_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForBlockOptimization_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForBlockOptimization init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDefinitionBlockIndexForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_symbolTableForBlockOptimization_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_symbolTableForBlockOptimization ;
  friend class DownEnumerator_symbolTableForBlockOptimization ;

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18AbstractBlockTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeTerminator (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                             const class GGS_symbolTableForBlockOptimization constin_inSymbolTable,
                                             const class GGS_optimizeFlagStruct constin_inOptimizeFlagStruct,
                                             const class GGS__5B_ipic_31__38_Block_5D_ constin_inBlockList,
                                             const class GGS_String constin__5F_inBlockLabel,
                                             class GGS_Bool & io_ioOptimizationDone,
                                             class GGS_String & io_ioListFileContents,
                                             class GGS_ipic_31__38_AbstractBlockTerminator & out_outOptimizedTerminator,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @optimizeFlagStruct struct
//--------------------------------------------------------------------------------------------------

class GGS_optimizeFlagStruct final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_mRemoveEmptyRoutine ;
  public: inline GGS_Bool readProperty_mRemoveEmptyRoutine (void) const {
    return mProperty_mRemoveEmptyRoutine ;
  }

  public: GGS_Bool mProperty_mJSRtoRETLWreplacedByMOVLW ;
  public: inline GGS_Bool readProperty_mJSRtoRETLWreplacedByMOVLW (void) const {
    return mProperty_mJSRtoRETLWreplacedByMOVLW ;
  }

  public: GGS_Bool mProperty_mJSRfollowedByRETreplacedByJUMP ;
  public: inline GGS_Bool readProperty_mJSRfollowedByRETreplacedByJUMP (void) const {
    return mProperty_mJSRfollowedByRETreplacedByJUMP ;
  }

  public: GGS_Bool mProperty_mMOVLWfollowedByRETreplacedByRETLW ;
  public: inline GGS_Bool readProperty_mMOVLWfollowedByRETreplacedByRETLW (void) const {
    return mProperty_mMOVLWfollowedByRETreplacedByRETLW ;
  }

  public: GGS_Bool mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ;
  public: inline GGS_Bool readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (void) const {
    return mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ;
  }

  public: GGS_Bool mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ;
  public: inline GGS_Bool readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (void) const {
    return mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ;
  }

  public: GGS_Bool mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ;
  public: inline GGS_Bool readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (void) const {
    return mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_optimizeFlagStruct (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRemoveEmptyRoutine (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRemoveEmptyRoutine = inValue ;
  }

  public: inline void setter_setMJSRtoRETLWreplacedByMOVLW (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mJSRtoRETLWreplacedByMOVLW = inValue ;
  }

  public: inline void setter_setMJSRfollowedByRETreplacedByJUMP (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mJSRfollowedByRETreplacedByJUMP = inValue ;
  }

  public: inline void setter_setMMOVLWfollowedByRETreplacedByRETLW (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMOVLWfollowedByRETreplacedByRETLW = inValue ;
  }

  public: inline void setter_setMJSRtoOneInstructionRoutineReplacedByInstruction (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction = inValue ;
  }

  public: inline void setter_setMJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction = inValue ;
  }

  public: inline void setter_setMJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_optimizeFlagStruct (const GGS_Bool & in_mRemoveEmptyRoutine,
                                  const GGS_Bool & in_mJSRtoRETLWreplacedByMOVLW,
                                  const GGS_Bool & in_mJSRfollowedByRETreplacedByJUMP,
                                  const GGS_Bool & in_mMOVLWfollowedByRETreplacedByRETLW,
                                  const GGS_Bool & in_mJSRtoOneInstructionRoutineReplacedByInstruction,
                                  const GGS_Bool & in_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction,
                                  const GGS_Bool & in_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank) ;

//--------------------------------- Copy constructor
  public: GGS_optimizeFlagStruct (const GGS_optimizeFlagStruct & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_optimizeFlagStruct & operator = (const GGS_optimizeFlagStruct & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_optimizeFlagStruct init_21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                          const class GGS_Bool & inOperand1,
                                                                          const class GGS_Bool & inOperand2,
                                                                          const class GGS_Bool & inOperand3,
                                                                          const class GGS_Bool & inOperand4,
                                                                          const class GGS_Bool & inOperand5,
                                                                          const class GGS_Bool & inOperand6,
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
//   Abstract extension proc @ipic18AbstractBlockTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildTerminatorInvocationGraph (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                         const class GGS_LocatedString constin_inBlockLabel,
                                                         class GGS_String & io_ioGraphVizString,
                                                         const class GGS_Bool constin_inDottedArrow,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18AbstractBlockTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateTerminatorCode (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                 const class GGS_U_33__32_ constin_inAddress,
                                                 const class GGS_symbolTableForRelativesResolution constin_inSymbolTable,
                                                 const class GGS_String constin_inNextBlockLabel,
                                                 class GGS__5B_code_5D_ & out_outCode,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18AbstractBlockTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_terminatorMinMaxDuration (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                   const class GGS_blockDurationMap constin_inExploredBlockMap,
                                                   const class GGS_String constin_inNextLabel,
                                                   class GGS_U_33__32_ & out_outMin,
                                                   class GGS_U_33__32_ & out_outMax,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ipic18AbstractBlockTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_exploreAccessibleBlocksForStackComputations (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                                      class GGS_StringSet & io__5F_ioBlockToExploreSet,
                                                                      class GGS_StringSet & io__5F_ioExploredBlockSet,
                                                                      class GGS_U_33__32_ & out_outStackNeeds,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_SingleInstructionTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_SingleInstructionTerminator : public GGS_ipic_31__38_AbstractBlockTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_SingleInstructionTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_SingleInstructionTerminator (const class cPtr_ipic_31__38_SingleInstructionTerminator * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_SingleInstructionTerminator init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_SingleInstructionTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18SingleInstructionTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_SingleInstructionTerminator : public cPtr_ipic_31__38_AbstractBlockTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_SingleInstructionTerminator_init_21_ (const class GGS_Location & inOperand0,
                                                                 Compiler * inCompiler) ;


//--- Extension proc duration
  public: virtual void method_duration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           const class GGS_String arg__inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_ipic_31__38_SingleInstructionTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_SingleInstructionTerminator (const GGS_Location & in_mInstructionLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_ReturnTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_ReturnTerminator : public GGS_ipic_31__38_SingleInstructionTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_ReturnTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_ReturnTerminator (const class cPtr_ipic_31__38_ReturnTerminator * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_ReturnTerminator init_21_ (const class GGS_Location & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_ReturnTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18ReturnTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_ReturnTerminator : public cPtr_ipic_31__38_SingleInstructionTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_ReturnTerminator_init_21_ (const class GGS_Location & inOperand0,
                                                      Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc duration
  public: virtual void method_duration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           const class GGS_String arg__inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_ipic_31__38_ReturnTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_ReturnTerminator (const GGS_Location & in_mInstructionLocation,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18ReturnTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_RetlwTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_RetlwTerminator : public GGS_ipic_31__38_SingleInstructionTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_RetlwTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_RetlwTerminator (const class cPtr_ipic_31__38_RetlwTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mLiteralValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_RetlwTerminator init_21__21_ (const class GGS_Location & inOperand0,
                                                               const class GGS_U_33__32_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_RetlwTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18RetlwTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_RetlwTerminator : public cPtr_ipic_31__38_SingleInstructionTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_RetlwTerminator_init_21__21_ (const class GGS_Location & inOperand0,
                                                         const class GGS_U_33__32_ & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc duration
  public: virtual void method_duration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           const class GGS_String arg__inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mLiteralValue ;


//--- Default constructor
  public: cPtr_ipic_31__38_RetlwTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_RetlwTerminator (const GGS_Location & in_mInstructionLocation,
                                            const GGS_U_33__32_ & in_mLiteralValue,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18RetlwTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_RetfieTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_RetfieTerminator : public GGS_ipic_31__38_SingleInstructionTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_RetfieTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_RetfieTerminator (const class cPtr_ipic_31__38_RetfieTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mFastReturn (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_RetfieTerminator init_21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_Bool & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_RetfieTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18RetfieTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_RetfieTerminator : public cPtr_ipic_31__38_SingleInstructionTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_RetfieTerminator_init_21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_Bool & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc duration
  public: virtual void method_duration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           const class GGS_String arg__inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mFastReturn ;


//--- Default constructor
  public: cPtr_ipic_31__38_RetfieTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_RetfieTerminator (const GGS_Location & in_mInstructionLocation,
                                             const GGS_Bool & in_mFastReturn,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18RetfieTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @jumpInstructionKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_jumpInstructionKind final {
//--------------------------------- Default constructor
  public: GGS_jumpInstructionKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_ipicRelative = 1,
    enum_relative = 2,
    enum_absolute = 3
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
  public: static class GGS_jumpInstructionKind class_func_absolute (LOCATION_ARGS) ;

  public: static class GGS_jumpInstructionKind class_func_ipicRelative (LOCATION_ARGS) ;

  public: static class GGS_jumpInstructionKind class_func_relative (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_jumpInstructionKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_ComputedGotoTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_ComputedGotoTerminator : public GGS_ipic_31__38_AbstractBlockTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_ComputedGotoTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_ComputedGotoTerminator (const class cPtr_ipic_31__38_ComputedGotoTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LocatedString_5D_ readProperty_mTargetLabels (void) const ;

  public: class GGS_Bool readProperty_mUsesRCALL (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_ComputedGotoTerminator init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                          const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                          const class GGS_Bool & inOperand2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_ComputedGotoTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18ComputedGotoTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_ComputedGotoTerminator : public cPtr_ipic_31__38_AbstractBlockTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_ComputedGotoTerminator_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                    const class GGS_Bool & inOperand2,
                                                                    Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mTargetLabels ;
  public: GGS_Bool mProperty_mUsesRCALL ;


//--- Default constructor
  public: cPtr_ipic_31__38_ComputedGotoTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_ComputedGotoTerminator (const GGS_Location & in_mInstructionLocation,
                                                   const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                   const GGS_Bool & in_mUsesRCALL,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18ComputedGotoTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_ComputedRETLWTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_ComputedRETLWTerminator : public GGS_ipic_31__38_AbstractBlockTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_ComputedRETLWTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_ComputedRETLWTerminator (const class cPtr_ipic_31__38_ComputedRETLWTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_U_33__32__5D_ readProperty_mLiteralValues (void) const ;

  public: class GGS_Bool readProperty_mUsesRCALL (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_ComputedRETLWTerminator init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS__5B_U_33__32__5D_ & inOperand1,
                                                                           const class GGS_Bool & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_ComputedRETLWTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18ComputedRETLWTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_ComputedRETLWTerminator : public cPtr_ipic_31__38_AbstractBlockTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_ComputedRETLWTerminator_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS__5B_U_33__32__5D_ & inOperand1,
                                                                     const class GGS_Bool & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_U_33__32__5D_ mProperty_mLiteralValues ;
  public: GGS_Bool mProperty_mUsesRCALL ;


//--- Default constructor
  public: cPtr_ipic_31__38_ComputedRETLWTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_ComputedRETLWTerminator (const GGS_Location & in_mInstructionLocation,
                                                    const GGS__5B_U_33__32__5D_ & in_mLiteralValues,
                                                    const GGS_Bool & in_mUsesRCALL,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18ComputedRETLWTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @conditionalBranchMode (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_conditionalBranchMode final {
//--------------------------------- Default constructor
  public: GGS_conditionalBranchMode (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_native = 1,
    enum_ipicBRA = 2,
    enum_ipicGOTO = 3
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
  public: static class GGS_conditionalBranchMode class_func_ipicBRA (LOCATION_ARGS) ;

  public: static class GGS_conditionalBranchMode class_func_ipicGOTO (LOCATION_ARGS) ;

  public: static class GGS_conditionalBranchMode class_func_native (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_conditionalBranchMode & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @conditional_5F_branch (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_conditional_5F_branch final {
//--------------------------------- Default constructor
  public: GGS_conditional_5F_branch (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_bz = 1,
    enum_bnz = 2,
    enum_bn = 3,
    enum_bnn = 4,
    enum_bc = 5,
    enum_bnc = 6,
    enum_bov = 7,
    enum_bnov = 8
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
  public: static class GGS_conditional_5F_branch class_func_bc (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bn (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bnc (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bnn (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bnov (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bnz (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bov (LOCATION_ARGS) ;

  public: static class GGS_conditional_5F_branch class_func_bz (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_conditional_5F_branch & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_ComputedBraTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_ComputedBraTerminator : public GGS_ipic_31__38_AbstractBlockTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_ComputedBraTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_ComputedBraTerminator (const class cPtr_ipic_31__38_ComputedBraTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LocatedString_5D_ readProperty_mTargetLabels (void) const ;

  public: class GGS_Bool readProperty_mUsesRCALL (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_ComputedBraTerminator init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                         const class GGS_Bool & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_ComputedBraTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18ComputedBraTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_ComputedBraTerminator : public cPtr_ipic_31__38_AbstractBlockTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_ComputedBraTerminator_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                   const class GGS_Bool & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mTargetLabels ;
  public: GGS_Bool mProperty_mUsesRCALL ;


//--- Default constructor
  public: cPtr_ipic_31__38_ComputedBraTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_ComputedBraTerminator (const GGS_Location & in_mInstructionLocation,
                                                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                  const GGS_Bool & in_mUsesRCALL,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18ComputedBraTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @ipic_31__38_RegisterComparison (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_RegisterComparison final {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_RegisterComparison (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_registerEqualsToW = 1,
    enum_registerGreaterThanW = 2,
    enum_registerLowerThanW = 3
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
  public: static class GGS_ipic_31__38_RegisterComparison class_func_registerEqualsToW (LOCATION_ARGS) ;

  public: static class GGS_ipic_31__38_RegisterComparison class_func_registerGreaterThanW (LOCATION_ARGS) ;

  public: static class GGS_ipic_31__38_RegisterComparison class_func_registerLowerThanW (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_RegisterComparison & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_AbstractConditionTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_AbstractConditionTerminator : public GGS_ipic_31__38_AbstractBlockTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_AbstractConditionTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_AbstractConditionTerminator (const class cPtr_ipic_31__38_AbstractConditionTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38_SingleInstructionTerminator readProperty_mSingleInstructionTerminatorIfConditionTrue (void) const ;

  public: class GGS_ipic_31__38_SingleInstructionTerminator readProperty_mSingleInstructionTerminatorIfConditionFalse (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_AbstractConditionTerminator init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                               const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_AbstractConditionTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18AbstractConditionTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_AbstractConditionTerminator : public cPtr_ipic_31__38_AbstractBlockTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_AbstractConditionTerminator_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                         const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc getOptimizedTerminators
  public: virtual void method_getOptimizedTerminators (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg_inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_SingleInstructionTerminator & arg_outOptimizedTrueTerminator,
           class GGS_ipic_31__38_SingleInstructionTerminator & arg_outOptimizedFalseTerminator,
           class GGS_Bool & arg_outIdenticalTerminators,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38_SingleInstructionTerminator mProperty_mSingleInstructionTerminatorIfConditionTrue ;
  public: GGS_ipic_31__38_SingleInstructionTerminator mProperty_mSingleInstructionTerminatorIfConditionFalse ;


//--- Default constructor
  public: cPtr_ipic_31__38_AbstractConditionTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_AbstractConditionTerminator (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                        const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic18_intermediate_registerExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_registerExpression final {
//--------------------------------- Properties
  public: GGS_String mProperty_mAssemblyString ;
  public: inline GGS_String readProperty_mAssemblyString (void) const {
    return mProperty_mAssemblyString ;
  }

  public: GGS_U_33__32_ mProperty_mRegisterAddress ;
  public: inline GGS_U_33__32_ readProperty_mRegisterAddress (void) const {
    return mProperty_mRegisterAddress ;
  }

  public: GGS_Bool mProperty_mNeedsBSR ;
  public: inline GGS_Bool readProperty_mNeedsBSR (void) const {
    return mProperty_mNeedsBSR ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAssemblyString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssemblyString = inValue ;
  }

  public: inline void setter_setMRegisterAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterAddress = inValue ;
  }

  public: inline void setter_setMNeedsBSR (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNeedsBSR = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression (const GGS_String & in_mAssemblyString,
                                                                  const GGS_U_33__32_ & in_mRegisterAddress,
                                                                  const GGS_Bool & in_mNeedsBSR) ;

//--------------------------------- Copy constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression (const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression & operator = (const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_registerExpression init_21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_U_33__32_ & inOperand1,
                                                                                          const class GGS_Bool & inOperand2,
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
// Phase 1: @ipic_31__38_IncDecRegisterTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_IncDecRegisterTerminator : public GGS_ipic_31__38_AbstractConditionTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_IncDecRegisterTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_IncDecRegisterTerminator (const class cPtr_ipic_31__38_IncDecRegisterTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_IncDecRegisterTerminator init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                                        const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                                        const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                        const class GGS_Bool & inOperand4,
                                                                                        const class GGS_Bool & inOperand5,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_IncDecRegisterTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18IncDecRegisterTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_IncDecRegisterTerminator : public cPtr_ipic_31__38_AbstractConditionTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_IncDecRegisterTerminator_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                                  const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                                  const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                  const class GGS_Bool & inOperand4,
                                                                                  const class GGS_Bool & inOperand5,
                                                                                  Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorOrderedGraph
  public: virtual void method_buildTerminatorOrderedGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_blockInvocationGraph & arg__ioGraph,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_ipic_31__38_IncDecRegisterTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_IncDecRegisterTerminator (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                     const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                     const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                     const GGS_Bool & in_mIncrement,
                                                     const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18IncDecRegisterTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_TestRegisterTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_TestRegisterTerminator : public GGS_ipic_31__38_AbstractConditionTerminator {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_TestRegisterTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_TestRegisterTerminator (const class cPtr_pic_31__38_TestRegisterTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_TestRegisterTerminator init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                             const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                             const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_TestRegisterTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18TestRegisterTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_TestRegisterTerminator : public cPtr_ipic_31__38_AbstractConditionTerminator {

//--------------------------------- Initializers
  public: void pic_31__38_TestRegisterTerminator_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                       const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                       const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                       Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc buildTerminatorOrderedGraph
  public: virtual void method_buildTerminatorOrderedGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_blockInvocationGraph & arg__ioGraph,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;


//--- Default constructor
  public: cPtr_pic_31__38_TestRegisterTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_pic_31__38_TestRegisterTerminator (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                  const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                  const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@pic18TestRegisterTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @pic_31__38_BitTestTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_BitTestTerminator : public GGS_ipic_31__38_AbstractConditionTerminator {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_BitTestTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_pic_31__38_BitTestTerminator (const class cPtr_pic_31__38_BitTestTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_BitTestTerminator init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                            const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                            const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                            const class GGS_U_33__32_ & inOperand4,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_BitTestTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @pic18BitTestTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_pic_31__38_BitTestTerminator : public cPtr_ipic_31__38_AbstractConditionTerminator {

//--------------------------------- Initializers
  public: void pic_31__38_BitTestTerminator_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand1,
                                                                      const class GGS_ipic_31__38_SingleInstructionTerminator & inOperand2,
                                                                      const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                      const class GGS_U_33__32_ & inOperand4,
                                                                      Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorOrderedGraph
  public: virtual void method_buildTerminatorOrderedGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_blockInvocationGraph & arg__ioGraph,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_pic_31__38_BitTestTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_pic_31__38_BitTestTerminator (const GGS_Location & in_mInstructionLocation,
                                             const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                             const GGS_ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                             const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                             const GGS_U_33__32_ & in_mBitNumber,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@pic18BitTestTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @pic_31__38_InstructionWithNoOperandKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_InstructionWithNoOperandKind final {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_InstructionWithNoOperandKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_clrwdt = 1,
    enum_daw = 2,
    enum_nop = 3,
    enum_pop = 4,
    enum_push = 5,
    enum_reset = 6,
    enum_sleep = 7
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
  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_clrwdt (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_daw (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_nop (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_pop (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_push (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_reset (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_InstructionWithNoOperandKind class_func_sleep (LOCATION_ARGS) ;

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
//  Extension func @ipic18_intermediate_registerExpression.isEqualToRegister (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_isEqualToRegister (const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inObject,
                                                  const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & constinArgument0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   enum @pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST final {
//--------------------------------- Default constructor
  public: GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_addwf = 1,
    enum_addwfc = 2,
    enum_andwf = 3,
    enum_comf = 4,
    enum_decf = 5,
    enum_incf = 6,
    enum_iorwf = 7,
    enum_movf = 8,
    enum_rlcf = 9,
    enum_rlncf = 10,
    enum_rrcf = 11,
    enum_rrncf = 12,
    enum_subfwb = 13,
    enum_subwf = 14,
    enum_subwfb = 15,
    enum_swapf = 16,
    enum_xorwf = 17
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
  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_addwf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_addwfc (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_andwf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_comf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_decf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_incf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_iorwf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_movf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_rlcf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_rlncf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_rrcf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_rrncf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_subfwb (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_subwf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_subwfb (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_swapf (LOCATION_ARGS) ;

  public: static class GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST class_func_xorwf (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @FA_5F_sequential_5F_instruction_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_clrf = 1,
    enum_movwf = 2,
    enum_mulwf = 3,
    enum_negf = 4,
    enum_setf = 5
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
  public: static class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code class_func_clrf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code class_func_movwf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code class_func_mulwf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code class_func_negf (LOCATION_ARGS) ;

  public: static class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code class_func_setf (LOCATION_ARGS) ;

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
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_FA reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code readProperty_mFAinstruction (void) const ;

  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & inOperand1,
                                                                                         const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand2,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_FA class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_FA_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & inOperand1,
                                                                                   const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand2,
                                                                                   Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code mProperty_mFAinstruction ;
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                  const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_FA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic18_intermediate_registerExpressionWithoutBSRIndication struct
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication final {
//--------------------------------- Properties
  public: GGS_String mProperty_mAssemblyString ;
  public: inline GGS_String readProperty_mAssemblyString (void) const {
    return mProperty_mAssemblyString ;
  }

  public: GGS_U_33__32_ mProperty_mRegisterAddress ;
  public: inline GGS_U_33__32_ readProperty_mRegisterAddress (void) const {
    return mProperty_mRegisterAddress ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAssemblyString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssemblyString = inValue ;
  }

  public: inline void setter_setMRegisterAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterAddress = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (const GGS_String & in_mAssemblyString,
                                                                                      const GGS_U_33__32_ & in_mRegisterAddress) ;

//--------------------------------- Copy constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (const GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & operator = (const GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication init_21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication readProperty_mSourceRegisterDescription (void) const ;

  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication readProperty_mDestinationRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                            const class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inOperand1,
                                                                                            const class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inOperand2,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_MOVFF class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inOperand1,
                                                                                      const class GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inOperand2,
                                                                                      Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication mProperty_mSourceRegisterDescription ;
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication mProperty_mDestinationRegisterDescription ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mSourceRegisterDescription,
                                                                     const GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mDestinationRegisterDescription,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_MOVFF" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @literal_5F_instruction_5F_opcode (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_literal_5F_instruction_5F_opcode final {
//--------------------------------- Default constructor
  public: GGS_literal_5F_instruction_5F_opcode (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_addlw = 1,
    enum_andlw = 2,
    enum_iorlw = 3,
    enum_movlw = 4,
    enum_mullw = 5,
    enum_sublw = 6,
    enum_xorlw = 7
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
  public: static class GGS_literal_5F_instruction_5F_opcode class_func_addlw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_andlw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_iorlw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_movlw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_mullw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_sublw (LOCATION_ARGS) ;

  public: static class GGS_literal_5F_instruction_5F_opcode class_func_xorlw (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_literal_5F_instruction_5F_opcode & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mFSRindex (void) const ;

  public: class GGS_U_33__32_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                           const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_LFSR class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                     const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                     const class GGS_U_33__32_ & inOperand2,
                                                                                     Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mFSRindex ;
  public: GGS_U_33__32_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_LocatedU_33__32_ & in_mFSRindex,
                                                                    const GGS_U_33__32_ & in_mValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_LFSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @bit_5F_oriented_5F_op (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_bit_5F_oriented_5F_op final {
//--------------------------------- Default constructor
  public: GGS_bit_5F_oriented_5F_op (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_bcf = 1,
    enum_bsf = 2,
    enum_btg = 3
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
  public: static class GGS_bit_5F_oriented_5F_op class_func_bcf (LOCATION_ARGS) ;

  public: static class GGS_bit_5F_oriented_5F_op class_func_bsf (LOCATION_ARGS) ;

  public: static class GGS_bit_5F_oriented_5F_op class_func_btg (LOCATION_ARGS) ;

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
// Phase 1: @ipic_31__38__5F_intermediate_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_JSR : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_JSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_JSR (const class cPtr_ipic_31__38__5F_intermediate_5F_JSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_jumpInstructionKind readProperty_mKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_JSR init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_jumpInstructionKind & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_JSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_JSR class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_JSR : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_JSR_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS_jumpInstructionKind & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildCalledRoutineSetForStackComputations
  public: virtual void method_buildCalledRoutineSetForStackComputations (class GGS_StringSet & arg__ioRoutineCalledSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc buildInstructionInvocationGraph
  public: virtual void method_buildInstructionInvocationGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_String & arg__ioGraphVizString,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionReferencedLabels
  public: virtual void method_enterInstructionReferencedLabels (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           class GGS_StringSet & arg__ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc instructionRelativeBranchOverflow
  public: virtual void method_instructionRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_jumpInstructionKind mProperty_mKind ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_LocatedString & in_mTargetLabel,
                                                    const GGS_jumpInstructionKind & in_mKind,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_JSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mBankIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB init_21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_MOVLB class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                  Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mBankIndex ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_MOVLB" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mBlankValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP init_21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_U_33__32_ & inOperand1,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_FNOP class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                                 Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mBlankValue ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_U_33__32_ & in_mBlankValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_FNOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mBlankValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK init_21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_U_33__32_ & inOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_BLANK class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_U_33__32_ & inOperand1,
                                                                                  Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mBlankValue ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_U_33__32_ & in_mBlankValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_BLANK" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @tableAccessOption (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_tableAccessOption final {
//--------------------------------- Default constructor
  public: GGS_tableAccessOption (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_simpleAccess = 1,
    enum_postIncrement = 2,
    enum_postDecrement = 3,
    enum_preIncrement = 4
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
  public: static class GGS_tableAccessOption class_func_postDecrement (LOCATION_ARGS) ;

  public: static class GGS_tableAccessOption class_func_postIncrement (LOCATION_ARGS) ;

  public: static class GGS_tableAccessOption class_func_preIncrement (LOCATION_ARGS) ;

  public: static class GGS_tableAccessOption class_func_simpleAccess (LOCATION_ARGS) ;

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
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_tableAccessOption readProperty_mOption (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT init_21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_tableAccessOption & inOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_TBLWT class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_tableAccessOption & inOperand1,
                                                                                  Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_tableAccessOption mProperty_mOption ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_tableAccessOption & in_mOption,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_TBLWT" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP init_21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_MNOP class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                 Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_MNOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA init_21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_NOPBRA class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA_init_21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                   Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_NOPBRA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (const class cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLabel (void) const ;

  public: class GGS_U_33__32_ readProperty_mOffset (void) const ;

  public: class GGS_U_33__32_ readProperty_mRightShift (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_LocatedString & inOperand1,
                                                                                             const class GGS_U_33__32_ & inOperand2,
                                                                                             const class GGS_U_33__32_ & inOperand3,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_MOV_LABEL_W class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_LocatedString & inOperand1,
                                                                                       const class GGS_U_33__32_ & inOperand2,
                                                                                       const class GGS_U_33__32_ & inOperand3,
                                                                                       Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mLabel ;
  public: GGS_U_33__32_ mProperty_mOffset ;
  public: GGS_U_33__32_ mProperty_mRightShift ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_LocatedString & in_mLabel,
                                                                  const GGS_U_33__32_ & in_mOffset,
                                                                  const GGS_U_33__32_ & in_mRightShift,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_MOV_LABEL_W" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (const class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ readProperty_mTargetInstructions (void) const ;

  public: class GGS_Bool readProperty_mUsesRCALL (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                        const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand1,
                                                                                                        const class GGS_Bool & inOperand2,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_intermediate_instruction_computed_rcall class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                  const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand1,
                                                                                                  const class GGS_Bool & inOperand2,
                                                                                                  Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildCalledRoutineSetForStackComputations
  public: virtual void method_buildCalledRoutineSetForStackComputations (class GGS_StringSet & arg__ioRoutineCalledSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc buildInstructionInvocationGraph
  public: virtual void method_buildInstructionInvocationGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_String & arg__ioGraphVizString,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionReferencedLabels
  public: virtual void method_enterInstructionReferencedLabels (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           class GGS_StringSet & arg__ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc instructionRelativeBranchOverflow
  public: virtual void method_instructionRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ mProperty_mTargetInstructions ;
  public: GGS_Bool mProperty_mUsesRCALL ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (const GGS_Location & in_mInstructionLocation,
                                                                                 const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mTargetInstructions,
                                                                                 const GGS_Bool & in_mUsesRCALL,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_intermediate_instruction_computed_rcall" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_condition_5F_skip_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction : public GGS_ipic_31__38_SequentialInstruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction (const class cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38_SequentialInstruction readProperty_mEmbeddedInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction init_21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_condition_skip_instruction class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction : public cPtr_ipic_31__38_SequentialInstruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_condition_5F_skip_5F_instruction_init_21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                              Compiler * inCompiler) ;


//--- Extension func instructionSize
  public: virtual class GGS_U_33__32_ getter_instructionSize (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildCalledRoutineSetForStackComputations
  public: virtual void method_buildCalledRoutineSetForStackComputations (class GGS_StringSet & arg__ioRoutineCalledSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc buildInstructionInvocationGraph
  public: virtual void method_buildInstructionInvocationGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_String & arg__ioGraphVizString,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionReferencedLabels
  public: virtual void method_enterInstructionReferencedLabels (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           class GGS_StringSet & arg__ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc instructionRelativeBranchOverflow
  public: virtual void method_instructionRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc minMaxDuration
  public: virtual void method_minMaxDuration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38_SequentialInstruction mProperty_mEmbeddedInstruction ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction (const GGS_Location & in_mInstructionLocation,
                                                                 const GGS_ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip : public GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (const class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                  const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                                  const class GGS_Bool & inOperand2,
                                                                                                  const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                                  const class GGS_U_33__32_ & inOperand4,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_skip_instruction_BitTestSkip class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip : public cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                            const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                            const class GGS_Bool & inOperand2,
                                                                                            const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                            const class GGS_U_33__32_ & inOperand4,
                                                                                            Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mSkipIfSet ;
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                   const GGS_Bool & in_mSkipIfSet,
                                                                   const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                   const GGS_U_33__32_ & in_mBitNumber,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_skip_instruction_BitTestSkip" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code (void) ;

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
  public: static class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code class_func_cpfseq (LOCATION_ARGS) ;

  public: static class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code class_func_cpfsgt (LOCATION_ARGS) ;

  public: static class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code class_func_cpfslt (LOCATION_ARGS) ;

  public: static class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code class_func_tstfsz (LOCATION_ARGS) ;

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
// Phase 1: @ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register : public GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (const class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code readProperty_mCompareInstruction (void) const ;

  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                      const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                                      const class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & inOperand2,
                                                                                                      const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_skip_instruction_compare_register class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register : public cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                                const class GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & inOperand2,
                                                                                                const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                                Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code mProperty_mCompareInstruction ;
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (const GGS_Location & in_mInstructionLocation,
                                                                           const GGS_ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                           const GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & in_mCompareInstruction,
                                                                           const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_skip_instruction_compare_register" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @skip_5F_instruction_5F_FDA_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_decfsz = 1,
    enum_dcfsnz = 2,
    enum_incfsz = 3,
    enum_infsnz = 4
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
  public: static class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code class_func_dcfsnz (LOCATION_ARGS) ;

  public: static class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code class_func_decfsz (LOCATION_ARGS) ;

  public: static class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code class_func_incfsz (LOCATION_ARGS) ;

  public: static class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code class_func_infsnz (LOCATION_ARGS) ;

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
// Phase 1: @ipic_31__38__5F_skip_5F_instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA : public GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA (const class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const ;

  public: class GGS_ipic_31__38__5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                          const class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code & inOperand2,
                                                                                          const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                          const class GGS_Bool & inOperand4,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18_skip_instruction_FDA class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA : public cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction {

//--------------------------------- Initializers
  public: void ipic_31__38__5F_skip_5F_instruction_5F_FDA_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_ipic_31__38_SequentialInstruction & inOperand1,
                                                                                    const class GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code & inOperand2,
                                                                                    const class GGS_ipic_31__38__5F_intermediate_5F_registerExpression & inOperand3,
                                                                                    const class GGS_Bool & inOperand4,
                                                                                    Compiler * inCompiler) ;


//--- Extension func instructionDisplay
  public: virtual class GGS__5B_String_5D_ getter_instructionDisplay (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_pic_31__38__5F_dataAddressMap arg_inDataMap,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeInstruction
  public: virtual void method_optimizeInstruction (const class GGS_symbolTableForBlockOptimization arg__inSymbolTable,
           const class GGS_optimizeFlagStruct arg__inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg__inBlockList,
           const class GGS_LocatedString arg__inBlockLabel,
           class GGS_Bool & arg_outOptimizationDone,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outOptimizedInstruction,
           class GGS_Bool & arg_outNOPsubstitution,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performInstructionRelativeBranchResolution
  public: virtual void method_performInstructionRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_SequentialInstruction & arg_outModifiedInstruction,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  public: GGS_ipic_31__38__5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                           const GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                           const GGS_ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                           const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18_skip_instruction_FDA" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForBlockOptimization-element struct
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForBlockOptimization_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mDefinitionBlockIndex ;
  public: inline GGS_U_33__32_ readProperty_mDefinitionBlockIndex (void) const {
    return mProperty_mDefinitionBlockIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForBlockOptimization_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMDefinitionBlockIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefinitionBlockIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_symbolTableForBlockOptimization_2D_element (const GGS_LocatedString & in_lkey,
                                                          const GGS_U_33__32_ & in_mDefinitionBlockIndex) ;

//--------------------------------- Copy constructor
  public: GGS_symbolTableForBlockOptimization_2D_element (const GGS_symbolTableForBlockOptimization_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_symbolTableForBlockOptimization_2D_element & operator = (const GGS_symbolTableForBlockOptimization_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForBlockOptimization_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: symbolTableForBlockOptimization-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForBlockOptimization_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_symbolTableForBlockOptimization_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForBlockOptimization_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_symbolTableForBlockOptimization_2D_element_3F_ (const GGS_symbolTableForBlockOptimization_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_symbolTableForBlockOptimization_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_symbolTableForBlockOptimization_2D_element unwrappedValue (void) const {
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
// Phase 1: @symbolTableForClusterOrdering map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_symbolTableForClusterOrdering final {

  public: DownEnumerator_symbolTableForClusterOrdering (const class GGS_symbolTableForClusterOrdering & inMap) ;

  public: ~ DownEnumerator_symbolTableForClusterOrdering (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mCluster (LOCATION_ARGS) const ;

  public: class GGS_symbolTableForClusterOrdering_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForClusterOrdering_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_symbolTableForClusterOrdering (const DownEnumerator_symbolTableForClusterOrdering &) = delete ;
  private: DownEnumerator_symbolTableForClusterOrdering & operator = (const DownEnumerator_symbolTableForClusterOrdering &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_symbolTableForClusterOrdering final {
  public: UpEnumerator_symbolTableForClusterOrdering (const class GGS_symbolTableForClusterOrdering & inMap)  ;

  public: ~ UpEnumerator_symbolTableForClusterOrdering (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mCluster (LOCATION_ARGS) const ;
  public: class GGS_symbolTableForClusterOrdering_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForClusterOrdering_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_symbolTableForClusterOrdering (const UpEnumerator_symbolTableForClusterOrdering &) = delete ;
  private: UpEnumerator_symbolTableForClusterOrdering & operator = (const UpEnumerator_symbolTableForClusterOrdering &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForClusterOrdering final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_symbolTableForClusterOrdering_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_symbolTableForClusterOrdering (void) ;

//--- Destructor
  public: ~ GGS_symbolTableForClusterOrdering (void) ;

//--- Handle copy
  public: GGS_symbolTableForClusterOrdering (const GGS_symbolTableForClusterOrdering & inSource) ;
  public: GGS_symbolTableForClusterOrdering & operator = (const GGS_symbolTableForClusterOrdering & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_symbolTableForClusterOrdering_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_symbolTableForClusterOrdering_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForClusterOrdering_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForClusterOrdering init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMClusterForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_symbolTableForClusterOrdering_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_symbolTableForClusterOrdering ;
  friend class DownEnumerator_symbolTableForClusterOrdering ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForClusterOrdering-element struct
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForClusterOrdering_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mCluster ;
  public: inline GGS_U_33__32_ readProperty_mCluster (void) const {
    return mProperty_mCluster ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForClusterOrdering_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMCluster (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCluster = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_symbolTableForClusterOrdering_2D_element (const GGS_LocatedString & in_lkey,
                                                        const GGS_U_33__32_ & in_mCluster) ;

//--------------------------------- Copy constructor
  public: GGS_symbolTableForClusterOrdering_2D_element (const GGS_symbolTableForClusterOrdering_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_symbolTableForClusterOrdering_2D_element & operator = (const GGS_symbolTableForClusterOrdering_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForClusterOrdering_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: symbolTableForClusterOrdering-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForClusterOrdering_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_symbolTableForClusterOrdering_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForClusterOrdering_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_symbolTableForClusterOrdering_2D_element_3F_ (const GGS_symbolTableForClusterOrdering_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_symbolTableForClusterOrdering_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_symbolTableForClusterOrdering_2D_element unwrappedValue (void) const {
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
// Phase 1: [String]? optional
//--------------------------------------------------------------------------------------------------

class GGS__5B_String_5D__3F_ {
//--------------------------------- Private property
  private: GGS__5B_String_5D_ mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS__5B_String_5D__3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS__5B_String_5D__3F_ (const GGS__5B_String_5D_ & inSource) ;

//--------------------------------- nil initializer
  public: static GGS__5B_String_5D__3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS__5B_String_5D_ unwrappedValue (void) const {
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
// Phase 1: @_5B_String_3A__5B_String_5D__5D_ dictionary
//--------------------------------------------------------------------------------------------------

class Node__5B_String_3A__5B_String_5D__5D_ final {
  public : GGS_String mProperty_key ;
  public : GGS__5B_String_5D_ mProperty_value ;

  public: Node__5B_String_3A__5B_String_5D__5D_ (void) :
  mProperty_key (),
  mProperty_value () {
  }

  public: Node__5B_String_3A__5B_String_5D__5D_ (const GGS_String & inKey,
                                                 const GGS__5B_String_5D_ & inValue) :
  mProperty_key (inKey),
  mProperty_value (inValue) {
  }

  public: Node__5B_String_3A__5B_String_5D__5D_ (const Node__5B_String_3A__5B_String_5D__5D_ & inSource) :
  mProperty_key (inSource.mProperty_key),
  mProperty_value (inSource.mProperty_value) {
  }

  public: Node__5B_String_3A__5B_String_5D__5D_ & operator = (const Node__5B_String_3A__5B_String_5D__5D_ & inSource) {
    mProperty_key = inSource.mProperty_key ;
    mProperty_value = inSource.mProperty_value ;
    return *this ;
  }

} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_String_3A__5B_String_5D__5D_ final {
  public: DownEnumerator__5B_String_3A__5B_String_5D__5D_ (const class GGS__5B_String_3A__5B_String_5D__5D_ & inOperand) ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ current_value (UNUSED_LOCATION_ARGS) const ;


//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator__5B_String_3A__5B_String_5D__5D_ (const DownEnumerator__5B_String_3A__5B_String_5D__5D_ &) = delete ;
  private: DownEnumerator__5B_String_3A__5B_String_5D__5D_ & operator = (const DownEnumerator__5B_String_3A__5B_String_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_String_3A__5B_String_5D__5D_ final {
  public: UpEnumerator__5B_String_3A__5B_String_5D__5D_ (const class GGS__5B_String_3A__5B_String_5D__5D_ & inOperand)  ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;
  public: class GGS__5B_String_5D_ current_value (UNUSED_LOCATION_ARGS) const ;
//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator__5B_String_3A__5B_String_5D__5D_ (const UpEnumerator__5B_String_3A__5B_String_5D__5D_ &) = delete ;
  private: UpEnumerator__5B_String_3A__5B_String_5D__5D_ & operator = (const UpEnumerator__5B_String_3A__5B_String_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_String_3A__5B_String_5D__5D_ final : public GenericDictionary <GGS_String, Node__5B_String_3A__5B_String_5D__5D_> {

//--------------------------------- Virtual destructor
  public: virtual ~ GGS__5B_String_3A__5B_String_5D__5D_ (void) = default ;

//--------------------------------- Build
  protected: static GGS__5B_String_3A__5B_String_5D__5D_ buildEmptyDictionary (LOCATION_ARGS) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_String_3A__5B_String_5D__5D_ init (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_remove (class GGS_String constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS__5B_String_5D__3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ readSubscript__3F__3F_default (const class GGS_String & in0,
                                                                  const class GGS__5B_String_5D_ & in1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ readSubscript__3F_unwrap (const class GGS_String & in0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_String in0,
                                    const class GGS__5B_String_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

  public: void writeSubscript__3F_unique (const class GGS_String in0,
                                          const class GGS__5B_String_5D_ inValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Friend
  friend class UpEnumerator__5B_String_3A__5B_String_5D__5D_ ;
  friend class DownEnumerator__5B_String_3A__5B_String_5D__5D_ ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @branchOverflowMap struct
//--------------------------------------------------------------------------------------------------

class GGS_branchOverflowMap final {
//--------------------------------- Properties
  public: GGS__5B_String_3A__5B_String_5D__5D_ mProperty_dictionary ;
  public: inline GGS__5B_String_3A__5B_String_5D__5D_ readProperty_dictionary (void) const {
    return mProperty_dictionary ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_branchOverflowMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDictionary (const GGS__5B_String_3A__5B_String_5D__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_dictionary = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_branchOverflowMap (const GGS__5B_String_3A__5B_String_5D__5D_ & in_dictionary) ;

//--------------------------------- Copy constructor
  public: GGS_branchOverflowMap (const GGS_branchOverflowMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_branchOverflowMap & operator = (const GGS_branchOverflowMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_branchOverflowMap init (Compiler * inCompiler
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
//  Extension func @branchOverflowMap.listForKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS__5B_String_5D_ extensionGetter_listForKey (const class GGS_branchOverflowMap & inObject,
                                                     const class GGS_String & constinArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18SequentialInstruction.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_instructionRelativeBranchOverflow (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                                            const class GGS_U_33__32_ constin__5F_inAddress,
                                                            const class GGS_String constin__5F_inBlockLabel,
                                                            const class GGS_symbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                            class GGS_branchOverflowMap & io__5F_ioOverflowMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18AbstractBlockTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_terminatorRelativeBranchOverflow (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                           const class GGS_U_33__32_ constin__5F_inAddress,
                                                           const class GGS_String constin__5F_inBlockLabel,
                                                           const class GGS_symbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                           const class GGS_String constin__5F_inNextBlockLabel,
                                                           class GGS_branchOverflowMap & io__5F_ioOverflowMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18AbstractBlockTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performTerminatorRelativeBranchResolution (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                                    const class GGS_U_33__32_ constin__5F_inAddress,
                                                                    const class GGS_String constin__5F_inBlockLabel,
                                                                    const class GGS_symbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                                    const class GGS_String constin__5F_inNextBlockLabel,
                                                                    class GGS_U_33__32_ & io__5F_ioConversionCount,
                                                                    class GGS_String & io__5F_ioListFileContents,
                                                                    class GGS_ipic_31__38_AbstractBlockTerminator & out_outModifiedTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForRelativesResolution-element struct
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForRelativesResolution_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mLabelAddress ;
  public: inline GGS_U_33__32_ readProperty_mLabelAddress (void) const {
    return mProperty_mLabelAddress ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForRelativesResolution_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelAddress = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_symbolTableForRelativesResolution_2D_element (const GGS_LocatedString & in_lkey,
                                                            const GGS_U_33__32_ & in_mLabelAddress) ;

//--------------------------------- Copy constructor
  public: GGS_symbolTableForRelativesResolution_2D_element (const GGS_symbolTableForRelativesResolution_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_symbolTableForRelativesResolution_2D_element & operator = (const GGS_symbolTableForRelativesResolution_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForRelativesResolution_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: symbolTableForRelativesResolution-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForRelativesResolution_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_symbolTableForRelativesResolution_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForRelativesResolution_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_symbolTableForRelativesResolution_2D_element_3F_ (const GGS_symbolTableForRelativesResolution_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_symbolTableForRelativesResolution_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_symbolTableForRelativesResolution_2D_element unwrappedValue (void) const {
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
// Phase 1: @pic18_dataAddressMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataAddressMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mDataAddress ;
  public: inline GGS_U_33__32_ readProperty_mDataAddress (void) const {
    return mProperty_mDataAddress ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMDataAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDataAddress = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element (const GGS_LocatedString & in_lkey,
                                                        const GGS_U_33__32_ & in_mDataAddress) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element (const GGS_pic_31__38__5F_dataAddressMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element & operator = (const GGS_pic_31__38__5F_dataAddressMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38__5F_dataAddressMap_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: pic18_dataAddressMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38__5F_dataAddressMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_pic_31__38__5F_dataAddressMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_pic_31__38__5F_dataAddressMap_2D_element_3F_ (const GGS_pic_31__38__5F_dataAddressMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_pic_31__38__5F_dataAddressMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_pic_31__38__5F_dataAddressMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @blockInvocationGraph graph
//--------------------------------------------------------------------------------------------------

class GGS_blockInvocationGraph final {
//--- Private Data member
  private: class SharedGraph_blockInvocationGraph * mSharedGraph ;

//--- Default constructor
  public: GGS_blockInvocationGraph (void) ;

//--- Destructor
  public: ~ GGS_blockInvocationGraph (void) ;

//--- count
  public: uint32_t count (void) const ;

//--- isValid
  public: inline bool isValid (void) const {
    return mSharedGraph != nullptr ;
  }

//--- drop
  public: void drop (void) ;

//--- Handle copy
  public: GGS_blockInvocationGraph (const GGS_blockInvocationGraph & inSource) ;
  public: GGS_blockInvocationGraph & operator = (const GGS_blockInvocationGraph & inSource) ;

//--- Create a new list
  protected: void makeNewEmptyGraph (LOCATION_ARGS) ;

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isNodeDefined (const GGS_String & inKey COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_lkeyList (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const GGS_String & inKey,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: GGS_String getter_graphviz (UNUSED_LOCATION_ARGS) const ;

  public: GGS__5B_StringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;

//--------------------------------- Setters
  public: void setter_addEdge (const class GGS_LocatedString & inSourceNodeKey,
                               const class GGS_LocatedString & inTargetNodeKey
                               COMMA_LOCATION_ARGS) ;

  public: void setter_removeEdgesToNode (const GGS_String & inNodeName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_blockInvocationGraph & inOperand) const ;

//--- Internal methods for handling graph
  protected: void reversedGraphFromGraph (const GGS_blockInvocationGraph & inGraph
                                          COMMA_LOCATION_ARGS) ;

  protected: void subGraph (GGS_blockInvocationGraph & outResultingGraph,
                            const class GGS__5B_LocatedString_5D_ & inStartNodes,
                            const class GGS_StringSet & inNodesToExclude,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) const ;


  protected: GGS__5B_String_5D_ graph (void) const ;

  private: void insulateGraph (LOCATION_ARGS) ;

  protected: void internalAddNode (const GGS_LocatedString & inKey,
                                   const char * inErrorMessage,
                                   const GGS_String & inElement,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_noteNode (const GGS_LocatedString & inKey
                                COMMA_LOCATION_ARGS) ;

  public: GGS__5B_LocatedString_5D_ getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;

  protected: void internalTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                           GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                           GGS__5B_String_5D_ & outUnsortedList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  protected: void internalFindCircularities (GGS__5B_String_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList
                                             COMMA_UNUSED_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoPredecessor (GGS__5B_String_5D_ & outSortedList,
                                                  GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                  COMMA_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoSuccessor (GGS__5B_String_5D_ & outSortedList,
                                                GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                COMMA_LOCATION_ARGS) const ;


  protected: void internalDepthFirstTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                     GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                     GGS__5B_String_5D_ & outUnsortedList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  friend class SharedGraph_blockInvocationGraph ;


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockInvocationGraph init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_addNode (class GGS_LocatedString inArgument0,
                               class GGS_String inArgument1,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_circularities (class GGS__5B_String_5D_ & outArgument0,
                                     class GGS__5B_LocatedString_5D_ & outArgument1
                                     COMMA_LOCATION_ARGS) const ;

  public: void method_depthFirstTopologicalSort (class GGS__5B_String_5D_ & outArgument0,
                                                 class GGS__5B_LocatedString_5D_ & outArgument1,
                                                 class GGS__5B_String_5D_ & outArgument2,
                                                 class GGS__5B_LocatedString_5D_ & outArgument3,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoPredecessor (class GGS__5B_String_5D_ & outArgument0,
                                              class GGS__5B_LocatedString_5D_ & outArgument1
                                              COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoSuccessor (class GGS__5B_String_5D_ & outArgument0,
                                            class GGS__5B_LocatedString_5D_ & outArgument1
                                            COMMA_LOCATION_ARGS) const ;

  public: void method_topologicalSort (class GGS__5B_String_5D_ & outArgument0,
                                       class GGS__5B_LocatedString_5D_ & outArgument1,
                                       class GGS__5B_String_5D_ & outArgument2,
                                       class GGS__5B_LocatedString_5D_ & outArgument3,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS__5B_LocatedString_5D_ getter_accessibleNodesFrom (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                      const class GGS_StringSet & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_nodeList (LOCATION_ARGS) const ;

  public: class GGS_blockInvocationGraph getter_reversedGraph (LOCATION_ARGS) const ;

  public: class GGS_blockInvocationGraph getter_subgraphFromNodes (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                   const class GGS_StringSet & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18SequentialInstruction.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildInstructionInvocationGraph (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                                          const class GGS_LocatedString constin__5F_inBlockLabel,
                                                          class GGS_String & io__5F_ioGraphVizString,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18AbstractBlockTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildTerminatorOrderedGraph (class cPtr_ipic_31__38_AbstractBlockTerminator * inObject,
                                                      const class GGS_LocatedString constin__5F_inBlockLabel,
                                                      class GGS_blockInvocationGraph & io__5F_ioGraph,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [cluster] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_cluster_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_cluster_5D_ (const class GGS__5B_cluster_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_cluster_5D_ (const DownEnumerator__5B_cluster_5D_ &) = delete ;
  private: DownEnumerator__5B_cluster_5D_ & operator = (const DownEnumerator__5B_cluster_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_cluster current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_cluster> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_cluster_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_cluster_5D_ (const class GGS__5B_cluster_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_cluster_5D_ (const UpEnumerator__5B_cluster_5D_ &) = delete ;
  private: UpEnumerator__5B_cluster_5D_ & operator = (const UpEnumerator__5B_cluster_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_cluster current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_cluster> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_cluster_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_cluster> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_cluster_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_cluster_5D_ (const GGS__5B_cluster_5D_ & inSource) ;
  public: GGS__5B_cluster_5D_ & operator = (const GGS__5B_cluster_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_cluster_5D_ ;
 friend class DownEnumerator__5B_cluster_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_cluster_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_cluster_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_cluster & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_cluster_5D_ add_operation (const GGS__5B_cluster_5D_ & inOperand,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_cluster constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_cluster constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_cluster & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_cluster & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_cluster & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_cluster getter_first (Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_cluster getter_last (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_cluster_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_cluster_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_cluster_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                    const class GGS_U_33__32_ & constinOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_cluster readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_cluster inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @cluster struct
//--------------------------------------------------------------------------------------------------

class GGS_cluster final {
//--------------------------------- Properties
  public: GGS__5B_ipic_31__38_Block_5D_ mProperty_mBlockList ;
  public: inline GGS__5B_ipic_31__38_Block_5D_ readProperty_mBlockList (void) const {
    return mProperty_mBlockList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_cluster (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMBlockList (const GGS__5B_ipic_31__38_Block_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlockList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_cluster (const GGS__5B_ipic_31__38_Block_5D_ & in_mBlockList) ;

//--------------------------------- Copy constructor
  public: GGS_cluster (const GGS_cluster & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_cluster & operator = (const GGS_cluster & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_cluster init_21_ (const class GGS__5B_ipic_31__38_Block_5D_ & inOperand0,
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
// Phase 1: @generatedCodeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_generatedCodeMap final {

  public: DownEnumerator_generatedCodeMap (const class GGS_generatedCodeMap & inMap) ;

  public: ~ DownEnumerator_generatedCodeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_code_5D_ current_mCode (LOCATION_ARGS) const ;

  public: class GGS_ipic_31__38_SequentialInstruction current_mInstruction (LOCATION_ARGS) const ;

  public: class GGS_generatedCodeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_generatedCodeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_generatedCodeMap (const DownEnumerator_generatedCodeMap &) = delete ;
  private: DownEnumerator_generatedCodeMap & operator = (const DownEnumerator_generatedCodeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_generatedCodeMap final {
  public: UpEnumerator_generatedCodeMap (const class GGS_generatedCodeMap & inMap)  ;

  public: ~ UpEnumerator_generatedCodeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_code_5D_ current_mCode (LOCATION_ARGS) const ;
  public: class GGS_ipic_31__38_SequentialInstruction current_mInstruction (LOCATION_ARGS) const ;
  public: class GGS_generatedCodeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_generatedCodeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_generatedCodeMap (const UpEnumerator_generatedCodeMap &) = delete ;
  private: UpEnumerator_generatedCodeMap & operator = (const UpEnumerator_generatedCodeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_generatedCodeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_generatedCodeMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_generatedCodeMap (void) ;

//--- Destructor
  public: ~ GGS_generatedCodeMap (void) ;

//--- Handle copy
  public: GGS_generatedCodeMap (const GGS_generatedCodeMap & inSource) ;
  public: GGS_generatedCodeMap & operator = (const GGS_generatedCodeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_generatedCodeMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_generatedCodeMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_generatedCodeMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_generatedCodeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_code_5D_ constinArgument1,
                                 class GGS_ipic_31__38_SequentialInstruction constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMCodeForKey (class GGS__5B_code_5D_ constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionForKey (class GGS_ipic_31__38_SequentialInstruction constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_code_5D_ & outArgument1,
                                 class GGS_ipic_31__38_SequentialInstruction & outArgument2,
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
  public: class GGS_generatedCodeMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_generatedCodeMap ;
  friend class DownEnumerator_generatedCodeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @generatedCodeMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_generatedCodeMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_code_5D_ mProperty_mCode ;
  public: inline GGS__5B_code_5D_ readProperty_mCode (void) const {
    return mProperty_mCode ;
  }

  public: GGS_ipic_31__38_SequentialInstruction mProperty_mInstruction ;
  public: inline GGS_ipic_31__38_SequentialInstruction readProperty_mInstruction (void) const {
    return mProperty_mInstruction ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_generatedCodeMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMCode (const GGS__5B_code_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCode = inValue ;
  }

  public: inline void setter_setMInstruction (const GGS_ipic_31__38_SequentialInstruction & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstruction = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_generatedCodeMap_2D_element (const GGS_LocatedString & in_lkey,
                                           const GGS__5B_code_5D_ & in_mCode,
                                           const GGS_ipic_31__38_SequentialInstruction & in_mInstruction) ;

//--------------------------------- Copy constructor
  public: GGS_generatedCodeMap_2D_element (const GGS_generatedCodeMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_generatedCodeMap_2D_element & operator = (const GGS_generatedCodeMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_generatedCodeMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS__5B_code_5D_ & inOperand1,
                                                                   const class GGS_ipic_31__38_SequentialInstruction & inOperand2,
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
// Phase 1: generatedCodeMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_generatedCodeMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_generatedCodeMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_generatedCodeMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_generatedCodeMap_2D_element_3F_ (const GGS_generatedCodeMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_generatedCodeMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_generatedCodeMap_2D_element unwrappedValue (void) const {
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
//  Extension func @U32.x4string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_x_34_string (const class GGS_U_33__32_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @U32.x6string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_x_36_string (const class GGS_U_33__32_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18AbstractConditionTerminator.getOptimizedTerminators
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getOptimizedTerminators (class cPtr_ipic_31__38_AbstractConditionTerminator * inObject,
                                                  const class GGS_symbolTableForBlockOptimization constin_inSymbolTable,
                                                  const class GGS_optimizeFlagStruct constin_inOptimizeFlagStruct,
                                                  const class GGS__5B_ipic_31__38_Block_5D_ constin_inBlockList,
                                                  const class GGS_String constin_inBlockLabel,
                                                  class GGS_Bool & io_ioOptimizationDone,
                                                  class GGS_String & io_ioListFileContents,
                                                  class GGS_ipic_31__38_SingleInstructionTerminator & out_outOptimizedTrueTerminator,
                                                  class GGS_ipic_31__38_SingleInstructionTerminator & out_outOptimizedFalseTerminator,
                                                  class GGS_Bool & out_outIdenticalTerminators,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ipic_31__38_JumpTerminator reference class
//--------------------------------------------------------------------------------------------------

class GGS_ipic_31__38_JumpTerminator : public GGS_ipic_31__38_SingleInstructionTerminator {
//--------------------------------- Default constructor
  public: GGS_ipic_31__38_JumpTerminator (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ipic_31__38_JumpTerminator (const class cPtr_ipic_31__38_JumpTerminator * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLabel (void) const ;

  public: class GGS_jumpInstructionKind readProperty_mKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ipic_31__38_JumpTerminator init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
                                                                  const class GGS_jumpInstructionKind & inOperand2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ipic_31__38_JumpTerminator & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ipic18JumpTerminator class
//--------------------------------------------------------------------------------------------------

class cPtr_ipic_31__38_JumpTerminator : public cPtr_ipic_31__38_SingleInstructionTerminator {

//--------------------------------- Initializers
  public: void ipic_31__38_JumpTerminator_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_LocatedString & inOperand1,
                                                            const class GGS_jumpInstructionKind & inOperand2,
                                                            Compiler * inCompiler) ;


//--- Extension func isEqualToTerminator
  public: virtual class GGS_Bool getter_isEqualToTerminator (const class GGS_ipic_31__38_AbstractBlockTerminator inTerminator,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func needToInsertJumpInstruction
  public: virtual class GGS_Bool getter_needToInsertJumpInstruction (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorDisplay
  public: virtual class GGS_String getter_terminatorDisplay (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func terminatorSize
  public: virtual class GGS_U_33__32_ getter_terminatorSize (const class GGS_String inNextBlockLabel,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildTerminatorInvocationGraph
  public: virtual void method_buildTerminatorInvocationGraph (const class GGS_LocatedString arg_inBlockLabel,
           class GGS_String & arg_ioGraphVizString,
           const class GGS_Bool arg_inDottedArrow,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc buildTerminatorOrderedGraph
  public: virtual void method_buildTerminatorOrderedGraph (const class GGS_LocatedString arg__inBlockLabel,
           class GGS_blockInvocationGraph & arg__ioGraph,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc duration
  public: virtual void method_duration (const class GGS_blockDurationMap arg__inExploredBlockMap,
           const class GGS_String arg__inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterTerminatorReferencedLabels
  public: virtual void method_enterTerminatorReferencedLabels (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           class GGS_StringSet & arg_ioReferencedBlockSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc exploreAccessibleBlocksForStackComputations
  public: virtual void method_exploreAccessibleBlocksForStackComputations (class GGS_StringSet & arg__ioBlockToExploreSet,
           class GGS_StringSet & arg__ioExploredBlockSet,
           class GGS_U_33__32_ & arg_outStackNeeds,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateTerminatorCode
  public: virtual void method_generateTerminatorCode (const class GGS_U_33__32_ arg_inAddress,
           const class GGS_symbolTableForRelativesResolution arg_inSymbolTable,
           const class GGS_String arg_inNextBlockLabel,
           class GGS__5B_code_5D_ & arg_outCode,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTerminator
  public: virtual void method_optimizeTerminator (const class GGS_symbolTableForBlockOptimization arg_inSymbolTable,
           const class GGS_optimizeFlagStruct arg_inOptimizeFlagStruct,
           const class GGS__5B_ipic_31__38_Block_5D_ arg_inBlockList,
           const class GGS_String arg__inBlockLabel,
           class GGS_Bool & arg_ioOptimizationDone,
           class GGS_String & arg_ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outOptimizedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc performTerminatorRelativeBranchResolution
  public: virtual void method_performTerminatorRelativeBranchResolution (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_U_33__32_ & arg__ioConversionCount,
           class GGS_String & arg__ioListFileContents,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outModifiedTerminator,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorMinMaxDuration
  public: virtual void method_terminatorMinMaxDuration (const class GGS_blockDurationMap arg_inExploredBlockMap,
           const class GGS_String arg_inNextLabel,
           class GGS_U_33__32_ & arg_outMin,
           class GGS_U_33__32_ & arg_outMax,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc terminatorRelativeBranchOverflow
  public: virtual void method_terminatorRelativeBranchOverflow (const class GGS_U_33__32_ arg__inAddress,
           const class GGS_String arg__inBlockLabel,
           const class GGS_symbolTableForRelativesResolution arg__inSymbolTable,
           const class GGS_String arg__inNextBlockLabel,
           class GGS_branchOverflowMap & arg__ioOverflowMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mLabel ;
  public: GGS_jumpInstructionKind mProperty_mKind ;


//--- Default constructor
  public: cPtr_ipic_31__38_JumpTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ipic_31__38_JumpTerminator (const GGS_Location & in_mInstructionLocation,
                                           const GGS_LocatedString & in_mLabel,
                                           const GGS_jumpInstructionKind & in_mKind,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ipic18JumpTerminator" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18SequentialInstruction.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInstructionReferencedLabels (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                                           const class GGS_symbolTableForBlockOptimization constin__5F_inSymbolTable,
                                                           const class GGS__5B_ipic_31__38_Block_5D_ constin__5F_inBlockList,
                                                           class GGS_StringSet & io__5F_ioReferencedBlockSet,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ipic18SequentialInstruction.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeInstruction (class cPtr_ipic_31__38_SequentialInstruction * inObject,
                                              const class GGS_symbolTableForBlockOptimization constin__5F_inSymbolTable,
                                              const class GGS_optimizeFlagStruct constin__5F_inOptimizeFlagStruct,
                                              const class GGS__5B_ipic_31__38_Block_5D_ constin__5F_inBlockList,
                                              const class GGS_LocatedString constin__5F_inBlockLabel,
                                              class GGS_Bool & out_outOptimizationDone,
                                              class GGS_String & io__5F_ioListFileContents,
                                              class GGS_ipic_31__38_SequentialInstruction & out_outOptimizedInstruction,
                                              class GGS_Bool & out_outNOPsubstitution,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[ipic18SequentialInstructionWithMinMax].enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInstructionReferencedLabels (const class GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ inObject,
                                                       const class GGS_symbolTableForBlockOptimization constin_inSymbolTable,
                                                       const class GGS__5B_ipic_31__38_Block_5D_ constin_inBlockList,
                                                       class GGS_StringSet & io_ioReferencedBlockSet,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @Bool.flagValue (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_flagValue (const class GGS_Bool & inObject,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @blockInstructionBlockMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_blockInstructionBlockMap final {

  public: DownEnumerator_blockInstructionBlockMap (const class GGS_blockInstructionBlockMap & inMap) ;

  public: ~ DownEnumerator_blockInstructionBlockMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_abstractBlockTerminationForBlockInstruction current_mBlockTerminaisonForBlockInstruction (LOCATION_ARGS) const ;

  public: class GGS_Location current_mEndOfBlock (LOCATION_ARGS) const ;

  public: class GGS_blockInstructionBlockMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInstructionBlockMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_blockInstructionBlockMap (const DownEnumerator_blockInstructionBlockMap &) = delete ;
  private: DownEnumerator_blockInstructionBlockMap & operator = (const DownEnumerator_blockInstructionBlockMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_blockInstructionBlockMap final {
  public: UpEnumerator_blockInstructionBlockMap (const class GGS_blockInstructionBlockMap & inMap)  ;

  public: ~ UpEnumerator_blockInstructionBlockMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_abstractBlockTerminationForBlockInstruction current_mBlockTerminaisonForBlockInstruction (LOCATION_ARGS) const ;
  public: class GGS_Location current_mEndOfBlock (LOCATION_ARGS) const ;
  public: class GGS_blockInstructionBlockMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInstructionBlockMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_blockInstructionBlockMap (const UpEnumerator_blockInstructionBlockMap &) = delete ;
  private: UpEnumerator_blockInstructionBlockMap & operator = (const UpEnumerator_blockInstructionBlockMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_blockInstructionBlockMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_blockInstructionBlockMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_blockInstructionBlockMap (void) ;

//--- Destructor
  public: ~ GGS_blockInstructionBlockMap (void) ;

//--- Handle copy
  public: GGS_blockInstructionBlockMap (const GGS_blockInstructionBlockMap & inSource) ;
  public: GGS_blockInstructionBlockMap & operator = (const GGS_blockInstructionBlockMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_blockInstructionBlockMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_blockInstructionBlockMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInstructionBlockMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockInstructionBlockMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument1,
                                 class GGS_abstractBlockTerminationForBlockInstruction constinArgument2,
                                 class GGS_Location constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMBlockTerminaisonForBlockInstructionForKey (class GGS_abstractBlockTerminationForBlockInstruction constinArgument0,
                                                                     class GGS_String constinArgument1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMEndOfBlockForKey (class GGS_Location constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument1,
                                 class GGS_abstractBlockTerminationForBlockInstruction & outArgument2,
                                 class GGS_Location & outArgument3,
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
  public: class GGS_blockInstructionBlockMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_blockInstructionBlockMap ;
  friend class DownEnumerator_blockInstructionBlockMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractBlockTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractBlockTerminationForBlockInstruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractBlockTerminationForBlockInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractBlockTerminationForBlockInstruction (const class cPtr_abstractBlockTerminationForBlockInstruction * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractBlockTerminationForBlockInstruction init (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractBlockTerminationForBlockInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @blockInstructionBlockMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_blockInstructionBlockMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_abstractBlockTerminationForBlockInstruction mProperty_mBlockTerminaisonForBlockInstruction ;
  public: inline GGS_abstractBlockTerminationForBlockInstruction readProperty_mBlockTerminaisonForBlockInstruction (void) const {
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
  public: GGS_blockInstructionBlockMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMBlockTerminaisonForBlockInstruction (const GGS_abstractBlockTerminationForBlockInstruction & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlockTerminaisonForBlockInstruction = inValue ;
  }

  public: inline void setter_setMEndOfBlock (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBlock = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_blockInstructionBlockMap_2D_element (const GGS_LocatedString & in_lkey,
                                                   const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                   const GGS_abstractBlockTerminationForBlockInstruction & in_mBlockTerminaisonForBlockInstruction,
                                                   const GGS_Location & in_mEndOfBlock) ;

//--------------------------------- Copy constructor
  public: GGS_blockInstructionBlockMap_2D_element (const GGS_blockInstructionBlockMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_blockInstructionBlockMap_2D_element & operator = (const GGS_blockInstructionBlockMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockInstructionBlockMap_2D_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                               const class GGS_abstractBlockTerminationForBlockInstruction & inOperand2,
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
// Phase 1: blockInstructionBlockMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_blockInstructionBlockMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_blockInstructionBlockMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_blockInstructionBlockMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_blockInstructionBlockMap_2D_element_3F_ (const GGS_blockInstructionBlockMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_blockInstructionBlockMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_blockInstructionBlockMap_2D_element unwrappedValue (void) const {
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
// Phase 2: pointer class for @abstractBlockTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractBlockTerminationForBlockInstruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractBlockTerminationForBlockInstruction_init (Compiler * inCompiler) ;


//--- Extension proc addVisitedBlocks
  public: virtual void method_addVisitedBlocks (class GGS_StringSet & arg_ioVisitedBlockSet,
           const class GGS_blockInstructionBlockMap arg_inBlockMap,
           const class GGS_String arg_inCurrentBlockName,
           const class GGS_U_33__32_ arg_inInitialBlockSetting,
           class GGS_blockInitialBankSelectionMap & arg_ioBlockInitialBankSelectionMap,
           class GGS_Bool & arg_ioContinuesInSequence,
           class GGS_Bool & arg_ioContinueAccessibilityExploration,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc generateBlock
  public: virtual void method_generateBlock (const class GGS_U_33__32_ arg_inAccessBankSplitOffset,
           const class GGS_U_33__32_ arg_inCurrentBank,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_ipic_31__38_Block_5D_ & arg_ioGeneratedBlockList,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_String arg_inLabelForBlock,
           class GGS_ipic_31__38_AbstractBlockTerminator & arg_outTerminator,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_abstractBlockTerminationForBlockInstruction (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @blockInitialBankSelectionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_blockInitialBankSelectionMap final {

  public: DownEnumerator_blockInitialBankSelectionMap (const class GGS_blockInitialBankSelectionMap & inMap) ;

  public: ~ DownEnumerator_blockInitialBankSelectionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mInitialBankSelection (LOCATION_ARGS) const ;

  public: class GGS_String current_mSourceBlock (LOCATION_ARGS) const ;

  public: class GGS_blockInitialBankSelectionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInitialBankSelectionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_blockInitialBankSelectionMap (const DownEnumerator_blockInitialBankSelectionMap &) = delete ;
  private: DownEnumerator_blockInitialBankSelectionMap & operator = (const DownEnumerator_blockInitialBankSelectionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_blockInitialBankSelectionMap final {
  public: UpEnumerator_blockInitialBankSelectionMap (const class GGS_blockInitialBankSelectionMap & inMap)  ;

  public: ~ UpEnumerator_blockInitialBankSelectionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mInitialBankSelection (LOCATION_ARGS) const ;
  public: class GGS_String current_mSourceBlock (LOCATION_ARGS) const ;
  public: class GGS_blockInitialBankSelectionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInitialBankSelectionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_blockInitialBankSelectionMap (const UpEnumerator_blockInitialBankSelectionMap &) = delete ;
  private: UpEnumerator_blockInitialBankSelectionMap & operator = (const UpEnumerator_blockInitialBankSelectionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_blockInitialBankSelectionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_blockInitialBankSelectionMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_blockInitialBankSelectionMap (void) ;

//--- Destructor
  public: ~ GGS_blockInitialBankSelectionMap (void) ;

//--- Handle copy
  public: GGS_blockInitialBankSelectionMap (const GGS_blockInitialBankSelectionMap & inSource) ;
  public: GGS_blockInitialBankSelectionMap & operator = (const GGS_blockInitialBankSelectionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_blockInitialBankSelectionMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_blockInitialBankSelectionMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_blockInitialBankSelectionMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockInitialBankSelectionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_String constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInitialBankSelectionForKey (class GGS_U_33__32_ constinArgument0,
                                                      class GGS_String constinArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMSourceBlockForKey (class GGS_String constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_String & outArgument2,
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
  public: class GGS_blockInitialBankSelectionMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_blockInitialBankSelectionMap ;
  friend class DownEnumerator_blockInitialBankSelectionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @blockInitialBankSelectionMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_blockInitialBankSelectionMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mInitialBankSelection ;
  public: inline GGS_U_33__32_ readProperty_mInitialBankSelection (void) const {
    return mProperty_mInitialBankSelection ;
  }

  public: GGS_String mProperty_mSourceBlock ;
  public: inline GGS_String readProperty_mSourceBlock (void) const {
    return mProperty_mSourceBlock ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_blockInitialBankSelectionMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMInitialBankSelection (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInitialBankSelection = inValue ;
  }

  public: inline void setter_setMSourceBlock (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSourceBlock = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_blockInitialBankSelectionMap_2D_element (const GGS_LocatedString & in_lkey,
                                                       const GGS_U_33__32_ & in_mInitialBankSelection,
                                                       const GGS_String & in_mSourceBlock) ;

//--------------------------------- Copy constructor
  public: GGS_blockInitialBankSelectionMap_2D_element (const GGS_blockInitialBankSelectionMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_blockInitialBankSelectionMap_2D_element & operator = (const GGS_blockInitialBankSelectionMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_blockInitialBankSelectionMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS_U_33__32_ & inOperand1,
                                                                               const class GGS_String & inOperand2,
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
// Phase 1: blockInitialBankSelectionMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_blockInitialBankSelectionMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_blockInitialBankSelectionMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_blockInitialBankSelectionMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_blockInitialBankSelectionMap_2D_element_3F_ (const GGS_blockInitialBankSelectionMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_blockInitialBankSelectionMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_blockInitialBankSelectionMap_2D_element unwrappedValue (void) const {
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
// Phase 1: [dataElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_dataElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_dataElement_5D_ (const class GGS__5B_dataElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_dataElement_5D_ (const DownEnumerator__5B_dataElement_5D_ &) = delete ;
  private: DownEnumerator__5B_dataElement_5D_ & operator = (const DownEnumerator__5B_dataElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_dataElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_dataElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_dataElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_dataElement_5D_ (const class GGS__5B_dataElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_dataElement_5D_ (const UpEnumerator__5B_dataElement_5D_ &) = delete ;
  private: UpEnumerator__5B_dataElement_5D_ & operator = (const UpEnumerator__5B_dataElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_dataElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_dataElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_dataElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_dataElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_dataElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_dataElement_5D_ (const GGS__5B_dataElement_5D_ & inSource) ;
  public: GGS__5B_dataElement_5D_ & operator = (const GGS__5B_dataElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_dataElement_5D_ ;
 friend class DownEnumerator__5B_dataElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_dataElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_dataElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_dataElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_dataElement_5D_ add_operation (const GGS__5B_dataElement_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_dataElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_dataElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_dataElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_dataElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_dataElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_dataElement getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_dataElement getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_dataElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_dataElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_dataElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_dataElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_dataElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [immediatLocatedExpression] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_immediatLocatedExpression_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_immediatLocatedExpression_5D_ (const class GGS__5B_immediatLocatedExpression_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_immediatLocatedExpression_5D_ (const DownEnumerator__5B_immediatLocatedExpression_5D_ &) = delete ;
  private: DownEnumerator__5B_immediatLocatedExpression_5D_ & operator = (const DownEnumerator__5B_immediatLocatedExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_immediatLocatedExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_immediatLocatedExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_immediatLocatedExpression_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_immediatLocatedExpression_5D_ (const class GGS__5B_immediatLocatedExpression_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_immediatLocatedExpression_5D_ (const UpEnumerator__5B_immediatLocatedExpression_5D_ &) = delete ;
  private: UpEnumerator__5B_immediatLocatedExpression_5D_ & operator = (const UpEnumerator__5B_immediatLocatedExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_immediatLocatedExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_immediatLocatedExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_immediatLocatedExpression_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_immediatLocatedExpression> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_immediatLocatedExpression_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_immediatLocatedExpression_5D_ (const GGS__5B_immediatLocatedExpression_5D_ & inSource) ;
  public: GGS__5B_immediatLocatedExpression_5D_ & operator = (const GGS__5B_immediatLocatedExpression_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_immediatLocatedExpression_5D_ ;
 friend class DownEnumerator__5B_immediatLocatedExpression_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_immediatLocatedExpression_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_immediatLocatedExpression_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_immediatLocatedExpression & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_immediatLocatedExpression_5D_ add_operation (const GGS__5B_immediatLocatedExpression_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_immediatLocatedExpression constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_immediatLocatedExpression constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_immediatLocatedExpression & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_immediatLocatedExpression & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_immediatLocatedExpression & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_immediatLocatedExpression getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_immediatLocatedExpression getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatLocatedExpression_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatLocatedExpression_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatLocatedExpression_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_immediatLocatedExpression readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_immediatLocatedExpression inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @dataElement struct
//--------------------------------------------------------------------------------------------------

class GGS_dataElement final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mDataName ;
  public: inline GGS_LocatedString readProperty_mDataName (void) const {
    return mProperty_mDataName ;
  }

  public: GGS__5B_immediatLocatedExpression_5D_ mProperty_mValueList ;
  public: inline GGS__5B_immediatLocatedExpression_5D_ readProperty_mValueList (void) const {
    return mProperty_mValueList ;
  }

  public: GGS_Bool mProperty_mIsByteList ;
  public: inline GGS_Bool readProperty_mIsByteList (void) const {
    return mProperty_mIsByteList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_dataElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDataName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDataName = inValue ;
  }

  public: inline void setter_setMValueList (const GGS__5B_immediatLocatedExpression_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValueList = inValue ;
  }

  public: inline void setter_setMIsByteList (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsByteList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_dataElement (const GGS_LocatedString & in_mDataName,
                           const GGS__5B_immediatLocatedExpression_5D_ & in_mValueList,
                           const GGS_Bool & in_mIsByteList) ;

//--------------------------------- Copy constructor
  public: GGS_dataElement (const GGS_dataElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_dataElement & operator = (const GGS_dataElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_dataElement init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                   const class GGS__5B_immediatLocatedExpression_5D_ & inOperand1,
                                                   const class GGS_Bool & inOperand2,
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
// Phase 1: [pic18RoutineDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ (const class GGS__5B_pic_31__38_RoutineDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ (const DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ & operator = (const DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_RoutineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_RoutineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ (const class GGS__5B_pic_31__38_RoutineDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ (const UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ & operator = (const UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_RoutineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_RoutineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_pic_31__38_RoutineDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_pic_31__38_RoutineDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_pic_31__38_RoutineDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_pic_31__38_RoutineDefinition_5D_ (const GGS__5B_pic_31__38_RoutineDefinition_5D_ & inSource) ;
  public: GGS__5B_pic_31__38_RoutineDefinition_5D_ & operator = (const GGS__5B_pic_31__38_RoutineDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ ;
 friend class DownEnumerator__5B_pic_31__38_RoutineDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_pic_31__38_RoutineDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_pic_31__38_RoutineDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_pic_31__38_RoutineDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_pic_31__38_RoutineDefinition_5D_ add_operation (const GGS__5B_pic_31__38_RoutineDefinition_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_pic_31__38_RoutineDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_pic_31__38_RoutineDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_pic_31__38_RoutineDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_pic_31__38_RoutineDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_pic_31__38_RoutineDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_RoutineDefinition getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_RoutineDefinition getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_RoutineDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_RoutineDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_RoutineDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_RoutineDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_pic_31__38_RoutineDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18RoutineDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_RoutineDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mRoutineName ;
  public: inline GGS_LocatedString readProperty_mRoutineName (void) const {
    return mProperty_mRoutineName ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mRequiredBank ;
  public: inline GGS_LocatedU_33__32_ readProperty_mRequiredBank (void) const {
    return mProperty_mRequiredBank ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mReturnedBank ;
  public: inline GGS_LocatedU_33__32_ readProperty_mReturnedBank (void) const {
    return mProperty_mReturnedBank ;
  }

  public: GGS_Bool mProperty_mPreservesBank ;
  public: inline GGS_Bool readProperty_mPreservesBank (void) const {
    return mProperty_mPreservesBank ;
  }

  public: GGS_Bool mProperty_mIsNoReturn ;
  public: inline GGS_Bool readProperty_mIsNoReturn (void) const {
    return mProperty_mIsNoReturn ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfRoutineLocation ;
  public: inline GGS_Location readProperty_mEndOfRoutineLocation (void) const {
    return mProperty_mEndOfRoutineLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_RoutineDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRoutineName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineName = inValue ;
  }

  public: inline void setter_setMRequiredBank (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRequiredBank = inValue ;
  }

  public: inline void setter_setMReturnedBank (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedBank = inValue ;
  }

  public: inline void setter_setMPreservesBank (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPreservesBank = inValue ;
  }

  public: inline void setter_setMIsNoReturn (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsNoReturn = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfRoutineLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfRoutineLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38_RoutineDefinition (const GGS_LocatedString & in_mRoutineName,
                                            const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                            const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                            const GGS_Bool & in_mPreservesBank,
                                            const GGS_Bool & in_mIsNoReturn,
                                            const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                            const GGS_Location & in_mEndOfRoutineLocation) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38_RoutineDefinition (const GGS_pic_31__38_RoutineDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38_RoutineDefinition & operator = (const GGS_pic_31__38_RoutineDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_RoutineDefinition init_21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                    const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                    const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                    const class GGS_Bool & inOperand3,
                                                                                    const class GGS_Bool & inOperand4,
                                                                                    const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand5,
                                                                                    const class GGS_Location & inOperand6,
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
// Phase 1: [pic18InterruptDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ (const class GGS__5B_pic_31__38_InterruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ (const DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ & operator = (const DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_InterruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_InterruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ (const class GGS__5B_pic_31__38_InterruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ (const UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ & operator = (const UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_pic_31__38_InterruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_pic_31__38_InterruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_pic_31__38_InterruptDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_pic_31__38_InterruptDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_pic_31__38_InterruptDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_pic_31__38_InterruptDefinition_5D_ (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & inSource) ;
  public: GGS__5B_pic_31__38_InterruptDefinition_5D_ & operator = (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ ;
 friend class DownEnumerator__5B_pic_31__38_InterruptDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_pic_31__38_InterruptDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_pic_31__38_InterruptDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_pic_31__38_InterruptDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_pic_31__38_InterruptDefinition_5D_ add_operation (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & inOperand,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_pic_31__38_InterruptDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_pic_31__38_InterruptDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_pic_31__38_InterruptDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_pic_31__38_InterruptDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_pic_31__38_InterruptDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_InterruptDefinition getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_pic_31__38_InterruptDefinition getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_InterruptDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_InterruptDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_InterruptDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                           const class GGS_U_33__32_ & constinOperand1,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_pic_31__38_InterruptDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_pic_31__38_InterruptDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @pic18InterruptDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_pic_31__38_InterruptDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mInterruptName ;
  public: inline GGS_LocatedString readProperty_mInterruptName (void) const {
    return mProperty_mInterruptName ;
  }

  public: GGS_Bool mProperty_mFastReturn ;
  public: inline GGS_Bool readProperty_mFastReturn (void) const {
    return mProperty_mFastReturn ;
  }

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfInterruptLocation ;
  public: inline GGS_Location readProperty_mEndOfInterruptLocation (void) const {
    return mProperty_mEndOfInterruptLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_pic_31__38_InterruptDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInterruptName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInterruptName = inValue ;
  }

  public: inline void setter_setMFastReturn (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFastReturn = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfInterruptLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfInterruptLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_pic_31__38_InterruptDefinition (const GGS_LocatedString & in_mInterruptName,
                                              const GGS_Bool & in_mFastReturn,
                                              const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                              const GGS_Location & in_mEndOfInterruptLocation) ;

//--------------------------------- Copy constructor
  public: GGS_pic_31__38_InterruptDefinition (const GGS_pic_31__38_InterruptDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_pic_31__38_InterruptDefinition & operator = (const GGS_pic_31__38_InterruptDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_pic_31__38_InterruptDefinition init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS_Bool & inOperand1,
                                                                          const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand2,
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

