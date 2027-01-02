#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: DeclaredByteMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_DeclaredByteMap final {

  public: DownEnumerator_DeclaredByteMap (const class GGS_DeclaredByteMap & inMap) ;

  public: ~ DownEnumerator_DeclaredByteMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_DeclaredByteMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredByteMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_DeclaredByteMap (const DownEnumerator_DeclaredByteMap &) = delete ;
  private: DownEnumerator_DeclaredByteMap & operator = (const DownEnumerator_DeclaredByteMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_DeclaredByteMap final {
  public: UpEnumerator_DeclaredByteMap (const class GGS_DeclaredByteMap & inMap)  ;

  public: ~ UpEnumerator_DeclaredByteMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_DeclaredByteMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredByteMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_DeclaredByteMap (const UpEnumerator_DeclaredByteMap &) = delete ;
  private: UpEnumerator_DeclaredByteMap & operator = (const UpEnumerator_DeclaredByteMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_DeclaredByteMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_DeclaredByteMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_DeclaredByteMap (void) ;

//--- Destructor
  public: ~ GGS_DeclaredByteMap (void) ;

//--- Handle copy
  public: GGS_DeclaredByteMap (const GGS_DeclaredByteMap & inSource) ;
  public: GGS_DeclaredByteMap & operator = (const GGS_DeclaredByteMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_DeclaredByteMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_DeclaredByteMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredByteMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DeclaredByteMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_DeclaredByteMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_DeclaredByteMap ;
  friend class DownEnumerator_DeclaredByteMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: DeclaredByteMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_DeclaredByteMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_DeclaredByteMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_DeclaredByteMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_DeclaredByteMap_5F_element (const GGS_DeclaredByteMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_DeclaredByteMap_5F_element & operator = (const GGS_DeclaredByteMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DeclaredByteMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: DeclaredByteMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_DeclaredByteMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_DeclaredByteMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_DeclaredByteMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_DeclaredByteMap_5F_element_3F_ (const GGS_DeclaredByteMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_DeclaredByteMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_DeclaredByteMap_5F_element unwrappedValue (void) const {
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
// Phase 1: RegisterTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_RegisterTable final {

  public: DownEnumerator_RegisterTable (const class GGS_RegisterTable & inMap) ;

  public: ~ DownEnumerator_RegisterTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ current_mRegisterAddressList (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSize (LOCATION_ARGS) const ;

  public: class GGS_BitSliceTable current_mBitSliceTable (LOCATION_ARGS) const ;

  public: class GGS_String current_mBitDefinitionString (LOCATION_ARGS) const ;

  public: class GGS_RegisterProtection current_mProtection (LOCATION_ARGS) const ;

  public: class GGS_RegisterTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RegisterTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_RegisterTable (const DownEnumerator_RegisterTable &) = delete ;
  private: DownEnumerator_RegisterTable & operator = (const DownEnumerator_RegisterTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_RegisterTable final {
  public: UpEnumerator_RegisterTable (const class GGS_RegisterTable & inMap)  ;

  public: ~ UpEnumerator_RegisterTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_U_33__32__5D_ current_mRegisterAddressList (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSize (LOCATION_ARGS) const ;
  public: class GGS_BitSliceTable current_mBitSliceTable (LOCATION_ARGS) const ;
  public: class GGS_String current_mBitDefinitionString (LOCATION_ARGS) const ;
  public: class GGS_RegisterProtection current_mProtection (LOCATION_ARGS) const ;
  public: class GGS_RegisterTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RegisterTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_RegisterTable (const UpEnumerator_RegisterTable &) = delete ;
  private: UpEnumerator_RegisterTable & operator = (const UpEnumerator_RegisterTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_RegisterTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_RegisterTable_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_RegisterTable (void) ;

//--- Destructor
  public: ~ GGS_RegisterTable (void) ;

//--- Handle copy
  public: GGS_RegisterTable (const GGS_RegisterTable & inSource) ;
  public: GGS_RegisterTable & operator = (const GGS_RegisterTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_RegisterTable_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_RegisterTable_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RegisterTable_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RegisterTable init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_U_33__32__5D_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 class GGS_BitSliceTable constinArgument3,
                                 class GGS_String constinArgument4,
                                 class GGS_RegisterProtection constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMBitDefinitionStringForKey (class GGS_String constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMBitSliceTableForKey (class GGS_BitSliceTable constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMProtectionForKey (class GGS_RegisterProtection constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegisterAddressListForKey (class GGS__5B_U_33__32__5D_ constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMSizeForKey (class GGS_U_33__32_ constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_U_33__32__5D_ & outArgument1,
                                 class GGS_U_33__32_ & outArgument2,
                                 class GGS_BitSliceTable & outArgument3,
                                 class GGS_String & outArgument4,
                                 class GGS_RegisterProtection & outArgument5,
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
  public: class GGS_RegisterTable_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_RegisterTable ;
  friend class DownEnumerator_RegisterTable ;

} ;

//--------------------------------------------------------------------------------------------------
//   enum RegisterProtection (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_RegisterProtection final {
//--------------------------------- Default constructor
  public: GGS_RegisterProtection (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_publicRegister = 1,
    enum_protectedRegister = 2,
    enum_privateRegister = 3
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
  public: static class GGS_RegisterProtection class_func_privateRegister (LOCATION_ARGS) ;

  public: static class GGS_RegisterProtection class_func_protectedRegister (LOCATION_ARGS) ;

  public: static class GGS_RegisterProtection class_func_publicRegister (LOCATION_ARGS) ;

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
// Phase 1: BitSliceTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_BitSliceTable final {

  public: DownEnumerator_BitSliceTable (const class GGS_BitSliceTable & inMap) ;

  public: ~ DownEnumerator_BitSliceTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSliceIndex (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSliceSize (LOCATION_ARGS) const ;

  public: class GGS_BitSliceTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BitSliceTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_BitSliceTable (const DownEnumerator_BitSliceTable &) = delete ;
  private: DownEnumerator_BitSliceTable & operator = (const DownEnumerator_BitSliceTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_BitSliceTable final {
  public: UpEnumerator_BitSliceTable (const class GGS_BitSliceTable & inMap)  ;

  public: ~ UpEnumerator_BitSliceTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSliceIndex (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSliceSize (LOCATION_ARGS) const ;
  public: class GGS_BitSliceTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BitSliceTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_BitSliceTable (const UpEnumerator_BitSliceTable &) = delete ;
  private: UpEnumerator_BitSliceTable & operator = (const UpEnumerator_BitSliceTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_BitSliceTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_BitSliceTable_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_BitSliceTable (void) ;

//--- Destructor
  public: ~ GGS_BitSliceTable (void) ;

//--- Handle copy
  public: GGS_BitSliceTable (const GGS_BitSliceTable & inSource) ;
  public: GGS_BitSliceTable & operator = (const GGS_BitSliceTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_BitSliceTable_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_BitSliceTable_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_BitSliceTable_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitSliceTable init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMSliceIndexForKey (class GGS_U_33__32_ constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMSliceSizeForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_BitSliceTable_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_BitSliceTable ;
  friend class DownEnumerator_BitSliceTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RegisterTable_element struct
//--------------------------------------------------------------------------------------------------

class GGS_RegisterTable_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_U_33__32__5D_ mProperty_mRegisterAddressList ;
  public: inline GGS__5B_U_33__32__5D_ readProperty_mRegisterAddressList (void) const {
    return mProperty_mRegisterAddressList ;
  }

  public: GGS_U_33__32_ mProperty_mSize ;
  public: inline GGS_U_33__32_ readProperty_mSize (void) const {
    return mProperty_mSize ;
  }

  public: GGS_BitSliceTable mProperty_mBitSliceTable ;
  public: inline GGS_BitSliceTable readProperty_mBitSliceTable (void) const {
    return mProperty_mBitSliceTable ;
  }

  public: GGS_String mProperty_mBitDefinitionString ;
  public: inline GGS_String readProperty_mBitDefinitionString (void) const {
    return mProperty_mBitDefinitionString ;
  }

  public: GGS_RegisterProtection mProperty_mProtection ;
  public: inline GGS_RegisterProtection readProperty_mProtection (void) const {
    return mProperty_mProtection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RegisterTable_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRegisterAddressList (const GGS__5B_U_33__32__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterAddressList = inValue ;
  }

  public: inline void setter_setMSize (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSize = inValue ;
  }

  public: inline void setter_setMBitSliceTable (const GGS_BitSliceTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBitSliceTable = inValue ;
  }

  public: inline void setter_setMBitDefinitionString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBitDefinitionString = inValue ;
  }

  public: inline void setter_setMProtection (const GGS_RegisterProtection & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProtection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RegisterTable_5F_element (const GGS_LocatedString & in_lkey,
                                        const GGS__5B_U_33__32__5D_ & in_mRegisterAddressList,
                                        const GGS_U_33__32_ & in_mSize,
                                        const GGS_BitSliceTable & in_mBitSliceTable,
                                        const GGS_String & in_mBitDefinitionString,
                                        const GGS_RegisterProtection & in_mProtection) ;

//--------------------------------- Copy constructor
  public: GGS_RegisterTable_5F_element (const GGS_RegisterTable_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RegisterTable_5F_element & operator = (const GGS_RegisterTable_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RegisterTable_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS__5B_U_33__32__5D_ & inOperand1,
                                                                            const class GGS_U_33__32_ & inOperand2,
                                                                            const class GGS_BitSliceTable & inOperand3,
                                                                            const class GGS_String & inOperand4,
                                                                            const class GGS_RegisterProtection & inOperand5,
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
// Phase 1: RegisterTable_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_RegisterTable_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_RegisterTable_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_RegisterTable_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_RegisterTable_5F_element_3F_ (const GGS_RegisterTable_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_RegisterTable_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_RegisterTable_5F_element unwrappedValue (void) const {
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
// Phase 1: BitSliceTable_element struct
//--------------------------------------------------------------------------------------------------

class GGS_BitSliceTable_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mSliceIndex ;
  public: inline GGS_U_33__32_ readProperty_mSliceIndex (void) const {
    return mProperty_mSliceIndex ;
  }

  public: GGS_U_33__32_ mProperty_mSliceSize ;
  public: inline GGS_U_33__32_ readProperty_mSliceSize (void) const {
    return mProperty_mSliceSize ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_BitSliceTable_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMSliceIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSliceIndex = inValue ;
  }

  public: inline void setter_setMSliceSize (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSliceSize = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_BitSliceTable_5F_element (const GGS_LocatedString & in_lkey,
                                        const GGS_U_33__32_ & in_mSliceIndex,
                                        const GGS_U_33__32_ & in_mSliceSize) ;

//--------------------------------- Copy constructor
  public: GGS_BitSliceTable_5F_element (const GGS_BitSliceTable_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_BitSliceTable_5F_element & operator = (const GGS_BitSliceTable_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitSliceTable_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: BitSliceTable_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_BitSliceTable_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_BitSliceTable_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_BitSliceTable_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_BitSliceTable_5F_element_3F_ (const GGS_BitSliceTable_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_BitSliceTable_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_BitSliceTable_5F_element unwrappedValue (void) const {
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
//   Extension proc RegisterTable.checkPrivateAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkPrivateAccess (const class GGS_RegisterTable inObject,
                                         const class GGS_LocatedString constin_inKey,
                                         const class GGS_Bool constin_inWriteAccess,
                                         const class GGS_RegisterProtection constin_inRegisterProtection,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RamBankTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_RamBankTable final {

  public: DownEnumerator_RamBankTable (const class GGS_RamBankTable & inMap) ;

  public: ~ DownEnumerator_RamBankTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mFirstAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mFirstFreeAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mLastAddressPlusOne (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ current_mMirrorOffsetList (LOCATION_ARGS) const ;

  public: class GGS_RamBankTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RamBankTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_RamBankTable (const DownEnumerator_RamBankTable &) = delete ;
  private: DownEnumerator_RamBankTable & operator = (const DownEnumerator_RamBankTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_RamBankTable final {
  public: UpEnumerator_RamBankTable (const class GGS_RamBankTable & inMap)  ;

  public: ~ UpEnumerator_RamBankTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mFirstAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mFirstFreeAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mLastAddressPlusOne (LOCATION_ARGS) const ;
  public: class GGS__5B_U_33__32__5D_ current_mMirrorOffsetList (LOCATION_ARGS) const ;
  public: class GGS_RamBankTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RamBankTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_RamBankTable (const UpEnumerator_RamBankTable &) = delete ;
  private: UpEnumerator_RamBankTable & operator = (const UpEnumerator_RamBankTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_RamBankTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_RamBankTable_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_RamBankTable (void) ;

//--- Destructor
  public: ~ GGS_RamBankTable (void) ;

//--- Handle copy
  public: GGS_RamBankTable (const GGS_RamBankTable & inSource) ;
  public: GGS_RamBankTable & operator = (const GGS_RamBankTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_RamBankTable_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_RamBankTable_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RamBankTable_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RamBankTable init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 class GGS_U_33__32_ constinArgument3,
                                 class GGS__5B_U_33__32__5D_ constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFirstAddressForKey (class GGS_U_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMFirstFreeAddressForKey (class GGS_U_33__32_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMLastAddressPlusOneForKey (class GGS_U_33__32_ constinArgument0,
                                                    class GGS_String constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setMMirrorOffsetListForKey (class GGS__5B_U_33__32__5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_U_33__32_ & outArgument2,
                                 class GGS_U_33__32_ & outArgument3,
                                 class GGS__5B_U_33__32__5D_ & outArgument4,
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
  public: class GGS_RamBankTable_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_RamBankTable ;
  friend class DownEnumerator_RamBankTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RamBankTable_element struct
//--------------------------------------------------------------------------------------------------

class GGS_RamBankTable_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mFirstAddress ;
  public: inline GGS_U_33__32_ readProperty_mFirstAddress (void) const {
    return mProperty_mFirstAddress ;
  }

  public: GGS_U_33__32_ mProperty_mFirstFreeAddress ;
  public: inline GGS_U_33__32_ readProperty_mFirstFreeAddress (void) const {
    return mProperty_mFirstFreeAddress ;
  }

  public: GGS_U_33__32_ mProperty_mLastAddressPlusOne ;
  public: inline GGS_U_33__32_ readProperty_mLastAddressPlusOne (void) const {
    return mProperty_mLastAddressPlusOne ;
  }

  public: GGS__5B_U_33__32__5D_ mProperty_mMirrorOffsetList ;
  public: inline GGS__5B_U_33__32__5D_ readProperty_mMirrorOffsetList (void) const {
    return mProperty_mMirrorOffsetList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RamBankTable_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFirstAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFirstAddress = inValue ;
  }

  public: inline void setter_setMFirstFreeAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFirstFreeAddress = inValue ;
  }

  public: inline void setter_setMLastAddressPlusOne (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLastAddressPlusOne = inValue ;
  }

  public: inline void setter_setMMirrorOffsetList (const GGS__5B_U_33__32__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMirrorOffsetList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RamBankTable_5F_element (const GGS_LocatedString & in_lkey,
                                       const GGS_U_33__32_ & in_mFirstAddress,
                                       const GGS_U_33__32_ & in_mFirstFreeAddress,
                                       const GGS_U_33__32_ & in_mLastAddressPlusOne,
                                       const GGS__5B_U_33__32__5D_ & in_mMirrorOffsetList) ;

//--------------------------------- Copy constructor
  public: GGS_RamBankTable_5F_element (const GGS_RamBankTable_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RamBankTable_5F_element & operator = (const GGS_RamBankTable_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RamBankTable_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                       const class GGS_U_33__32_ & inOperand1,
                                                                       const class GGS_U_33__32_ & inOperand2,
                                                                       const class GGS_U_33__32_ & inOperand3,
                                                                       const class GGS__5B_U_33__32__5D_ & inOperand4,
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
// Phase 1: RamBankTable_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_RamBankTable_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_RamBankTable_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_RamBankTable_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_RamBankTable_5F_element_3F_ (const GGS_RamBankTable_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_RamBankTable_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_RamBankTable_5F_element unwrappedValue (void) const {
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
//   enum ProcessorType (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_ProcessorType final {
//--------------------------------- Default constructor
  public: GGS_ProcessorType (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_pic_31__38__5F__36__30_ = 1,
    enum_pic_31__38__5F__38__30_ = 2,
    enum_midrange = 3,
    enum_baseline = 4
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
  public: static class GGS_ProcessorType class_func_baseline (LOCATION_ARGS) ;

  public: static class GGS_ProcessorType class_func_midrange (LOCATION_ARGS) ;

  public: static class GGS_ProcessorType class_func_pic_31__38__5F__36__30_ (LOCATION_ARGS) ;

  public: static class GGS_ProcessorType class_func_pic_31__38__5F__38__30_ (LOCATION_ARGS) ;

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
// Phase 1: IllegalMask struct
//--------------------------------------------------------------------------------------------------

class GGS_IllegalMask final {
//--------------------------------- Properties
  public: GGS_LocatedU_33__32_ mProperty_mIllegalValue ;
  public: inline GGS_LocatedU_33__32_ readProperty_mIllegalValue (void) const {
    return mProperty_mIllegalValue ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mIllegalMask ;
  public: inline GGS_LocatedU_33__32_ readProperty_mIllegalMask (void) const {
    return mProperty_mIllegalMask ;
  }

  public: GGS_LocatedString mProperty_mDescription ;
  public: inline GGS_LocatedString readProperty_mDescription (void) const {
    return mProperty_mDescription ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_IllegalMask (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMIllegalValue (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIllegalValue = inValue ;
  }

  public: inline void setter_setMIllegalMask (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIllegalMask = inValue ;
  }

  public: inline void setter_setMDescription (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDescription = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_IllegalMask (const GGS_LocatedU_33__32_ & in_mIllegalValue,
                           const GGS_LocatedU_33__32_ & in_mIllegalMask,
                           const GGS_LocatedString & in_mDescription) ;

//--------------------------------- Copy constructor
  public: GGS_IllegalMask (const GGS_IllegalMask & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_IllegalMask & operator = (const GGS_IllegalMask & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IllegalMask init_21__21__21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                                   const class GGS_LocatedU_33__32_ & inOperand1,
                                                   const class GGS_LocatedString & inOperand2,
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
// Phase 1: FieldSettingMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_FieldSettingMap final {

  public: DownEnumerator_FieldSettingMap (const class GGS_FieldSettingMap & inMap) ;

  public: ~ DownEnumerator_FieldSettingMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mValue (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mMask (LOCATION_ARGS) const ;

  public: class GGS_FieldSettingMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FieldSettingMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_FieldSettingMap (const DownEnumerator_FieldSettingMap &) = delete ;
  private: DownEnumerator_FieldSettingMap & operator = (const DownEnumerator_FieldSettingMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_FieldSettingMap final {
  public: UpEnumerator_FieldSettingMap (const class GGS_FieldSettingMap & inMap)  ;

  public: ~ UpEnumerator_FieldSettingMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mValue (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mMask (LOCATION_ARGS) const ;
  public: class GGS_FieldSettingMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FieldSettingMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_FieldSettingMap (const UpEnumerator_FieldSettingMap &) = delete ;
  private: UpEnumerator_FieldSettingMap & operator = (const UpEnumerator_FieldSettingMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_FieldSettingMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_FieldSettingMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_FieldSettingMap (void) ;

//--- Destructor
  public: ~ GGS_FieldSettingMap (void) ;

//--- Handle copy
  public: GGS_FieldSettingMap (const GGS_FieldSettingMap & inSource) ;
  public: GGS_FieldSettingMap & operator = (const GGS_FieldSettingMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_FieldSettingMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_FieldSettingMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FieldSettingMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FieldSettingMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMMaskForKey (class GGS_U_33__32_ constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMValueForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_FieldSettingMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_FieldSettingMap ;
  friend class DownEnumerator_FieldSettingMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: FieldSettingMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_FieldSettingMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mValue ;
  public: inline GGS_U_33__32_ readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

  public: GGS_U_33__32_ mProperty_mMask ;
  public: inline GGS_U_33__32_ readProperty_mMask (void) const {
    return mProperty_mMask ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FieldSettingMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMValue (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

  public: inline void setter_setMMask (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMask = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FieldSettingMap_5F_element (const GGS_LocatedString & in_lkey,
                                          const GGS_U_33__32_ & in_mValue,
                                          const GGS_U_33__32_ & in_mMask) ;

//--------------------------------- Copy constructor
  public: GGS_FieldSettingMap_5F_element (const GGS_FieldSettingMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FieldSettingMap_5F_element & operator = (const GGS_FieldSettingMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FieldSettingMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: FieldSettingMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_FieldSettingMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_FieldSettingMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FieldSettingMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FieldSettingMap_5F_element_3F_ (const GGS_FieldSettingMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FieldSettingMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FieldSettingMap_5F_element unwrappedValue (void) const {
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
// Phase 1: ConfigRegisterMaskMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ConfigRegisterMaskMap final {

  public: DownEnumerator_ConfigRegisterMaskMap (const class GGS_ConfigRegisterMaskMap & inMap) ;

  public: ~ DownEnumerator_ConfigRegisterMaskMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mMaskValue (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mDescription (LOCATION_ARGS) const ;

  public: class GGS_FieldSettingMap current_mFieldSettingMap (LOCATION_ARGS) const ;

  public: class GGS_ConfigRegisterMaskMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMaskMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ConfigRegisterMaskMap (const DownEnumerator_ConfigRegisterMaskMap &) = delete ;
  private: DownEnumerator_ConfigRegisterMaskMap & operator = (const DownEnumerator_ConfigRegisterMaskMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ConfigRegisterMaskMap final {
  public: UpEnumerator_ConfigRegisterMaskMap (const class GGS_ConfigRegisterMaskMap & inMap)  ;

  public: ~ UpEnumerator_ConfigRegisterMaskMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mMaskValue (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mDescription (LOCATION_ARGS) const ;
  public: class GGS_FieldSettingMap current_mFieldSettingMap (LOCATION_ARGS) const ;
  public: class GGS_ConfigRegisterMaskMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMaskMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ConfigRegisterMaskMap (const UpEnumerator_ConfigRegisterMaskMap &) = delete ;
  private: UpEnumerator_ConfigRegisterMaskMap & operator = (const UpEnumerator_ConfigRegisterMaskMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMaskMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ConfigRegisterMaskMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ConfigRegisterMaskMap (void) ;

//--- Destructor
  public: ~ GGS_ConfigRegisterMaskMap (void) ;

//--- Handle copy
  public: GGS_ConfigRegisterMaskMap (const GGS_ConfigRegisterMaskMap & inSource) ;
  public: GGS_ConfigRegisterMaskMap & operator = (const GGS_ConfigRegisterMaskMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ConfigRegisterMaskMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMaskMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMaskMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigRegisterMaskMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedString constinArgument2,
                                 class GGS_FieldSettingMap constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDescriptionForKey (class GGS_LocatedString constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMFieldSettingMapForKey (class GGS_FieldSettingMap constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMMaskValueForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ & outArgument1,
                                 class GGS_LocatedString & outArgument2,
                                 class GGS_FieldSettingMap & outArgument3,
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
  public: class GGS_ConfigRegisterMaskMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ConfigRegisterMaskMap ;
  friend class DownEnumerator_ConfigRegisterMaskMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConfigRegisterMaskMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMaskMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mMaskValue ;
  public: inline GGS_LocatedU_33__32_ readProperty_mMaskValue (void) const {
    return mProperty_mMaskValue ;
  }

  public: GGS_LocatedString mProperty_mDescription ;
  public: inline GGS_LocatedString readProperty_mDescription (void) const {
    return mProperty_mDescription ;
  }

  public: GGS_FieldSettingMap mProperty_mFieldSettingMap ;
  public: inline GGS_FieldSettingMap readProperty_mFieldSettingMap (void) const {
    return mProperty_mFieldSettingMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConfigRegisterMaskMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMMaskValue (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMaskValue = inValue ;
  }

  public: inline void setter_setMDescription (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDescription = inValue ;
  }

  public: inline void setter_setMFieldSettingMap (const GGS_FieldSettingMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFieldSettingMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConfigRegisterMaskMap_5F_element (const GGS_LocatedString & in_lkey,
                                                const GGS_LocatedU_33__32_ & in_mMaskValue,
                                                const GGS_LocatedString & in_mDescription,
                                                const GGS_FieldSettingMap & in_mFieldSettingMap) ;

//--------------------------------- Copy constructor
  public: GGS_ConfigRegisterMaskMap_5F_element (const GGS_ConfigRegisterMaskMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConfigRegisterMaskMap_5F_element & operator = (const GGS_ConfigRegisterMaskMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigRegisterMaskMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS_FieldSettingMap & inOperand3,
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
// Phase 1: ConfigRegisterMaskMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMaskMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ConfigRegisterMaskMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ConfigRegisterMaskMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ConfigRegisterMaskMap_5F_element_3F_ (const GGS_ConfigRegisterMaskMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ConfigRegisterMaskMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ConfigRegisterMaskMap_5F_element unwrappedValue (void) const {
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
// Phase 1: [IllegalMask] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_IllegalMask_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_IllegalMask_5D_ (const class GGS__5B_IllegalMask_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_IllegalMask_5D_ (const DownEnumerator__5B_IllegalMask_5D_ &) = delete ;
  private: DownEnumerator__5B_IllegalMask_5D_ & operator = (const DownEnumerator__5B_IllegalMask_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_IllegalMask current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_IllegalMask> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_IllegalMask_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_IllegalMask_5D_ (const class GGS__5B_IllegalMask_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_IllegalMask_5D_ (const UpEnumerator__5B_IllegalMask_5D_ &) = delete ;
  private: UpEnumerator__5B_IllegalMask_5D_ & operator = (const UpEnumerator__5B_IllegalMask_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_IllegalMask current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_IllegalMask> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_IllegalMask_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_IllegalMask> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_IllegalMask_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_IllegalMask_5D_ (const GGS__5B_IllegalMask_5D_ & inSource) ;
  public: GGS__5B_IllegalMask_5D_ & operator = (const GGS__5B_IllegalMask_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_IllegalMask_5D_ ;
 friend class DownEnumerator__5B_IllegalMask_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_IllegalMask_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_IllegalMask_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_IllegalMask & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_IllegalMask_5D_ add_operation (const GGS__5B_IllegalMask_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_IllegalMask constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_IllegalMask constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_IllegalMask & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_IllegalMask & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_IllegalMask & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_IllegalMask getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_IllegalMask getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IllegalMask_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IllegalMask_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IllegalMask_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_IllegalMask readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_IllegalMask inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConfigRegisterMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ConfigRegisterMap final {

  public: DownEnumerator_ConfigRegisterMap (const class GGS_ConfigRegisterMap & inMap) ;

  public: ~ DownEnumerator_ConfigRegisterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRegisterWidth (LOCATION_ARGS) const ;

  public: class GGS_ConfigRegisterMaskMap current_mConfigRegisterMaskMap (LOCATION_ARGS) const ;

  public: class GGS__5B_IllegalMask_5D_ current_mIllegalMaskList (LOCATION_ARGS) const ;

  public: class GGS_ConfigRegisterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ConfigRegisterMap (const DownEnumerator_ConfigRegisterMap &) = delete ;
  private: DownEnumerator_ConfigRegisterMap & operator = (const DownEnumerator_ConfigRegisterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ConfigRegisterMap final {
  public: UpEnumerator_ConfigRegisterMap (const class GGS_ConfigRegisterMap & inMap)  ;

  public: ~ UpEnumerator_ConfigRegisterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRegisterWidth (LOCATION_ARGS) const ;
  public: class GGS_ConfigRegisterMaskMap current_mConfigRegisterMaskMap (LOCATION_ARGS) const ;
  public: class GGS__5B_IllegalMask_5D_ current_mIllegalMaskList (LOCATION_ARGS) const ;
  public: class GGS_ConfigRegisterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ConfigRegisterMap (const UpEnumerator_ConfigRegisterMap &) = delete ;
  private: UpEnumerator_ConfigRegisterMap & operator = (const UpEnumerator_ConfigRegisterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ConfigRegisterMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ConfigRegisterMap (void) ;

//--- Destructor
  public: ~ GGS_ConfigRegisterMap (void) ;

//--- Handle copy
  public: GGS_ConfigRegisterMap (const GGS_ConfigRegisterMap & inSource) ;
  public: GGS_ConfigRegisterMap & operator = (const GGS_ConfigRegisterMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ConfigRegisterMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConfigRegisterMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigRegisterMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_ConfigRegisterMaskMap constinArgument3,
                                 class GGS__5B_IllegalMask_5D_ constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMConfigRegisterMaskMapForKey (class GGS_ConfigRegisterMaskMap constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMIllegalMaskListForKey (class GGS__5B_IllegalMask_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegisterAddressForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegisterWidthForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ & outArgument1,
                                 class GGS_LocatedU_33__32_ & outArgument2,
                                 class GGS_ConfigRegisterMaskMap & outArgument3,
                                 class GGS__5B_IllegalMask_5D_ & outArgument4,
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
  public: class GGS_ConfigRegisterMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ConfigRegisterMap ;
  friend class DownEnumerator_ConfigRegisterMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConfigRegisterMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mRegisterAddress ;
  public: inline GGS_LocatedU_33__32_ readProperty_mRegisterAddress (void) const {
    return mProperty_mRegisterAddress ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mRegisterWidth ;
  public: inline GGS_LocatedU_33__32_ readProperty_mRegisterWidth (void) const {
    return mProperty_mRegisterWidth ;
  }

  public: GGS_ConfigRegisterMaskMap mProperty_mConfigRegisterMaskMap ;
  public: inline GGS_ConfigRegisterMaskMap readProperty_mConfigRegisterMaskMap (void) const {
    return mProperty_mConfigRegisterMaskMap ;
  }

  public: GGS__5B_IllegalMask_5D_ mProperty_mIllegalMaskList ;
  public: inline GGS__5B_IllegalMask_5D_ readProperty_mIllegalMaskList (void) const {
    return mProperty_mIllegalMaskList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConfigRegisterMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRegisterAddress (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterAddress = inValue ;
  }

  public: inline void setter_setMRegisterWidth (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterWidth = inValue ;
  }

  public: inline void setter_setMConfigRegisterMaskMap (const GGS_ConfigRegisterMaskMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigRegisterMaskMap = inValue ;
  }

  public: inline void setter_setMIllegalMaskList (const GGS__5B_IllegalMask_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIllegalMaskList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConfigRegisterMap_5F_element (const GGS_LocatedString & in_lkey,
                                            const GGS_LocatedU_33__32_ & in_mRegisterAddress,
                                            const GGS_LocatedU_33__32_ & in_mRegisterWidth,
                                            const GGS_ConfigRegisterMaskMap & in_mConfigRegisterMaskMap,
                                            const GGS__5B_IllegalMask_5D_ & in_mIllegalMaskList) ;

//--------------------------------- Copy constructor
  public: GGS_ConfigRegisterMap_5F_element (const GGS_ConfigRegisterMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConfigRegisterMap_5F_element & operator = (const GGS_ConfigRegisterMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigRegisterMap_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                                            const class GGS_LocatedU_33__32_ & inOperand2,
                                                                            const class GGS_ConfigRegisterMaskMap & inOperand3,
                                                                            const class GGS__5B_IllegalMask_5D_ & inOperand4,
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
// Phase 1: ConfigRegisterMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ConfigRegisterMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ConfigRegisterMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ConfigRegisterMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ConfigRegisterMap_5F_element_3F_ (const GGS_ConfigRegisterMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ConfigRegisterMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ConfigRegisterMap_5F_element unwrappedValue (void) const {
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
// Phase 1: PiccoloDeviceModel struct
//--------------------------------------------------------------------------------------------------

class GGS_PiccoloDeviceModel final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mDeviceName ;
  public: inline GGS_LocatedString readProperty_mDeviceName (void) const {
    return mProperty_mDeviceName ;
  }

  public: GGS_ProcessorType mProperty_mProcessorType ;
  public: inline GGS_ProcessorType readProperty_mProcessorType (void) const {
    return mProperty_mProcessorType ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mRomSize ;
  public: inline GGS_LocatedU_33__32_ readProperty_mRomSize (void) const {
    return mProperty_mRomSize ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mBankCount ;
  public: inline GGS_LocatedU_33__32_ readProperty_mBankCount (void) const {
    return mProperty_mBankCount ;
  }

  public: GGS_RegisterTable mProperty_mRegisterTable ;
  public: inline GGS_RegisterTable readProperty_mRegisterTable (void) const {
    return mProperty_mRegisterTable ;
  }

  public: GGS_RamBankTable mProperty_mRamBankTable ;
  public: inline GGS_RamBankTable readProperty_mRamBankTable (void) const {
    return mProperty_mRamBankTable ;
  }

  public: GGS_U_33__32_ mProperty_mEepromSize ;
  public: inline GGS_U_33__32_ readProperty_mEepromSize (void) const {
    return mProperty_mEepromSize ;
  }

  public: GGS_U_33__32_ mProperty_mEepromAddress ;
  public: inline GGS_U_33__32_ readProperty_mEepromAddress (void) const {
    return mProperty_mEepromAddress ;
  }

  public: GGS_ConfigRegisterMap mProperty_mConfigRegisterMap ;
  public: inline GGS_ConfigRegisterMap readProperty_mConfigRegisterMap (void) const {
    return mProperty_mConfigRegisterMap ;
  }

  public: GGS_String mProperty_mSharedBankName ;
  public: inline GGS_String readProperty_mSharedBankName (void) const {
    return mProperty_mSharedBankName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PiccoloDeviceModel (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDeviceName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeviceName = inValue ;
  }

  public: inline void setter_setMProcessorType (const GGS_ProcessorType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProcessorType = inValue ;
  }

  public: inline void setter_setMRomSize (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRomSize = inValue ;
  }

  public: inline void setter_setMBankCount (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBankCount = inValue ;
  }

  public: inline void setter_setMRegisterTable (const GGS_RegisterTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterTable = inValue ;
  }

  public: inline void setter_setMRamBankTable (const GGS_RamBankTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRamBankTable = inValue ;
  }

  public: inline void setter_setMEepromSize (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEepromSize = inValue ;
  }

  public: inline void setter_setMEepromAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEepromAddress = inValue ;
  }

  public: inline void setter_setMConfigRegisterMap (const GGS_ConfigRegisterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigRegisterMap = inValue ;
  }

  public: inline void setter_setMSharedBankName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSharedBankName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PiccoloDeviceModel (const GGS_LocatedString & in_mDeviceName,
                                  const GGS_ProcessorType & in_mProcessorType,
                                  const GGS_LocatedU_33__32_ & in_mRomSize,
                                  const GGS_LocatedU_33__32_ & in_mBankCount,
                                  const GGS_RegisterTable & in_mRegisterTable,
                                  const GGS_RamBankTable & in_mRamBankTable,
                                  const GGS_U_33__32_ & in_mEepromSize,
                                  const GGS_U_33__32_ & in_mEepromAddress,
                                  const GGS_ConfigRegisterMap & in_mConfigRegisterMap,
                                  const GGS_String & in_mSharedBankName) ;

//--------------------------------- Copy constructor
  public: GGS_PiccoloDeviceModel (const GGS_PiccoloDeviceModel & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PiccoloDeviceModel & operator = (const GGS_PiccoloDeviceModel & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PiccoloDeviceModel init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                      const class GGS_ProcessorType & inOperand1,
                                                                                      const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                      const class GGS_LocatedU_33__32_ & inOperand3,
                                                                                      const class GGS_RegisterTable & inOperand4,
                                                                                      const class GGS_RamBankTable & inOperand5,
                                                                                      const class GGS_U_33__32_ & inOperand6,
                                                                                      const class GGS_U_33__32_ & inOperand7,
                                                                                      const class GGS_ConfigRegisterMap & inOperand8,
                                                                                      const class GGS_String & inOperand9,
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
//  Extension func U32.x4String (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_x_34_String (const class GGS_U_33__32_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConstantMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ConstantMap final {

  public: DownEnumerator_ConstantMap (const class GGS_ConstantMap & inMap) ;

  public: ~ DownEnumerator_ConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ current_mValue (LOCATION_ARGS) const ;

  public: class GGS_ConstantMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ConstantMap (const DownEnumerator_ConstantMap &) = delete ;
  private: DownEnumerator_ConstantMap & operator = (const DownEnumerator_ConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ConstantMap final {
  public: UpEnumerator_ConstantMap (const class GGS_ConstantMap & inMap)  ;

  public: ~ UpEnumerator_ConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_S_36__34_ current_mValue (LOCATION_ARGS) const ;
  public: class GGS_ConstantMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ConstantMap (const UpEnumerator_ConstantMap &) = delete ;
  private: UpEnumerator_ConstantMap & operator = (const UpEnumerator_ConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ConstantMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ConstantMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ConstantMap (void) ;

//--- Destructor
  public: ~ GGS_ConstantMap (void) ;

//--- Handle copy
  public: GGS_ConstantMap (const GGS_ConstantMap & inSource) ;
  public: GGS_ConstantMap & operator = (const GGS_ConstantMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ConstantMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ConstantMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConstantMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_S_36__34_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMValueForKey (class GGS_S_36__34_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_S_36__34_ & outArgument1,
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
  public: class GGS_ConstantMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ConstantMap ;
  friend class DownEnumerator_ConstantMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConstantMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ConstantMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_S_36__34_ mProperty_mValue ;
  public: inline GGS_S_36__34_ readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConstantMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMValue (const GGS_S_36__34_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConstantMap_5F_element (const GGS_LocatedString & in_lkey,
                                      const GGS_S_36__34_ & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_ConstantMap_5F_element (const GGS_ConstantMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConstantMap_5F_element & operator = (const GGS_ConstantMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConstantMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS_S_36__34_ & inOperand1,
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
// Phase 1: ConstantMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ConstantMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ConstantMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ConstantMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ConstantMap_5F_element_3F_ (const GGS_ConstantMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ConstantMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ConstantMap_5F_element unwrappedValue (void) const {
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
// Phase 1: RoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_RoutineMap final {

  public: DownEnumerator_RoutineMap (const class GGS_RoutineMap & inMap) ;

  public: ~ DownEnumerator_RoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;

  public: class GGS_RoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_RoutineMap (const DownEnumerator_RoutineMap &) = delete ;
  private: DownEnumerator_RoutineMap & operator = (const DownEnumerator_RoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_RoutineMap final {
  public: UpEnumerator_RoutineMap (const class GGS_RoutineMap & inMap)  ;

  public: ~ UpEnumerator_RoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;
  public: class GGS_RoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_RoutineMap (const UpEnumerator_RoutineMap &) = delete ;
  private: UpEnumerator_RoutineMap & operator = (const UpEnumerator_RoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_RoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_RoutineMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_RoutineMap (void) ;

//--- Destructor
  public: ~ GGS_RoutineMap (void) ;

//--- Handle copy
  public: GGS_RoutineMap (const GGS_RoutineMap & inSource) ;
  public: GGS_RoutineMap & operator = (const GGS_RoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_RoutineMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_RoutineMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_Bool constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 class GGS_U_33__32_ constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsNoReturnForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMPreservesBankForKey (class GGS_Bool constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMRequiredBankForKey (class GGS_U_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedBankForKey (class GGS_U_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_Bool & outArgument1,
                                 class GGS_U_33__32_ & outArgument2,
                                 class GGS_U_33__32_ & outArgument3,
                                 class GGS_Bool & outArgument4,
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
  public: class GGS_RoutineMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_RoutineMap ;
  friend class DownEnumerator_RoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RoutineMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_RoutineMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_Bool mProperty_mIsNoReturn ;
  public: inline GGS_Bool readProperty_mIsNoReturn (void) const {
    return mProperty_mIsNoReturn ;
  }

  public: GGS_U_33__32_ mProperty_mRequiredBank ;
  public: inline GGS_U_33__32_ readProperty_mRequiredBank (void) const {
    return mProperty_mRequiredBank ;
  }

  public: GGS_U_33__32_ mProperty_mReturnedBank ;
  public: inline GGS_U_33__32_ readProperty_mReturnedBank (void) const {
    return mProperty_mReturnedBank ;
  }

  public: GGS_Bool mProperty_mPreservesBank ;
  public: inline GGS_Bool readProperty_mPreservesBank (void) const {
    return mProperty_mPreservesBank ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RoutineMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIsNoReturn (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsNoReturn = inValue ;
  }

  public: inline void setter_setMRequiredBank (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRequiredBank = inValue ;
  }

  public: inline void setter_setMReturnedBank (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedBank = inValue ;
  }

  public: inline void setter_setMPreservesBank (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPreservesBank = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RoutineMap_5F_element (const GGS_LocatedString & in_lkey,
                                     const GGS_Bool & in_mIsNoReturn,
                                     const GGS_U_33__32_ & in_mRequiredBank,
                                     const GGS_U_33__32_ & in_mReturnedBank,
                                     const GGS_Bool & in_mPreservesBank) ;

//--------------------------------- Copy constructor
  public: GGS_RoutineMap_5F_element (const GGS_RoutineMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RoutineMap_5F_element & operator = (const GGS_RoutineMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineMap_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS_Bool & inOperand1,
                                                                     const class GGS_U_33__32_ & inOperand2,
                                                                     const class GGS_U_33__32_ & inOperand3,
                                                                     const class GGS_Bool & inOperand4,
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
// Phase 1: RoutineMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_RoutineMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_RoutineMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_RoutineMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_RoutineMap_5F_element_3F_ (const GGS_RoutineMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_RoutineMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_RoutineMap_5F_element unwrappedValue (void) const {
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
//   enum RoutineKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_RoutineKind final {
//--------------------------------- Default constructor
  public: GGS_RoutineKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_regularRoutine = 1,
    enum_noReturnRoutine = 2,
    enum_interruptRoutine = 3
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
  public: static class GGS_RoutineKind class_func_interruptRoutine (LOCATION_ARGS) ;

  public: static class GGS_RoutineKind class_func_noReturnRoutine (LOCATION_ARGS) ;

  public: static class GGS_RoutineKind class_func_regularRoutine (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RoutineKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: SymbolTableForOptimizations map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_SymbolTableForOptimizations final {

  public: DownEnumerator_SymbolTableForOptimizations (const class GGS_SymbolTableForOptimizations & inMap) ;

  public: ~ DownEnumerator_SymbolTableForOptimizations (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mDefinitionLineIndex (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsDeletable (LOCATION_ARGS) const ;

  public: class GGS_SymbolTableForOptimizations_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForOptimizations_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_SymbolTableForOptimizations (const DownEnumerator_SymbolTableForOptimizations &) = delete ;
  private: DownEnumerator_SymbolTableForOptimizations & operator = (const DownEnumerator_SymbolTableForOptimizations &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SymbolTableForOptimizations final {
  public: UpEnumerator_SymbolTableForOptimizations (const class GGS_SymbolTableForOptimizations & inMap)  ;

  public: ~ UpEnumerator_SymbolTableForOptimizations (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mDefinitionLineIndex (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsDeletable (LOCATION_ARGS) const ;
  public: class GGS_SymbolTableForOptimizations_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForOptimizations_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_SymbolTableForOptimizations (const UpEnumerator_SymbolTableForOptimizations &) = delete ;
  private: UpEnumerator_SymbolTableForOptimizations & operator = (const UpEnumerator_SymbolTableForOptimizations &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SymbolTableForOptimizations final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_SymbolTableForOptimizations_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_SymbolTableForOptimizations (void) ;

//--- Destructor
  public: ~ GGS_SymbolTableForOptimizations (void) ;

//--- Handle copy
  public: GGS_SymbolTableForOptimizations (const GGS_SymbolTableForOptimizations & inSource) ;
  public: GGS_SymbolTableForOptimizations & operator = (const GGS_SymbolTableForOptimizations & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_SymbolTableForOptimizations_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForOptimizations_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForOptimizations_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SymbolTableForOptimizations init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDefinitionLineIndexForKey (class GGS_U_33__32_ constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsDeletableForKey (class GGS_Bool constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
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
  public: class GGS_SymbolTableForOptimizations_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_SymbolTableForOptimizations ;
  friend class DownEnumerator_SymbolTableForOptimizations ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: SymbolTableForOptimizations_element struct
//--------------------------------------------------------------------------------------------------

class GGS_SymbolTableForOptimizations_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mDefinitionLineIndex ;
  public: inline GGS_U_33__32_ readProperty_mDefinitionLineIndex (void) const {
    return mProperty_mDefinitionLineIndex ;
  }

  public: GGS_Bool mProperty_mIsDeletable ;
  public: inline GGS_Bool readProperty_mIsDeletable (void) const {
    return mProperty_mIsDeletable ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SymbolTableForOptimizations_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMDefinitionLineIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefinitionLineIndex = inValue ;
  }

  public: inline void setter_setMIsDeletable (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsDeletable = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SymbolTableForOptimizations_5F_element (const GGS_LocatedString & in_lkey,
                                                      const GGS_U_33__32_ & in_mDefinitionLineIndex,
                                                      const GGS_Bool & in_mIsDeletable) ;

//--------------------------------- Copy constructor
  public: GGS_SymbolTableForOptimizations_5F_element (const GGS_SymbolTableForOptimizations_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SymbolTableForOptimizations_5F_element & operator = (const GGS_SymbolTableForOptimizations_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SymbolTableForOptimizations_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: SymbolTableForOptimizations_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_SymbolTableForOptimizations_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_SymbolTableForOptimizations_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_SymbolTableForOptimizations_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_SymbolTableForOptimizations_5F_element_3F_ (const GGS_SymbolTableForOptimizations_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_SymbolTableForOptimizations_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_SymbolTableForOptimizations_5F_element unwrappedValue (void) const {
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
//   LEXIQUE  piccoloDevice_5F_lexique
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_piccoloDevice_5F_lexique : public cToken {
  public: utf32 mLexicalAttribute_charValue ;
  public: String mLexicalAttribute_identifierString ;
  public: String mLexicalAttribute_tokenString ;
  public: uint32_t mLexicalAttribute_uint_33__32_value ;

  public: cTokenFor_piccoloDevice_5F_lexique (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_piccoloDevice_5F_lexique : public Lexique {

//--- Constructors
  public: Lexique_piccoloDevice_5F_lexique (Compiler * inCallerCompiler,
                                            const String & inSourceFileName
                                            COMMA_LOCATION_ARGS) ;

  public: Lexique_piccoloDevice_5F_lexique (Compiler * inCallerCompiler,
                                            const String & inSourceString,
                                            const String & inStringForError
                                            COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_String_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_piccoloDevice_5F_lexique (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken_integer = 2 ;
  public: static const int32_t kToken_string = 3 ;
  public: static const int32_t kToken_comment = 4 ;
  public: static const int32_t kToken_controller = 5 ;
  public: static const int32_t kToken_processor = 6 ;
  public: static const int32_t kToken_romsize = 7 ;
  public: static const int32_t kToken_eepromsize = 8 ;
  public: static const int32_t kToken_bank = 9 ;
  public: static const int32_t kToken_unusedregister = 10 ;
  public: static const int32_t kToken_mirrorat = 11 ;
  public: static const int32_t kToken_ram = 12 ;
  public: static const int32_t kToken_register = 13 ;
  public: static const int32_t kToken_at = 14 ;
  public: static const int32_t kToken_to = 15 ;
  public: static const int32_t kToken_configuration = 16 ;
  public: static const int32_t kToken_width = 17 ;
  public: static const int32_t kToken_description = 18 ;
  public: static const int32_t kToken_mask = 19 ;
  public: static const int32_t kToken_illegal = 20 ;
  public: static const int32_t kToken_message = 21 ;
  public: static const int32_t kToken_setting = 22 ;
  public: static const int32_t kToken__3C_ = 23 ;
  public: static const int32_t kToken__3E_ = 24 ;
  public: static const int32_t kToken__2C_ = 25 ;
  public: static const int32_t kToken__2D_ = 26 ;
  public: static const int32_t kToken__2F_ = 27 ;
  public: static const int32_t kToken__3B_ = 28 ;
  public: static const int32_t kToken__3A_ = 29 ;
  public: static const int32_t kToken__5B_ = 30 ;
  public: static const int32_t kToken__5D_ = 31 ;
  public: static const int32_t kToken__7B_ = 32 ;
  public: static const int32_t kToken__7D_ = 33 ;

//--- Key words table 'controlKeyWordList'
  public: static int32_t search_into_controlKeyWordList (const String & inSearchedString) ;

//--- Key words table 'delimitorsList'
  public: static int32_t search_into_delimitorsList (const String & inSearchedString) ;


//--- Routines


//--- Assign from attribute
  public: GGS_LocatedChar synthetizedAttribute_charValue (void) const ;
  public: GGS_LocatedString synthetizedAttribute_identifierString (void) const ;
  public: GGS_LocatedString synthetizedAttribute_tokenString (void) const ;
  public: GGS_LocatedU_33__32_ synthetizedAttribute_uint_33__32_value (void) const ;


//--- Attribute access
  public: utf32 attributeValue_charValue (void) const ;
  public: String attributeValue_identifierString (void) const ;
  public: String attributeValue_tokenString (void) const ;
  public: uint32_t attributeValue_uint_33__32_value (void) const ;


//--- indexing keys

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_piccoloDevice_5F_lexique & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 33 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_piccoloDevice_5F_lexique & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_ImmediatExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatExpression (const class cPtr_ImmediatExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatExpression init (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void ImmediatExpression_init (Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_ImmediatExpression (Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: DeclarationInRam reference class
//--------------------------------------------------------------------------------------------------

class GGS_DeclarationInRam : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_DeclarationInRam (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DeclarationInRam (const class cPtr_DeclarationInRam * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DeclarationInRam init (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DeclarationInRam & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for DeclarationInRam class
//--------------------------------------------------------------------------------------------------

class cPtr_DeclarationInRam : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void DeclarationInRam_init (Compiler * inCompiler) ;


//--- Extension proc handleDeclaration
  public: virtual void method_handleDeclaration (const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_RamBankTable & arg_ioRamBank,
           class GGS_RegisterTable & arg_ioRegisterTable,
           const class GGS_LocatedString arg_inCurrentRamBank,
           class GGS_DeclaredByteMap & arg_ioDeclaredByteMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_DeclarationInRam (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ByteDeclarationInRam reference class
//--------------------------------------------------------------------------------------------------

class GGS_ByteDeclarationInRam : public GGS_DeclarationInRam {
//--------------------------------- Default constructor
  public: GGS_ByteDeclarationInRam (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ByteDeclarationInRam (const class cPtr_ByteDeclarationInRam * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mName (void) const ;

  public: class GGS_ImmediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS_BitSliceTable readProperty_mBitSliceTable (void) const ;

  public: class GGS_String readProperty_mBitDefinitionString (void) const ;

  public: class GGS_RegisterProtection readProperty_mProtection (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ByteDeclarationInRam init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_ImmediatExpression & inOperand1,
                                                                    const class GGS_BitSliceTable & inOperand2,
                                                                    const class GGS_String & inOperand3,
                                                                    const class GGS_RegisterProtection & inOperand4,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ByteDeclarationInRam & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ByteDeclarationInRam class
//--------------------------------------------------------------------------------------------------

class cPtr_ByteDeclarationInRam : public cPtr_DeclarationInRam {

//--------------------------------- Initializers
  public: void ByteDeclarationInRam_init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_ImmediatExpression & inOperand1,
                                                              const class GGS_BitSliceTable & inOperand2,
                                                              const class GGS_String & inOperand3,
                                                              const class GGS_RegisterProtection & inOperand4,
                                                              Compiler * inCompiler) ;


//--- Extension proc handleDeclaration
  public: virtual void method_handleDeclaration (const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_RamBankTable & arg_ioRamBank,
           class GGS_RegisterTable & arg_ioRegisterTable,
           const class GGS_LocatedString arg_inCurrentRamBank,
           class GGS_DeclaredByteMap & arg_ioDeclaredByteMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mName ;
  public: GGS_ImmediatExpression mProperty_mSizeExpression ;
  public: GGS_BitSliceTable mProperty_mBitSliceTable ;
  public: GGS_String mProperty_mBitDefinitionString ;
  public: GGS_RegisterProtection mProperty_mProtection ;


//--- Default constructor
  public: cPtr_ByteDeclarationInRam (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ByteDeclarationInRam (const GGS_LocatedString & in_mName,
                                     const GGS_ImmediatExpression & in_mSizeExpression,
                                     const GGS_BitSliceTable & in_mBitSliceTable,
                                     const GGS_String & in_mBitDefinitionString,
                                     const GGS_RegisterProtection & in_mProtection,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ByteDeclarationInRam" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [DeclarationInRam] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_DeclarationInRam_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_DeclarationInRam_5D_ (const class GGS__5B_DeclarationInRam_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_DeclarationInRam_5D_ (const DownEnumerator__5B_DeclarationInRam_5D_ &) = delete ;
  private: DownEnumerator__5B_DeclarationInRam_5D_ & operator = (const DownEnumerator__5B_DeclarationInRam_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_DeclarationInRam current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_DeclarationInRam> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_DeclarationInRam_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_DeclarationInRam_5D_ (const class GGS__5B_DeclarationInRam_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_DeclarationInRam_5D_ (const UpEnumerator__5B_DeclarationInRam_5D_ &) = delete ;
  private: UpEnumerator__5B_DeclarationInRam_5D_ & operator = (const UpEnumerator__5B_DeclarationInRam_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_DeclarationInRam current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_DeclarationInRam> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_DeclarationInRam_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_DeclarationInRam> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_DeclarationInRam_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_DeclarationInRam_5D_ (const GGS__5B_DeclarationInRam_5D_ & inSource) ;
  public: GGS__5B_DeclarationInRam_5D_ & operator = (const GGS__5B_DeclarationInRam_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_DeclarationInRam_5D_ ;
 friend class DownEnumerator__5B_DeclarationInRam_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_DeclarationInRam_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_DeclarationInRam_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_DeclarationInRam & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_DeclarationInRam_5D_ add_operation (const GGS__5B_DeclarationInRam_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_DeclarationInRam constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_DeclarationInRam constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_DeclarationInRam & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_DeclarationInRam & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_DeclarationInRam & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_DeclarationInRam getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_DeclarationInRam getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_DeclarationInRam_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_DeclarationInRam_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_DeclarationInRam_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_DeclarationInRam readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_DeclarationInRam inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: RamDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_RamDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mBankName ;
  public: inline GGS_LocatedString readProperty_mBankName (void) const {
    return mProperty_mBankName ;
  }

  public: GGS__5B_DeclarationInRam_5D_ mProperty_mDeclaration ;
  public: inline GGS__5B_DeclarationInRam_5D_ readProperty_mDeclaration (void) const {
    return mProperty_mDeclaration ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RamDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMBankName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBankName = inValue ;
  }

  public: inline void setter_setMDeclaration (const GGS__5B_DeclarationInRam_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclaration = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RamDefinition (const GGS_LocatedString & in_mBankName,
                             const GGS__5B_DeclarationInRam_5D_ & in_mDeclaration) ;

//--------------------------------- Copy constructor
  public: GGS_RamDefinition (const GGS_RamDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RamDefinition & operator = (const GGS_RamDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RamDefinition init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS__5B_DeclarationInRam_5D_ & inOperand1,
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
// Phase 1: ConfigSetting struct
//--------------------------------------------------------------------------------------------------

class GGS_ConfigSetting final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSettingName ;
  public: inline GGS_LocatedString readProperty_mSettingName (void) const {
    return mProperty_mSettingName ;
  }

  public: GGS_LocatedString mProperty_mSettingValue ;
  public: inline GGS_LocatedString readProperty_mSettingValue (void) const {
    return mProperty_mSettingValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConfigSetting (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSettingName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSettingName = inValue ;
  }

  public: inline void setter_setMSettingValue (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSettingValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConfigSetting (const GGS_LocatedString & in_mSettingName,
                             const GGS_LocatedString & in_mSettingValue) ;

//--------------------------------- Copy constructor
  public: GGS_ConfigSetting (const GGS_ConfigSetting & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConfigSetting & operator = (const GGS_ConfigSetting & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigSetting init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS_LocatedString & inOperand1,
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
// Phase 1: [ConfigSetting] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ConfigSetting_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ConfigSetting_5D_ (const class GGS__5B_ConfigSetting_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ConfigSetting_5D_ (const DownEnumerator__5B_ConfigSetting_5D_ &) = delete ;
  private: DownEnumerator__5B_ConfigSetting_5D_ & operator = (const DownEnumerator__5B_ConfigSetting_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ConfigSetting current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ConfigSetting> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ConfigSetting_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ConfigSetting_5D_ (const class GGS__5B_ConfigSetting_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ConfigSetting_5D_ (const UpEnumerator__5B_ConfigSetting_5D_ &) = delete ;
  private: UpEnumerator__5B_ConfigSetting_5D_ & operator = (const UpEnumerator__5B_ConfigSetting_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ConfigSetting current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ConfigSetting> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ConfigSetting_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ConfigSetting> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ConfigSetting_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ConfigSetting_5D_ (const GGS__5B_ConfigSetting_5D_ & inSource) ;
  public: GGS__5B_ConfigSetting_5D_ & operator = (const GGS__5B_ConfigSetting_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ConfigSetting_5D_ ;
 friend class DownEnumerator__5B_ConfigSetting_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ConfigSetting_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ConfigSetting_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ConfigSetting & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ConfigSetting_5D_ add_operation (const GGS__5B_ConfigSetting_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ConfigSetting constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ConfigSetting constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ConfigSetting & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ConfigSetting & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ConfigSetting & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ConfigSetting getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_ConfigSetting getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigSetting_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigSetting_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigSetting_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ConfigSetting readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ConfigSetting inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConfigDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_ConfigDefinition final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mDefinitionLocation ;
  public: inline GGS_Location readProperty_mDefinitionLocation (void) const {
    return mProperty_mDefinitionLocation ;
  }

  public: GGS__5B_ConfigSetting_5D_ mProperty_mSettingList ;
  public: inline GGS__5B_ConfigSetting_5D_ readProperty_mSettingList (void) const {
    return mProperty_mSettingList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConfigDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDefinitionLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefinitionLocation = inValue ;
  }

  public: inline void setter_setMSettingList (const GGS__5B_ConfigSetting_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSettingList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConfigDefinition (const GGS_Location & in_mDefinitionLocation,
                                const GGS__5B_ConfigSetting_5D_ & in_mSettingList) ;

//--------------------------------- Copy constructor
  public: GGS_ConfigDefinition (const GGS_ConfigDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConfigDefinition & operator = (const GGS_ConfigDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConfigDefinition init_21__21_ (const class GGS_Location & inOperand0,
                                                    const class GGS__5B_ConfigSetting_5D_ & inOperand1,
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
//   Abstract extension proc ImmediatExpression.eval
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_eval (class cPtr_ImmediatExpression * inObject,
                               const class GGS_RegisterTable constin_inRegisterTable,
                               const class GGS_ConstantMap constin_inConstantMap,
                               class GGS_S_36__34_ & out_outResult,
                               class GGS_StringSet & io_ioUsedRegisters,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatLocatedExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatLocatedExpression final {
//--------------------------------- Properties
  public: GGS_ImmediatExpression mProperty_mExpression ;
  public: inline GGS_ImmediatExpression readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

  public: GGS_Location mProperty_mErrorLocation ;
  public: inline GGS_Location readProperty_mErrorLocation (void) const {
    return mProperty_mErrorLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ImmediatLocatedExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMExpression (const GGS_ImmediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

  public: inline void setter_setMErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ImmediatLocatedExpression (const GGS_ImmediatExpression & in_mExpression,
                                         const GGS_Location & in_mErrorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_ImmediatLocatedExpression (const GGS_ImmediatLocatedExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ImmediatLocatedExpression & operator = (const GGS_ImmediatLocatedExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatLocatedExpression init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                             const class GGS_Location & inOperand1,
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
// Phase 1: ImmediatInteger reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatInteger : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatInteger (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatInteger (const class cPtr_ImmediatInteger * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatInteger init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatInteger & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatInteger class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatInteger : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatInteger_init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_ImmediatInteger (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatInteger (const GGS_LocatedU_33__32_ & in_mValue,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatInteger" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatAdd reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatAdd : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatAdd (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatAdd (const class cPtr_ImmediatAdd * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatAdd init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatAdd & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatAdd class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatAdd : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatAdd_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatAdd (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatAdd (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatAdd" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatSub reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatSub : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatSub (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatSub (const class cPtr_ImmediatSub * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatSub init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatSub & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatSub class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatSub : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatSub_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatSub (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatSub (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatSub" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatMul reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatMul : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatMul (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatMul (const class cPtr_ImmediatMul * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatMul init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatMul & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatMul class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatMul : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatMul_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatMul (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatMul (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatMul" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatDiv reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatDiv : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatDiv (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatDiv (const class cPtr_ImmediatDiv * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatDiv init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatDiv & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatDiv class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatDiv : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatDiv_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatDiv (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatDiv (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatDiv" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatMod reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatMod : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatMod (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatMod (const class cPtr_ImmediatMod * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatMod init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatMod & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatMod class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatMod : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatMod_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatMod (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatMod (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatMod" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatOr reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatOr : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatOr (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatOr (const class cPtr_ImmediatOr * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatOr init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                              const class GGS_ImmediatExpression & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatOr & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatOr class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatOr : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatOr_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                        const class GGS_ImmediatExpression & inOperand1,
                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatOr (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatOr (const GGS_ImmediatExpression & in_mLeftExpression,
                           const GGS_ImmediatExpression & in_mRightExpression,
                           Compiler * inCompiler
                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatOr" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatAnd reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatAnd : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatAnd (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatAnd (const class cPtr_ImmediatAnd * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatAnd init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatAnd & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatAnd class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatAnd : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatAnd_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatAnd (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatAnd (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatAnd" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatXor reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatXor : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatXor (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatXor (const class cPtr_ImmediatXor * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatXor init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatXor & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatXor class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatXor : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatXor_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                         const class GGS_ImmediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatXor (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatXor (const GGS_ImmediatExpression & in_mLeftExpression,
                            const GGS_ImmediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatXor" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatLeftShift reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatLeftShift : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatLeftShift (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatLeftShift (const class cPtr_ImmediatLeftShift * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatLeftShift init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                     const class GGS_ImmediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatLeftShift & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatLeftShift class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatLeftShift : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatLeftShift_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatLeftShift (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatLeftShift (const GGS_ImmediatExpression & in_mLeftExpression,
                                  const GGS_ImmediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatLeftShift" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatRightShift reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatRightShift : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatRightShift (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatRightShift (const class cPtr_ImmediatRightShift * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatRightShift init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                      const class GGS_ImmediatExpression & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatRightShift & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatRightShift class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatRightShift : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatRightShift_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                const class GGS_ImmediatExpression & inOperand1,
                                                Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatRightShift (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatRightShift (const GGS_ImmediatExpression & in_mLeftExpression,
                                   const GGS_ImmediatExpression & in_mRightExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatRightShift" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatEqualTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatEqualTest (const class cPtr_ImmediatEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatEqualTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                     const class GGS_ImmediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatEqualTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatEqualTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatEqualTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                  const GGS_ImmediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatNotEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatNotEqualTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatNotEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatNotEqualTest (const class cPtr_ImmediatNotEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatNotEqualTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                        const class GGS_ImmediatExpression & inOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatNotEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatNotEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatNotEqualTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatNotEqualTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                  const class GGS_ImmediatExpression & inOperand1,
                                                  Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatNotEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatNotEqualTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                     const GGS_ImmediatExpression & in_mRightExpression,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatNotEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatGreaterTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatGreaterTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatGreaterTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatGreaterTest (const class cPtr_ImmediatGreaterTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatGreaterTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                       const class GGS_ImmediatExpression & inOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatGreaterTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatGreaterTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatGreaterTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatGreaterTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                 const class GGS_ImmediatExpression & inOperand1,
                                                 Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatGreaterTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatGreaterTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                    const GGS_ImmediatExpression & in_mRightExpression,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatGreaterTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatGreaterOrEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatGreaterOrEqualTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatGreaterOrEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatGreaterOrEqualTest (const class cPtr_ImmediatGreaterOrEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatGreaterOrEqualTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                              const class GGS_ImmediatExpression & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatGreaterOrEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatGreaterOrEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatGreaterOrEqualTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatGreaterOrEqualTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                        const class GGS_ImmediatExpression & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatGreaterOrEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatGreaterOrEqualTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                           const GGS_ImmediatExpression & in_mRightExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatGreaterOrEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatLowerTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatLowerTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatLowerTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatLowerTest (const class cPtr_ImmediatLowerTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatLowerTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                     const class GGS_ImmediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatLowerTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatLowerTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatLowerTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatLowerTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                               const class GGS_ImmediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatLowerTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatLowerTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                  const GGS_ImmediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatLowerTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatLowerOrEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatLowerOrEqualTest : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatLowerOrEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatLowerOrEqualTest (const class cPtr_ImmediatLowerOrEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_ImmediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatLowerOrEqualTest init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                            const class GGS_ImmediatExpression & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatLowerOrEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatLowerOrEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatLowerOrEqualTest : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatLowerOrEqualTest_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                      const class GGS_ImmediatExpression & inOperand1,
                                                      Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mLeftExpression ;
  public: GGS_ImmediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ImmediatLowerOrEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatLowerOrEqualTest (const GGS_ImmediatExpression & in_mLeftExpression,
                                         const GGS_ImmediatExpression & in_mRightExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatLowerOrEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatNegate reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatNegate : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatNegate (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatNegate (const class cPtr_ImmediatNegate * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatNegate init_21_ (const class GGS_ImmediatExpression & inOperand0,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatNegate & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatNegate class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatNegate : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatNegate_init_21_ (const class GGS_ImmediatExpression & inOperand0,
                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mExpression ;


//--- Default constructor
  public: cPtr_ImmediatNegate (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatNegate (const GGS_ImmediatExpression & in_mExpression,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatNegate" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatComplement reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatComplement : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatComplement (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatComplement (const class cPtr_ImmediatComplement * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatComplement init_21_ (const class GGS_ImmediatExpression & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatComplement & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatComplement class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatComplement : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatComplement_init_21_ (const class GGS_ImmediatExpression & inOperand0,
                                            Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mExpression ;


//--- Default constructor
  public: cPtr_ImmediatComplement (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatComplement (const GGS_ImmediatExpression & in_mExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatComplement" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatSliceExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatSliceExpression final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSliceName ;
  public: inline GGS_LocatedString readProperty_mSliceName (void) const {
    return mProperty_mSliceName ;
  }

  public: GGS_ImmediatExpression mProperty_mExpression ;
  public: inline GGS_ImmediatExpression readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ImmediatSliceExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSliceName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSliceName = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_ImmediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ImmediatSliceExpression (const GGS_LocatedString & in_mSliceName,
                                       const GGS_ImmediatExpression & in_mExpression) ;

//--------------------------------- Copy constructor
  public: GGS_ImmediatSliceExpression (const GGS_ImmediatSliceExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ImmediatSliceExpression & operator = (const GGS_ImmediatSliceExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatSliceExpression init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                           const class GGS_ImmediatExpression & inOperand1,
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
// Phase 1: [ImmediatSliceExpression] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ImmediatSliceExpression_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ImmediatSliceExpression_5D_ (const class GGS__5B_ImmediatSliceExpression_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ImmediatSliceExpression_5D_ (const DownEnumerator__5B_ImmediatSliceExpression_5D_ &) = delete ;
  private: DownEnumerator__5B_ImmediatSliceExpression_5D_ & operator = (const DownEnumerator__5B_ImmediatSliceExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ImmediatSliceExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ImmediatSliceExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ImmediatSliceExpression_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ImmediatSliceExpression_5D_ (const class GGS__5B_ImmediatSliceExpression_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ImmediatSliceExpression_5D_ (const UpEnumerator__5B_ImmediatSliceExpression_5D_ &) = delete ;
  private: UpEnumerator__5B_ImmediatSliceExpression_5D_ & operator = (const UpEnumerator__5B_ImmediatSliceExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ImmediatSliceExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ImmediatSliceExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ImmediatSliceExpression_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ImmediatSliceExpression> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ImmediatSliceExpression_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ImmediatSliceExpression_5D_ (const GGS__5B_ImmediatSliceExpression_5D_ & inSource) ;
  public: GGS__5B_ImmediatSliceExpression_5D_ & operator = (const GGS__5B_ImmediatSliceExpression_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ImmediatSliceExpression_5D_ ;
 friend class DownEnumerator__5B_ImmediatSliceExpression_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ImmediatSliceExpression_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ImmediatSliceExpression_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ImmediatSliceExpression & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ImmediatSliceExpression_5D_ add_operation (const GGS__5B_ImmediatSliceExpression_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ImmediatSliceExpression constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ImmediatSliceExpression constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ImmediatSliceExpression & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ImmediatSliceExpression & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ImmediatSliceExpression & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ImmediatSliceExpression getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_ImmediatSliceExpression getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImmediatSliceExpression_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImmediatSliceExpression_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImmediatSliceExpression_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ImmediatSliceExpression readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ImmediatSliceExpression inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ImmediatSlice reference class
//--------------------------------------------------------------------------------------------------

class GGS_ImmediatSlice : public GGS_ImmediatExpression {
//--------------------------------- Default constructor
  public: GGS_ImmediatSlice (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ImmediatSlice (const class cPtr_ImmediatSlice * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mRegisterName (void) const ;

  public: class GGS__5B_ImmediatSliceExpression_5D_ readProperty_mSliceExpressionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImmediatSlice init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS__5B_ImmediatSliceExpression_5D_ & inOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ImmediatSlice & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for ImmediatSlice class
//--------------------------------------------------------------------------------------------------

class cPtr_ImmediatSlice : public cPtr_ImmediatExpression {

//--------------------------------- Initializers
  public: void ImmediatSlice_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                           const class GGS__5B_ImmediatSliceExpression_5D_ & inOperand1,
                                           Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mRegisterName ;
  public: GGS__5B_ImmediatSliceExpression_5D_ mProperty_mSliceExpressionList ;


//--- Default constructor
  public: cPtr_ImmediatSlice (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ImmediatSlice (const GGS_LocatedString & in_mRegisterName,
                              const GGS__5B_ImmediatSliceExpression_5D_ & in_mSliceExpressionList,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "ImmediatSlice" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: ConstantDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_ConstantDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mConstantName ;
  public: inline GGS_LocatedString readProperty_mConstantName (void) const {
    return mProperty_mConstantName ;
  }

  public: GGS_ImmediatExpression mProperty_mExpression ;
  public: inline GGS_ImmediatExpression readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConstantDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMConstantName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantName = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_ImmediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConstantDefinition (const GGS_LocatedString & in_mConstantName,
                                  const GGS_ImmediatExpression & in_mExpression) ;

//--------------------------------- Copy constructor
  public: GGS_ConstantDefinition (const GGS_ConstantDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConstantDefinition & operator = (const GGS_ConstantDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConstantDefinition init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                      const class GGS_ImmediatExpression & inOperand1,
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
// Phase 1: ActualConfigurationMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ActualConfigurationMap final {

  public: DownEnumerator_ActualConfigurationMap (const class GGS_ActualConfigurationMap & inMap) ;

  public: ~ DownEnumerator_ActualConfigurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRegisterValue (LOCATION_ARGS) const ;

  public: class GGS_ActualConfigurationMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ActualConfigurationMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ActualConfigurationMap (const DownEnumerator_ActualConfigurationMap &) = delete ;
  private: DownEnumerator_ActualConfigurationMap & operator = (const DownEnumerator_ActualConfigurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ActualConfigurationMap final {
  public: UpEnumerator_ActualConfigurationMap (const class GGS_ActualConfigurationMap & inMap)  ;

  public: ~ UpEnumerator_ActualConfigurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRegisterValue (LOCATION_ARGS) const ;
  public: class GGS_ActualConfigurationMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ActualConfigurationMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ActualConfigurationMap (const UpEnumerator_ActualConfigurationMap &) = delete ;
  private: UpEnumerator_ActualConfigurationMap & operator = (const UpEnumerator_ActualConfigurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ActualConfigurationMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ActualConfigurationMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ActualConfigurationMap (void) ;

//--- Destructor
  public: ~ GGS_ActualConfigurationMap (void) ;

//--- Handle copy
  public: GGS_ActualConfigurationMap (const GGS_ActualConfigurationMap & inSource) ;
  public: GGS_ActualConfigurationMap & operator = (const GGS_ActualConfigurationMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ActualConfigurationMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ActualConfigurationMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ActualConfigurationMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualConfigurationMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegisterAddressForKey (class GGS_U_33__32_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegisterValueForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_ActualConfigurationMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ActualConfigurationMap ;
  friend class DownEnumerator_ActualConfigurationMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ActualConfigurationMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ActualConfigurationMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mRegisterAddress ;
  public: inline GGS_U_33__32_ readProperty_mRegisterAddress (void) const {
    return mProperty_mRegisterAddress ;
  }

  public: GGS_U_33__32_ mProperty_mRegisterValue ;
  public: inline GGS_U_33__32_ readProperty_mRegisterValue (void) const {
    return mProperty_mRegisterValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ActualConfigurationMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRegisterAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterAddress = inValue ;
  }

  public: inline void setter_setMRegisterValue (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ActualConfigurationMap_5F_element (const GGS_LocatedString & in_lkey,
                                                 const GGS_U_33__32_ & in_mRegisterAddress,
                                                 const GGS_U_33__32_ & in_mRegisterValue) ;

//--------------------------------- Copy constructor
  public: GGS_ActualConfigurationMap_5F_element (const GGS_ActualConfigurationMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ActualConfigurationMap_5F_element & operator = (const GGS_ActualConfigurationMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualConfigurationMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ActualConfigurationMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ActualConfigurationMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ActualConfigurationMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ActualConfigurationMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ActualConfigurationMap_5F_element_3F_ (const GGS_ActualConfigurationMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ActualConfigurationMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ActualConfigurationMap_5F_element unwrappedValue (void) const {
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
// Phase 1: BitNumberExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_BitNumberExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_BitNumberExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BitNumberExpression (const class cPtr_BitNumberExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitNumberExpression init (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BitNumberExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for BitNumberExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_BitNumberExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void BitNumberExpression_init (Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_BitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_BitNumberExpression (Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: BitNumberLiteralExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_BitNumberLiteralExpression : public GGS_BitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_BitNumberLiteralExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BitNumberLiteralExpression (const class cPtr_BitNumberLiteralExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_ImmediatExpression readProperty_mBitNumberLiteralExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitNumberLiteralExpression init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                              const class GGS_Location & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BitNumberLiteralExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for BitNumberLiteralExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_BitNumberLiteralExpression : public cPtr_BitNumberExpression {

//--------------------------------- Initializers
  public: void BitNumberLiteralExpression_init_21__21_ (const class GGS_ImmediatExpression & inOperand0,
                                                        const class GGS_Location & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_BitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_ImmediatExpression mProperty_mBitNumberLiteralExpression ;
  public: GGS_Location mProperty_mEndOfExpression ;


//--- Default constructor
  public: cPtr_BitNumberLiteralExpression (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BitNumberLiteralExpression (const GGS_ImmediatExpression & in_mBitNumberLiteralExpression,
                                           const GGS_Location & in_mEndOfExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "BitNumberLiteralExpression" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: BitNumberLiteralValue reference class
//--------------------------------------------------------------------------------------------------

class GGS_BitNumberLiteralValue : public GGS_BitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_BitNumberLiteralValue (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BitNumberLiteralValue (const class cPtr_BitNumberLiteralValue * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mBitNumberLiteralValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitNumberLiteralValue init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BitNumberLiteralValue & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for BitNumberLiteralValue class
//--------------------------------------------------------------------------------------------------

class cPtr_BitNumberLiteralValue : public cPtr_BitNumberExpression {

//--------------------------------- Initializers
  public: void BitNumberLiteralValue_init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                               Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_BitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mBitNumberLiteralValue ;


//--- Default constructor
  public: cPtr_BitNumberLiteralValue (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BitNumberLiteralValue (const GGS_LocatedU_33__32_ & in_mBitNumberLiteralValue,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "BitNumberLiteralValue" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: BitNumberLabelValue reference class
//--------------------------------------------------------------------------------------------------

class GGS_BitNumberLabelValue : public GGS_BitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_BitNumberLabelValue (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BitNumberLabelValue (const class cPtr_BitNumberLabelValue * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mBitNumberLabelValue (void) const ;

  public: class GGS_LocatedU_33__32_ readProperty_mBitNumberIndexValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BitNumberLabelValue init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                       const class GGS_LocatedU_33__32_ & inOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BitNumberLabelValue & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for BitNumberLabelValue class
//--------------------------------------------------------------------------------------------------

class cPtr_BitNumberLabelValue : public cPtr_BitNumberExpression {

//--------------------------------- Initializers
  public: void BitNumberLabelValue_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS_LocatedU_33__32_ & inOperand1,
                                                 Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_BitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mBitNumberLabelValue ;
  public: GGS_LocatedU_33__32_ mProperty_mBitNumberIndexValue ;


//--- Default constructor
  public: cPtr_BitNumberLabelValue (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BitNumberLabelValue (const GGS_LocatedString & in_mBitNumberLabelValue,
                                    const GGS_LocatedU_33__32_ & in_mBitNumberIndexValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "BitNumberLabelValue" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: LabelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LabelMap final {

  public: DownEnumerator_LabelMap (const class GGS_LabelMap & inMap) ;

  public: ~ DownEnumerator_LabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LabelMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LabelMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LabelMap (const DownEnumerator_LabelMap &) = delete ;
  private: DownEnumerator_LabelMap & operator = (const DownEnumerator_LabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LabelMap final {
  public: UpEnumerator_LabelMap (const class GGS_LabelMap & inMap)  ;

  public: ~ UpEnumerator_LabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LabelMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LabelMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LabelMap (const UpEnumerator_LabelMap &) = delete ;
  private: UpEnumerator_LabelMap & operator = (const UpEnumerator_LabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LabelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LabelMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_LabelMap (void) ;

//--- Destructor
  public: ~ GGS_LabelMap (void) ;

//--- Handle copy
  public: GGS_LabelMap (const GGS_LabelMap & inSource) ;
  public: GGS_LabelMap & operator = (const GGS_LabelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LabelMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LabelMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LabelMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LabelMap init (LOCATION_ARGS) ;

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
  public: class GGS_LabelMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LabelMap ;
  friend class DownEnumerator_LabelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LabelMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_LabelMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LabelMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LabelMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_LabelMap_5F_element (const GGS_LabelMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LabelMap_5F_element & operator = (const GGS_LabelMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LabelMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: LabelMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_LabelMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_LabelMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LabelMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LabelMap_5F_element_3F_ (const GGS_LabelMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LabelMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LabelMap_5F_element unwrappedValue (void) const {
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
// Phase 1: Midrange_5F_intermediate_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction (const class cPtr_Midrange_5F_intermediate_5F_instruction * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction init (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_init (Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func isLABELorORG
  public: virtual class GGS_Bool getter_isLABELorORG (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func isNULL
  public: virtual class GGS_Bool getter_isNULL (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func isSkippingInstruction
  public: virtual class GGS_Bool getter_isSkippingInstruction (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc defineLabel
  public: virtual void method_defineLabel (class GGS_SymbolTableForOptimizations & arg__ioRoutineSymbolTable,
           const class GGS_U_33__32_ arg__inLineIndex,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_Midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_Midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc setCurrentAddress
  public: virtual void method_setCurrentAddress (class GGS_U_33__32_ & arg_ioCurrentAddress,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties



//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [Midrange_instruction] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Midrange_5F_instruction_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Midrange_5F_instruction_5D_ (const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Midrange_5F_instruction_5D_ (const DownEnumerator__5B_Midrange_5F_instruction_5D_ &) = delete ;
  private: DownEnumerator__5B_Midrange_5F_instruction_5D_ & operator = (const DownEnumerator__5B_Midrange_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Midrange_5F_instruction_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Midrange_5F_instruction_5D_ (const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Midrange_5F_instruction_5D_ (const UpEnumerator__5B_Midrange_5F_instruction_5D_ &) = delete ;
  private: UpEnumerator__5B_Midrange_5F_instruction_5D_ & operator = (const UpEnumerator__5B_Midrange_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Midrange_5F_instruction_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Midrange_5F_instruction> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Midrange_5F_instruction_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Midrange_5F_instruction_5D_ (const GGS__5B_Midrange_5F_instruction_5D_ & inSource) ;
  public: GGS__5B_Midrange_5F_instruction_5D_ & operator = (const GGS__5B_Midrange_5F_instruction_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Midrange_5F_instruction_5D_ ;
 friend class DownEnumerator__5B_Midrange_5F_instruction_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Midrange_5F_instruction_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Midrange_5F_instruction_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Midrange_5F_instruction & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Midrange_5F_instruction_5D_ add_operation (const GGS__5B_Midrange_5F_instruction_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Midrange_5F_instruction constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Midrange_5F_instruction constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Midrange_5F_instruction & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Midrange_5F_instruction & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Midrange_5F_instruction & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_instruction getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_instruction getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_instruction_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_instruction_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_instruction_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Midrange_5F_instruction readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Midrange_5F_instruction inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_instruction (const class cPtr_Midrange_5F_instruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_instruction init_21_ (const class GGS_Location & inOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_instruction class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_instruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void Midrange_5F_instruction_init_21_ (const class GGS_Location & inOperand0,
                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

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
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc instructionUsesGOTOorCALL
  public: virtual void method_instructionUsesGOTOorCALL (class GGS_Bool & arg__ioUsesGOTOorCALL,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_Midrange_5F_instruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_instruction (const GGS_Location & in_mInstructionLocation,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [Midrange_interruptDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ (const class GGS__5B_Midrange_5F_interruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ (const DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ & operator = (const DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_interruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_interruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ (const class GGS__5B_Midrange_5F_interruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ (const UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ & operator = (const UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_interruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_interruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Midrange_5F_interruptDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Midrange_5F_interruptDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Midrange_5F_interruptDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Midrange_5F_interruptDefinition_5D_ (const GGS__5B_Midrange_5F_interruptDefinition_5D_ & inSource) ;
  public: GGS__5B_Midrange_5F_interruptDefinition_5D_ & operator = (const GGS__5B_Midrange_5F_interruptDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ ;
 friend class DownEnumerator__5B_Midrange_5F_interruptDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Midrange_5F_interruptDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Midrange_5F_interruptDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Midrange_5F_interruptDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Midrange_5F_interruptDefinition_5D_ add_operation (const GGS__5B_Midrange_5F_interruptDefinition_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Midrange_5F_interruptDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Midrange_5F_interruptDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Midrange_5F_interruptDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Midrange_5F_interruptDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Midrange_5F_interruptDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_interruptDefinition getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_interruptDefinition getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_interruptDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_interruptDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_interruptDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Midrange_5F_interruptDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Midrange_5F_interruptDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_interruptDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_interruptDefinition final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mInterruptLocation ;
  public: inline GGS_Location readProperty_mInterruptLocation (void) const {
    return mProperty_mInterruptLocation ;
  }

  public: GGS__5B_Midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_LocatedString mProperty_mFirstSaveRegister ;
  public: inline GGS_LocatedString readProperty_mFirstSaveRegister (void) const {
    return mProperty_mFirstSaveRegister ;
  }

  public: GGS_LocatedString mProperty_mSecondSaveRegister ;
  public: inline GGS_LocatedString readProperty_mSecondSaveRegister (void) const {
    return mProperty_mSecondSaveRegister ;
  }

  public: GGS_Location mProperty_mEndOfInterruptLocation ;
  public: inline GGS_Location readProperty_mEndOfInterruptLocation (void) const {
    return mProperty_mEndOfInterruptLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_interruptDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInterruptLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInterruptLocation = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_Midrange_5F_instruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMFirstSaveRegister (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFirstSaveRegister = inValue ;
  }

  public: inline void setter_setMSecondSaveRegister (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSecondSaveRegister = inValue ;
  }

  public: inline void setter_setMEndOfInterruptLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfInterruptLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Midrange_5F_interruptDefinition (const GGS_Location & in_mInterruptLocation,
                                               const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                               const GGS_LocatedString & in_mFirstSaveRegister,
                                               const GGS_LocatedString & in_mSecondSaveRegister,
                                               const GGS_Location & in_mEndOfInterruptLocation) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_interruptDefinition (const GGS_Midrange_5F_interruptDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_interruptDefinition & operator = (const GGS_Midrange_5F_interruptDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_interruptDefinition init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand1,
                                                                               const class GGS_LocatedString & inOperand2,
                                                                               const class GGS_LocatedString & inOperand3,
                                                                               const class GGS_Location & inOperand4,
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
// Phase 1: [Midrange_routineDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ (const class GGS__5B_Midrange_5F_routineDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ (const DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ & operator = (const DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_routineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_routineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ (const class GGS__5B_Midrange_5F_routineDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ (const UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ & operator = (const UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_routineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_routineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Midrange_5F_routineDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Midrange_5F_routineDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Midrange_5F_routineDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Midrange_5F_routineDefinition_5D_ (const GGS__5B_Midrange_5F_routineDefinition_5D_ & inSource) ;
  public: GGS__5B_Midrange_5F_routineDefinition_5D_ & operator = (const GGS__5B_Midrange_5F_routineDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ ;
 friend class DownEnumerator__5B_Midrange_5F_routineDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Midrange_5F_routineDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Midrange_5F_routineDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Midrange_5F_routineDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Midrange_5F_routineDefinition_5D_ add_operation (const GGS__5B_Midrange_5F_routineDefinition_5D_ & inOperand,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Midrange_5F_routineDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Midrange_5F_routineDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Midrange_5F_routineDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Midrange_5F_routineDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Midrange_5F_routineDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_routineDefinition getter_first (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_routineDefinition getter_last (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_routineDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_routineDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_routineDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                          const class GGS_U_33__32_ & constinOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Midrange_5F_routineDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Midrange_5F_routineDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_routineDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_routineDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mRoutineName ;
  public: inline GGS_LocatedString readProperty_mRoutineName (void) const {
    return mProperty_mRoutineName ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mPage ;
  public: inline GGS_LocatedU_33__32_ readProperty_mPage (void) const {
    return mProperty_mPage ;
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

  public: GGS__5B_Midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const {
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
  public: GGS_Midrange_5F_routineDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRoutineName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineName = inValue ;
  }

  public: inline void setter_setMPage (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPage = inValue ;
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

  public: inline void setter_setMInstructionList (const GGS__5B_Midrange_5F_instruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfRoutineLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfRoutineLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Midrange_5F_routineDefinition (const GGS_LocatedString & in_mRoutineName,
                                             const GGS_LocatedU_33__32_ & in_mPage,
                                             const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                             const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                             const GGS_Bool & in_mPreservesBank,
                                             const GGS_Bool & in_mIsNoReturn,
                                             const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                             const GGS_Location & in_mEndOfRoutineLocation) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_routineDefinition (const GGS_Midrange_5F_routineDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_routineDefinition & operator = (const GGS_Midrange_5F_routineDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_routineDefinition init_21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand3,
                                                                                         const class GGS_Bool & inOperand4,
                                                                                         const class GGS_Bool & inOperand5,
                                                                                         const class GGS__5B_Midrange_5F_instruction_5D_ & inOperand6,
                                                                                         const class GGS_Location & inOperand7,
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
// Phase 1: Midrange_5F_symbolTableForConvertingRelatives map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives final {

  public: DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives (const class GGS_Midrange_5F_symbolTableForConvertingRelatives & inMap) ;

  public: ~ DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives (const DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives &) = delete ;
  private: DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives & operator = (const DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives final {
  public: UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives (const class GGS_Midrange_5F_symbolTableForConvertingRelatives & inMap)  ;

  public: ~ UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;
  public: class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives (const UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives &) = delete ;
  private: UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives & operator = (const UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTableForConvertingRelatives final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives (void) ;

//--- Destructor
  public: ~ GGS_Midrange_5F_symbolTableForConvertingRelatives (void) ;

//--- Handle copy
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives (const GGS_Midrange_5F_symbolTableForConvertingRelatives & inSource) ;
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives & operator = (const GGS_Midrange_5F_symbolTableForConvertingRelatives & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_symbolTableForConvertingRelatives init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRoutineAddressForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_Midrange_5F_symbolTableForConvertingRelatives ;
  friend class DownEnumerator_Midrange_5F_symbolTableForConvertingRelatives ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_symbolTableForConvertingRelatives_element struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mRoutineAddress ;
  public: inline GGS_U_33__32_ readProperty_mRoutineAddress (void) const {
    return mProperty_mRoutineAddress ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRoutineAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineAddress = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (const GGS_LocatedString & in_lkey,
                                                                        const GGS_U_33__32_ & in_mRoutineAddress) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & operator = (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: Midrange_symbolTableForConvertingRelatives_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element unwrappedValue (void) const {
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
//   Extension proc Midrange_intermediate_instruction.defineLabelAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_defineLabelAtAddress (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                               class GGS_Midrange_5F_symbolTableForConvertingRelatives & io__5F_ioRoutineSymbolTable,
                                               class GGS_U_33__32_ & io__5F_ioAddress,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Midrange_intermediate_instruction] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ (const class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ (const DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;
  private: DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ & operator = (const DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_intermediate_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ (const class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ (const UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;
  private: UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ & operator = (const UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Midrange_5F_intermediate_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ (const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & inSource) ;
  public: GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & operator = (const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ ;
 friend class DownEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Midrange_5F_intermediate_5F_instruction & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ add_operation (const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & inOperand,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Midrange_5F_intermediate_5F_instruction constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Midrange_5F_intermediate_5F_instruction constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Midrange_5F_intermediate_5F_instruction & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Midrange_5F_intermediate_5F_instruction & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Midrange_5F_intermediate_5F_instruction & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_intermediate_5F_instruction getter_first (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_intermediate_5F_instruction getter_last (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Midrange_5F_intermediate_5F_instruction readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Midrange_5F_intermediate_5F_instruction inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_symbolTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Midrange_5F_symbolTable final {

  public: DownEnumerator_Midrange_5F_symbolTable (const class GGS_Midrange_5F_symbolTable & inMap) ;

  public: ~ DownEnumerator_Midrange_5F_symbolTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_symbolTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_Midrange_5F_symbolTable (const DownEnumerator_Midrange_5F_symbolTable &) = delete ;
  private: DownEnumerator_Midrange_5F_symbolTable & operator = (const DownEnumerator_Midrange_5F_symbolTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_Midrange_5F_symbolTable final {
  public: UpEnumerator_Midrange_5F_symbolTable (const class GGS_Midrange_5F_symbolTable & inMap)  ;

  public: ~ UpEnumerator_Midrange_5F_symbolTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;
  public: class GGS_Midrange_5F_symbolTable_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTable_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_Midrange_5F_symbolTable (const UpEnumerator_Midrange_5F_symbolTable &) = delete ;
  private: UpEnumerator_Midrange_5F_symbolTable & operator = (const UpEnumerator_Midrange_5F_symbolTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_Midrange_5F_symbolTable_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_Midrange_5F_symbolTable (void) ;

//--- Destructor
  public: ~ GGS_Midrange_5F_symbolTable (void) ;

//--- Handle copy
  public: GGS_Midrange_5F_symbolTable (const GGS_Midrange_5F_symbolTable & inSource) ;
  public: GGS_Midrange_5F_symbolTable & operator = (const GGS_Midrange_5F_symbolTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_Midrange_5F_symbolTable_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTable_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_symbolTable_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_symbolTable init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMRoutineAddressForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_Midrange_5F_symbolTable_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_Midrange_5F_symbolTable ;
  friend class DownEnumerator_Midrange_5F_symbolTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_symbolTable_element struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTable_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mRoutineAddress ;
  public: inline GGS_U_33__32_ readProperty_mRoutineAddress (void) const {
    return mProperty_mRoutineAddress ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_symbolTable_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRoutineAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineAddress = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Midrange_5F_symbolTable_5F_element (const GGS_LocatedString & in_lkey,
                                                  const GGS_U_33__32_ & in_mRoutineAddress) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_symbolTable_5F_element (const GGS_Midrange_5F_symbolTable_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_symbolTable_5F_element & operator = (const GGS_Midrange_5F_symbolTable_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_symbolTable_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: Midrange_symbolTable_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_symbolTable_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_Midrange_5F_symbolTable_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_symbolTable_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_Midrange_5F_symbolTable_5F_element_3F_ (const GGS_Midrange_5F_symbolTable_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_Midrange_5F_symbolTable_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_Midrange_5F_symbolTable_5F_element unwrappedValue (void) const {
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
//   Extension proc Midrange_intermediate_instruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterLabelAtAddress (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                              class GGS_Midrange_5F_symbolTable & io__5F_ioRoutineSymbolTable,
                                              class GGS_U_33__32_ & io__5F_ioAddress,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   enum Midrange_5F_instruction_5F_FD_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_addwf = 1,
    enum_andwf = 2,
    enum_comf = 3,
    enum_decf = 4,
    enum_decfsz = 5,
    enum_incf = 6,
    enum_incfsz = 7,
    enum_iorwf = 8,
    enum_movf = 9,
    enum_rlf = 10,
    enum_rrf = 11,
    enum_subwf = 12,
    enum_swapf = 13,
    enum_xorwf = 14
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
  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_addwf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_andwf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_comf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_decf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_decfsz (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_incf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_incfsz (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_iorwf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_movf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_rlf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_rrf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_subwf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_swapf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_xorwf (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum Midrange_5F_F_5F_instruction_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_clrf = 1,
    enum_movwf = 2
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
  public: static class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code class_func_clrf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code class_func_movwf (LOCATION_ARGS) ;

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
//   enum Midrange_5F_bit_5F_oriented_5F_op (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_bit_5F_oriented_5F_op final {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_bit_5F_oriented_5F_op (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_bcf = 1,
    enum_bsf = 2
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
  public: static class GGS_Midrange_5F_bit_5F_oriented_5F_op class_func_bcf (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_bit_5F_oriented_5F_op class_func_bsf (LOCATION_ARGS) ;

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
//   enum Midrange_5F_literal_5F_instruction_5F_opcode (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_literal_5F_instruction_5F_opcode final {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_literal_5F_instruction_5F_opcode (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_addlw = 1,
    enum_andlw = 2,
    enum_iorlw = 3,
    enum_movlw = 4,
    enum_retlw = 5,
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
  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_addlw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_andlw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_iorlw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_movlw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_retlw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_sublw (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_literal_5F_instruction_5F_opcode class_func_xorlw (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_literal_5F_instruction_5F_opcode & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc Midrange_instruction.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_instructionUsesGOTOorCALL (class cPtr_Midrange_5F_instruction * inObject,
                                                    class GGS_Bool & io__5F_ioUsesGOTOorCALL,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_declaredRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_Midrange_5F_declaredRoutineMap final {

  public: DownEnumerator_Midrange_5F_declaredRoutineMap (const class GGS_Midrange_5F_declaredRoutineMap & inMap) ;

  public: ~ DownEnumerator_Midrange_5F_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_Midrange_5F_declaredRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_declaredRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_Midrange_5F_declaredRoutineMap (const DownEnumerator_Midrange_5F_declaredRoutineMap &) = delete ;
  private: DownEnumerator_Midrange_5F_declaredRoutineMap & operator = (const DownEnumerator_Midrange_5F_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_Midrange_5F_declaredRoutineMap final {
  public: UpEnumerator_Midrange_5F_declaredRoutineMap (const class GGS_Midrange_5F_declaredRoutineMap & inMap)  ;

  public: ~ UpEnumerator_Midrange_5F_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_Midrange_5F_declaredRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_declaredRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_Midrange_5F_declaredRoutineMap (const UpEnumerator_Midrange_5F_declaredRoutineMap &) = delete ;
  private: UpEnumerator_Midrange_5F_declaredRoutineMap & operator = (const UpEnumerator_Midrange_5F_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_declaredRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_Midrange_5F_declaredRoutineMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_Midrange_5F_declaredRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_Midrange_5F_declaredRoutineMap (void) ;

//--- Handle copy
  public: GGS_Midrange_5F_declaredRoutineMap (const GGS_Midrange_5F_declaredRoutineMap & inSource) ;
  public: GGS_Midrange_5F_declaredRoutineMap & operator = (const GGS_Midrange_5F_declaredRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_Midrange_5F_declaredRoutineMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_declaredRoutineMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_Midrange_5F_declaredRoutineMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_declaredRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_Midrange_5F_declaredRoutineMap ;
  friend class DownEnumerator_Midrange_5F_declaredRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_declaredRoutineMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_declaredRoutineMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element & operator = (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_declaredRoutineMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: Midrange_declaredRoutineMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_Midrange_5F_declaredRoutineMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_Midrange_5F_declaredRoutineMap_5F_element unwrappedValue (void) const {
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
// Phase 1: Midrange_intermediate_registerExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_registerExpression final {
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
  public: GGS_Midrange_5F_intermediate_5F_registerExpression (void) ;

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
  public: GGS_Midrange_5F_intermediate_5F_registerExpression (const GGS_String & in_mAssemblyString,
                                                              const GGS_U_33__32_ & in_mRegisterAddress) ;

//--------------------------------- Copy constructor
  public: GGS_Midrange_5F_intermediate_5F_registerExpression (const GGS_Midrange_5F_intermediate_5F_registerExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Midrange_5F_intermediate_5F_registerExpression & operator = (const GGS_Midrange_5F_intermediate_5F_registerExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_registerExpression init_21__21_ (const class GGS_String & inOperand0,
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
//   Abstract extension func Midrange_intermediate_instruction.instructionLength
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_ callExtensionGetter_instructionLength (const class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Midrange_intermediate_instruction.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildAssemblyCode (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                            class GGS_String & io__5F_ioString,
                                            class GGS_U_33__32_ & io__5F_ioLocalLabelIndex,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Midrange_intermediate_instruction.print
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_print (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                class GGS_String & io_ioListFileContents,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Midrange_intermediate_instruction.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateBinaryCodeAtAddress (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                                      const class GGS_RegisterTable constin_inRegisterTable,
                                                      const class GGS_ConstantMap constin_inConstantMap,
                                                      const class GGS_U_33__32_ constin_inTotalBankCount,
                                                      const class GGS_Midrange_5F_symbolTable constin__5F_inRoutineSymbolTable,
                                                      class GGS_String & io_ioListFileContents,
                                                      class GGS_U_33__32_ & io__5F_ioAddress,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc Midrange_intermediate_instruction.compute
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_compute (class cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                  const class GGS_Midrange_5F_symbolTableForConvertingRelatives constin__5F_inRoutineSymbolTable,
                                  class GGS_U_33__32_ & io__5F_ioAddress,
                                  class GGS_Bool & io__5F_ioJUMP_5F_or_5F_JSR_5F_fixed,
                                  class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & io__5F_ioGeneratedInstructionList,
                                  const class GGS_U_33__32_ constin__5F_inIndex,
                                  class GGS_String & io__5F_ioListFileContents,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_NULL reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_NULL : public GGS_Midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_NULL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_NULL (const class cPtr_Midrange_5F_intermediate_5F_NULL * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_NULL init (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_NULL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_NULL class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_NULL : public cPtr_Midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_NULL_init (Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isNULL
  public: virtual class GGS_Bool getter_isNULL (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_NULL (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_NULL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_pseudo_5F_ORG reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG : public GGS_Midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG (const class cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mOrigin (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_pseudo_ORG class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG : public cPtr_Midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_pseudo_5F_ORG_init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                                   Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isLABELorORG
  public: virtual class GGS_Bool getter_isLABELorORG (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_Midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_Midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc setCurrentAddress
  public: virtual void method_setCurrentAddress (class GGS_U_33__32_ & arg_ioCurrentAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mOrigin ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG (const GGS_U_33__32_ & in_mOrigin,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_pseudo_ORG" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_pseudo_5F_LABEL reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL : public GGS_Midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL (const class cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLabel (void) const ;

  public: class GGS_Bool readProperty_mIsDeletable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS_Bool & inOperand1,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_pseudo_LABEL class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL : public cPtr_Midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_pseudo_5F_LABEL_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                         const class GGS_Bool & inOperand1,
                                                                         Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isLABELorORG
  public: virtual class GGS_Bool getter_isLABELorORG (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabel
  public: virtual void method_defineLabel (class GGS_SymbolTableForOptimizations & arg__ioRoutineSymbolTable,
           const class GGS_U_33__32_ arg__inLineIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_Midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_Midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mLabel ;
  public: GGS_Bool mProperty_mIsDeletable ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL (const GGS_LocatedString & in_mLabel,
                                                            const GGS_Bool & in_mIsDeletable,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_pseudo_LABEL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_actualInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_actualInstruction : public GGS_Midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_actualInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_actualInstruction (const class cPtr_Midrange_5F_intermediate_5F_actualInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_actualInstruction init_21_ (const class GGS_Location & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_actualInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_actualInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_actualInstruction : public cPtr_Midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_actualInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_Midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_Midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_actualInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_actualInstruction (const GGS_Location & in_mInstructionLocation,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_FD : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_FD (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_FD (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const ;

  public: class GGS_Midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_FD init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                                         const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                         const class GGS_Bool & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_FD class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_FD_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                                   const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                   const class GGS_Bool & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  public: GGS_Midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                              const GGS_Midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_FD" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_F : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_F (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_F (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_F * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code readProperty_mFinstruction (void) const ;

  public: class GGS_Midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_F init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                                    const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_F & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_F class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_F : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_F_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                              const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                              Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code mProperty_mFinstruction ;
  public: GGS_Midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_F (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFinstruction,
                                                             const GGS_Midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_F" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_FB : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_FB (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_FB (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_bit_5F_oriented_5F_op readProperty_mBitOrientedOp (void) const ;

  public: class GGS_Midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_FB init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_Midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                                         const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                         const class GGS_U_33__32_ & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_FB class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_FB_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_Midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                                   const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                   const class GGS_U_33__32_ & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_bit_5F_oriented_5F_op mProperty_mBitOrientedOp ;
  public: GGS_Midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_Midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                              const GGS_Midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                              const GGS_U_33__32_ & in_mBitNumber,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_FB" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_Midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                  const class GGS_Bool & inOperand1,
                                                                                                  const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                                  const class GGS_U_33__32_ & inOperand3,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_BitTestSkip class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                            const class GGS_Bool & inOperand1,
                                                                                            const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                            const class GGS_U_33__32_ & inOperand3,
                                                                                            Compiler * inCompiler) ;


//--- Extension func isSkippingInstruction
  public: virtual class GGS_Bool getter_isSkippingInstruction (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeBitTestSkip
  public: virtual void method_optimizeBitTestSkip (const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mSkipIfSet ;
  public: GGS_Midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (const GGS_Location & in_mInstructionLocation,
                                                                       const GGS_Bool & in_mSkipIfSet,
                                                                       const GGS_Midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                       const GGS_U_33__32_ & in_mBitNumber,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_BitTestSkip" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum Midrange_5F_call_5F_goto_5F_bit (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_call_5F_goto_5F_bit final {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_call_5F_goto_5F_bit (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_set = 1,
    enum_clear = 2,
    enum_noChange = 3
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
  public: static class GGS_Midrange_5F_call_5F_goto_5F_bit class_func_clear (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_call_5F_goto_5F_bit class_func_noChange (LOCATION_ARGS) ;

  public: static class GGS_Midrange_5F_call_5F_goto_5F_bit class_func_set (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_JUMP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_JUMP : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_JUMP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_JUMP (const class cPtr_Midrange_5F_intermediate_5F_JUMP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_Midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__31_ (void) const ;

  public: class GGS_Midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__32_ (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_JUMP init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                            const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_JUMP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_JUMP class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_JUMP : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_JUMP_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                      const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                      Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeJUMP
  public: virtual void method_optimizeJUMP (const class GGS_SymbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_Midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__31_ ;
  public: GGS_Midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__32_ ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_JUMP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_JUMP (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 const GGS_Midrange_5F_call_5F_goto_5F_bit & in_mBit_31__31_,
                                                 const GGS_Midrange_5F_call_5F_goto_5F_bit & in_mBit_31__32_,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_JUMP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_GOTO reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_GOTO : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_GOTO (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_GOTO (const class cPtr_Midrange_5F_intermediate_5F_GOTO * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_GOTO init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_GOTO & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_GOTO class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_GOTO : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_GOTO_init_21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeGOTO
  public: virtual void method_optimizeGOTO (const class GGS_SymbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_GOTO (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_GOTO (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_GOTO" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_CALL reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_CALL : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_CALL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_CALL (const class cPtr_Midrange_5F_intermediate_5F_CALL * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_CALL init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_CALL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_CALL class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_CALL : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_CALL_init_21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_CALL (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_CALL (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_CALL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_JSR : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_JSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_JSR (const class cPtr_Midrange_5F_intermediate_5F_JSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_Midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__31_ (void) const ;

  public: class GGS_Midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__32_ (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_JSR init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                           const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_JSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_JSR class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_JSR : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_JSR_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                     const class GGS_Midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_Midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_Midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__31_ ;
  public: GGS_Midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__32_ ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                const GGS_LocatedString & in_mTargetLabel,
                                                const GGS_Midrange_5F_call_5F_goto_5F_bit & in_mBit_31__31_,
                                                const GGS_Midrange_5F_call_5F_goto_5F_bit & in_mBit_31__32_,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_JSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_CLRWDT reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_CLRWDT class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_CLRWDT_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_CLRWDT" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_CLRW reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW init_21_ (const class GGS_Location & inOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_CLRW class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_CLRW_init_21_ (const class GGS_Location & inOperand0,
                                                                         Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW (const GGS_Location & in_mInstructionLocation,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_CLRW" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_NOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP init_21_ (const class GGS_Location & inOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_NOP class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_NOP_init_21_ (const class GGS_Location & inOperand0,
                                                                        Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP (const GGS_Location & in_mInstructionLocation,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_NOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_RETURN reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_RETURN class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_RETURN_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_RETURN" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_RETFIE reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_RETFIE class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_RETFIE_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_RETFIE" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_SLEEP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP init_21_ (const class GGS_Location & inOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_SLEEP class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_SLEEP_init_21_ (const class GGS_Location & inOperand0,
                                                                          Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP (const GGS_Location & in_mInstructionLocation,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_SLEEP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_literal_5F_instruction_5F_opcode readProperty_mLiteralInstruction (void) const ;

  public: class GGS_U_33__32_ readProperty_mLiteralValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_Midrange_5F_literal_5F_instruction_5F_opcode & inOperand1,
                                                                                                   const class GGS_U_33__32_ & inOperand2,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_Midrange_5F_literal_5F_instruction_5F_opcode & inOperand1,
                                                                                             const class GGS_U_33__32_ & inOperand2,
                                                                                             Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeMOVLW
  public: virtual void method_optimizeMOVLW (const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_literal_5F_instruction_5F_opcode mProperty_mLiteralInstruction ;
  public: GGS_U_33__32_ mProperty_mLiteralValue ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_Midrange_5F_literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                            const GGS_U_33__32_ & in_mLiteralValue,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_literalOperation" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP (const class cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP init_21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_instruction_MNOP class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_instruction_5F_MNOP_init_21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_LocatedU_33__32_ & inOperand1,
                                                                             Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                                                const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_instruction_MNOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: Midrange_5F_intermediate_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition : public GGS_Midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition (const class cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_String readProperty_mTargetLabel (void) const ;

  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;

  public: class GGS_Bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                         const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_Bool & inOperand3,
                                                                                                         const class GGS_Bool & inOperand4,
                                                                                                         const class GGS_Bool & inOperand5,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for Midrange_intermediate_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition : public cPtr_Midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void Midrange_5F_intermediate_5F_incDecRegisterInCondition_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_Midrange_5F_intermediate_5F_registerExpression & inOperand1,
                                                                                                   const class GGS_String & inOperand2,
                                                                                                   const class GGS_Bool & inOperand3,
                                                                                                   const class GGS_Bool & inOperand4,
                                                                                                   const class GGS_Bool & inOperand5,
                                                                                                   Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_RegisterTable arg_inRegisterTable,
           const class GGS_ConstantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_Midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTestDecInc
  public: virtual void method_optimizeTestDecInc (const class GGS_SymbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_String mProperty_mTargetLabel ;
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;
  public: GGS_Bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_Midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                      const GGS_String & in_mTargetLabel,
                                                                      const GGS_Bool & in_mIncrement,
                                                                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                      const GGS_Bool & in_mBranchIfZero,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "Midrange_intermediate_incDecRegisterInCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ConfigDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ConfigDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ConfigDefinition_5D_ (const class GGS__5B_ConfigDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ConfigDefinition_5D_ (const DownEnumerator__5B_ConfigDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_ConfigDefinition_5D_ & operator = (const DownEnumerator__5B_ConfigDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ConfigDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ConfigDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ConfigDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ConfigDefinition_5D_ (const class GGS__5B_ConfigDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ConfigDefinition_5D_ (const UpEnumerator__5B_ConfigDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_ConfigDefinition_5D_ & operator = (const UpEnumerator__5B_ConfigDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ConfigDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ConfigDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ConfigDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ConfigDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ConfigDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ConfigDefinition_5D_ (const GGS__5B_ConfigDefinition_5D_ & inSource) ;
  public: GGS__5B_ConfigDefinition_5D_ & operator = (const GGS__5B_ConfigDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ConfigDefinition_5D_ ;
 friend class DownEnumerator__5B_ConfigDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ConfigDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ConfigDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ConfigDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ConfigDefinition_5D_ add_operation (const GGS__5B_ConfigDefinition_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ConfigDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ConfigDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ConfigDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ConfigDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ConfigDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ConfigDefinition getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ConfigDefinition getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ConfigDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ConfigDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ConfigDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

