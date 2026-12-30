#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: @declaredByteMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_declaredByteMap final {

  public: DownEnumerator_declaredByteMap (const class GGS_declaredByteMap & inMap) ;

  public: ~ DownEnumerator_declaredByteMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_declaredByteMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredByteMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_declaredByteMap (const DownEnumerator_declaredByteMap &) = delete ;
  private: DownEnumerator_declaredByteMap & operator = (const DownEnumerator_declaredByteMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_declaredByteMap final {
  public: UpEnumerator_declaredByteMap (const class GGS_declaredByteMap & inMap)  ;

  public: ~ UpEnumerator_declaredByteMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_declaredByteMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredByteMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_declaredByteMap (const UpEnumerator_declaredByteMap &) = delete ;
  private: UpEnumerator_declaredByteMap & operator = (const UpEnumerator_declaredByteMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_declaredByteMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_declaredByteMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_declaredByteMap (void) ;

//--- Destructor
  public: ~ GGS_declaredByteMap (void) ;

//--- Handle copy
  public: GGS_declaredByteMap (const GGS_declaredByteMap & inSource) ;
  public: GGS_declaredByteMap & operator = (const GGS_declaredByteMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_declaredByteMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_declaredByteMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredByteMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredByteMap init (LOCATION_ARGS) ;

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
  public: class GGS_declaredByteMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_declaredByteMap ;
  friend class DownEnumerator_declaredByteMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @declaredByteMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_declaredByteMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_declaredByteMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_declaredByteMap_2D_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_declaredByteMap_2D_element (const GGS_declaredByteMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_declaredByteMap_2D_element & operator = (const GGS_declaredByteMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredByteMap_2D_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: declaredByteMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_declaredByteMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_declaredByteMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_declaredByteMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_declaredByteMap_2D_element_3F_ (const GGS_declaredByteMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_declaredByteMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_declaredByteMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @registerTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_registerTable final {

  public: DownEnumerator_registerTable (const class GGS_registerTable & inMap) ;

  public: ~ DownEnumerator_registerTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ current_mRegisterAddressList (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSize (LOCATION_ARGS) const ;

  public: class GGS_bitSliceTable current_mBitSliceTable (LOCATION_ARGS) const ;

  public: class GGS_String current_mBitDefinitionString (LOCATION_ARGS) const ;

  public: class GGS_registerProtection current_mProtection (LOCATION_ARGS) const ;

  public: class GGS_registerTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_registerTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_registerTable (const DownEnumerator_registerTable &) = delete ;
  private: DownEnumerator_registerTable & operator = (const DownEnumerator_registerTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_registerTable final {
  public: UpEnumerator_registerTable (const class GGS_registerTable & inMap)  ;

  public: ~ UpEnumerator_registerTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_U_33__32__5D_ current_mRegisterAddressList (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSize (LOCATION_ARGS) const ;
  public: class GGS_bitSliceTable current_mBitSliceTable (LOCATION_ARGS) const ;
  public: class GGS_String current_mBitDefinitionString (LOCATION_ARGS) const ;
  public: class GGS_registerProtection current_mProtection (LOCATION_ARGS) const ;
  public: class GGS_registerTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_registerTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_registerTable (const UpEnumerator_registerTable &) = delete ;
  private: UpEnumerator_registerTable & operator = (const UpEnumerator_registerTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_registerTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_registerTable_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_registerTable (void) ;

//--- Destructor
  public: ~ GGS_registerTable (void) ;

//--- Handle copy
  public: GGS_registerTable (const GGS_registerTable & inSource) ;
  public: GGS_registerTable & operator = (const GGS_registerTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_registerTable_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_registerTable_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_registerTable_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_registerTable init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_U_33__32__5D_ constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 class GGS_bitSliceTable constinArgument3,
                                 class GGS_String constinArgument4,
                                 class GGS_registerProtection constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMBitDefinitionStringForKey (class GGS_String constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMBitSliceTableForKey (class GGS_bitSliceTable constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMProtectionForKey (class GGS_registerProtection constinArgument0,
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
                                 class GGS_bitSliceTable & outArgument3,
                                 class GGS_String & outArgument4,
                                 class GGS_registerProtection & outArgument5,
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
  public: class GGS_registerTable_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_registerTable ;
  friend class DownEnumerator_registerTable ;

} ;

//--------------------------------------------------------------------------------------------------
//   enum @registerProtection (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_registerProtection final {
//--------------------------------- Default constructor
  public: GGS_registerProtection (void) ;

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
  public: static class GGS_registerProtection class_func_privateRegister (LOCATION_ARGS) ;

  public: static class GGS_registerProtection class_func_protectedRegister (LOCATION_ARGS) ;

  public: static class GGS_registerProtection class_func_publicRegister (LOCATION_ARGS) ;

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
// Phase 1: @bitSliceTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_bitSliceTable final {

  public: DownEnumerator_bitSliceTable (const class GGS_bitSliceTable & inMap) ;

  public: ~ DownEnumerator_bitSliceTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSliceIndex (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mSliceSize (LOCATION_ARGS) const ;

  public: class GGS_bitSliceTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bitSliceTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_bitSliceTable (const DownEnumerator_bitSliceTable &) = delete ;
  private: DownEnumerator_bitSliceTable & operator = (const DownEnumerator_bitSliceTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_bitSliceTable final {
  public: UpEnumerator_bitSliceTable (const class GGS_bitSliceTable & inMap)  ;

  public: ~ UpEnumerator_bitSliceTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSliceIndex (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mSliceSize (LOCATION_ARGS) const ;
  public: class GGS_bitSliceTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bitSliceTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_bitSliceTable (const UpEnumerator_bitSliceTable &) = delete ;
  private: UpEnumerator_bitSliceTable & operator = (const UpEnumerator_bitSliceTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_bitSliceTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_bitSliceTable_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_bitSliceTable (void) ;

//--- Destructor
  public: ~ GGS_bitSliceTable (void) ;

//--- Handle copy
  public: GGS_bitSliceTable (const GGS_bitSliceTable & inSource) ;
  public: GGS_bitSliceTable & operator = (const GGS_bitSliceTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_bitSliceTable_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_bitSliceTable_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_bitSliceTable_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitSliceTable init (LOCATION_ARGS) ;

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
  public: class GGS_bitSliceTable_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_bitSliceTable ;
  friend class DownEnumerator_bitSliceTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @registerTable-element struct
//--------------------------------------------------------------------------------------------------

class GGS_registerTable_2D_element final {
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

  public: GGS_bitSliceTable mProperty_mBitSliceTable ;
  public: inline GGS_bitSliceTable readProperty_mBitSliceTable (void) const {
    return mProperty_mBitSliceTable ;
  }

  public: GGS_String mProperty_mBitDefinitionString ;
  public: inline GGS_String readProperty_mBitDefinitionString (void) const {
    return mProperty_mBitDefinitionString ;
  }

  public: GGS_registerProtection mProperty_mProtection ;
  public: inline GGS_registerProtection readProperty_mProtection (void) const {
    return mProperty_mProtection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_registerTable_2D_element (void) ;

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

  public: inline void setter_setMBitSliceTable (const GGS_bitSliceTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBitSliceTable = inValue ;
  }

  public: inline void setter_setMBitDefinitionString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBitDefinitionString = inValue ;
  }

  public: inline void setter_setMProtection (const GGS_registerProtection & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProtection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_registerTable_2D_element (const GGS_LocatedString & in_lkey,
                                        const GGS__5B_U_33__32__5D_ & in_mRegisterAddressList,
                                        const GGS_U_33__32_ & in_mSize,
                                        const GGS_bitSliceTable & in_mBitSliceTable,
                                        const GGS_String & in_mBitDefinitionString,
                                        const GGS_registerProtection & in_mProtection) ;

//--------------------------------- Copy constructor
  public: GGS_registerTable_2D_element (const GGS_registerTable_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_registerTable_2D_element & operator = (const GGS_registerTable_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_registerTable_2D_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS__5B_U_33__32__5D_ & inOperand1,
                                                                            const class GGS_U_33__32_ & inOperand2,
                                                                            const class GGS_bitSliceTable & inOperand3,
                                                                            const class GGS_String & inOperand4,
                                                                            const class GGS_registerProtection & inOperand5,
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
// Phase 1: registerTable-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_registerTable_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_registerTable_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_registerTable_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_registerTable_2D_element_3F_ (const GGS_registerTable_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_registerTable_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_registerTable_2D_element unwrappedValue (void) const {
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
// Phase 1: @bitSliceTable-element struct
//--------------------------------------------------------------------------------------------------

class GGS_bitSliceTable_2D_element final {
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
  public: GGS_bitSliceTable_2D_element (void) ;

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
  public: GGS_bitSliceTable_2D_element (const GGS_LocatedString & in_lkey,
                                        const GGS_U_33__32_ & in_mSliceIndex,
                                        const GGS_U_33__32_ & in_mSliceSize) ;

//--------------------------------- Copy constructor
  public: GGS_bitSliceTable_2D_element (const GGS_bitSliceTable_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_bitSliceTable_2D_element & operator = (const GGS_bitSliceTable_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitSliceTable_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: bitSliceTable-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_bitSliceTable_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_bitSliceTable_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_bitSliceTable_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_bitSliceTable_2D_element_3F_ (const GGS_bitSliceTable_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_bitSliceTable_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_bitSliceTable_2D_element unwrappedValue (void) const {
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
//   Extension proc @registerTable.checkPrivateAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkPrivateAccess (const class GGS_registerTable inObject,
                                         const class GGS_LocatedString constin_inKey,
                                         const class GGS_Bool constin_inWriteAccess,
                                         const class GGS_registerProtection constin_inRegisterProtection,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ramBankTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ramBankTable final {

  public: DownEnumerator_ramBankTable (const class GGS_ramBankTable & inMap) ;

  public: ~ DownEnumerator_ramBankTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mFirstAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mFirstFreeAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mLastAddressPlusOne (LOCATION_ARGS) const ;

  public: class GGS__5B_U_33__32__5D_ current_mMirrorOffsetList (LOCATION_ARGS) const ;

  public: class GGS_ramBankTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ramBankTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ramBankTable (const DownEnumerator_ramBankTable &) = delete ;
  private: DownEnumerator_ramBankTable & operator = (const DownEnumerator_ramBankTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ramBankTable final {
  public: UpEnumerator_ramBankTable (const class GGS_ramBankTable & inMap)  ;

  public: ~ UpEnumerator_ramBankTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mFirstAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mFirstFreeAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mLastAddressPlusOne (LOCATION_ARGS) const ;
  public: class GGS__5B_U_33__32__5D_ current_mMirrorOffsetList (LOCATION_ARGS) const ;
  public: class GGS_ramBankTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ramBankTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ramBankTable (const UpEnumerator_ramBankTable &) = delete ;
  private: UpEnumerator_ramBankTable & operator = (const UpEnumerator_ramBankTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ramBankTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ramBankTable_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ramBankTable (void) ;

//--- Destructor
  public: ~ GGS_ramBankTable (void) ;

//--- Handle copy
  public: GGS_ramBankTable (const GGS_ramBankTable & inSource) ;
  public: GGS_ramBankTable & operator = (const GGS_ramBankTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ramBankTable_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ramBankTable_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ramBankTable_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ramBankTable init (LOCATION_ARGS) ;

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
  public: class GGS_ramBankTable_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ramBankTable ;
  friend class DownEnumerator_ramBankTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ramBankTable-element struct
//--------------------------------------------------------------------------------------------------

class GGS_ramBankTable_2D_element final {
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
  public: GGS_ramBankTable_2D_element (void) ;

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
  public: GGS_ramBankTable_2D_element (const GGS_LocatedString & in_lkey,
                                       const GGS_U_33__32_ & in_mFirstAddress,
                                       const GGS_U_33__32_ & in_mFirstFreeAddress,
                                       const GGS_U_33__32_ & in_mLastAddressPlusOne,
                                       const GGS__5B_U_33__32__5D_ & in_mMirrorOffsetList) ;

//--------------------------------- Copy constructor
  public: GGS_ramBankTable_2D_element (const GGS_ramBankTable_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ramBankTable_2D_element & operator = (const GGS_ramBankTable_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ramBankTable_2D_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ramBankTable-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ramBankTable_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_ramBankTable_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ramBankTable_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ramBankTable_2D_element_3F_ (const GGS_ramBankTable_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ramBankTable_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ramBankTable_2D_element unwrappedValue (void) const {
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
//   enum @processorType (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_processorType final {
//--------------------------------- Default constructor
  public: GGS_processorType (void) ;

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
  public: static class GGS_processorType class_func_baseline (LOCATION_ARGS) ;

  public: static class GGS_processorType class_func_midrange (LOCATION_ARGS) ;

  public: static class GGS_processorType class_func_pic_31__38__5F__36__30_ (LOCATION_ARGS) ;

  public: static class GGS_processorType class_func_pic_31__38__5F__38__30_ (LOCATION_ARGS) ;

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
// Phase 1: @illegalMask struct
//--------------------------------------------------------------------------------------------------

class GGS_illegalMask final {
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
  public: GGS_illegalMask (void) ;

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
  public: GGS_illegalMask (const GGS_LocatedU_33__32_ & in_mIllegalValue,
                           const GGS_LocatedU_33__32_ & in_mIllegalMask,
                           const GGS_LocatedString & in_mDescription) ;

//--------------------------------- Copy constructor
  public: GGS_illegalMask (const GGS_illegalMask & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_illegalMask & operator = (const GGS_illegalMask & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_illegalMask init_21__21__21_ (const class GGS_LocatedU_33__32_ & inOperand0,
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
// Phase 1: @fieldSettingMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_fieldSettingMap final {

  public: DownEnumerator_fieldSettingMap (const class GGS_fieldSettingMap & inMap) ;

  public: ~ DownEnumerator_fieldSettingMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mValue (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mMask (LOCATION_ARGS) const ;

  public: class GGS_fieldSettingMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_fieldSettingMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_fieldSettingMap (const DownEnumerator_fieldSettingMap &) = delete ;
  private: DownEnumerator_fieldSettingMap & operator = (const DownEnumerator_fieldSettingMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_fieldSettingMap final {
  public: UpEnumerator_fieldSettingMap (const class GGS_fieldSettingMap & inMap)  ;

  public: ~ UpEnumerator_fieldSettingMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mValue (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mMask (LOCATION_ARGS) const ;
  public: class GGS_fieldSettingMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_fieldSettingMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_fieldSettingMap (const UpEnumerator_fieldSettingMap &) = delete ;
  private: UpEnumerator_fieldSettingMap & operator = (const UpEnumerator_fieldSettingMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_fieldSettingMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_fieldSettingMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_fieldSettingMap (void) ;

//--- Destructor
  public: ~ GGS_fieldSettingMap (void) ;

//--- Handle copy
  public: GGS_fieldSettingMap (const GGS_fieldSettingMap & inSource) ;
  public: GGS_fieldSettingMap & operator = (const GGS_fieldSettingMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_fieldSettingMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_fieldSettingMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_fieldSettingMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fieldSettingMap init (LOCATION_ARGS) ;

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
  public: class GGS_fieldSettingMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_fieldSettingMap ;
  friend class DownEnumerator_fieldSettingMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @fieldSettingMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_fieldSettingMap_2D_element final {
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
  public: GGS_fieldSettingMap_2D_element (void) ;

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
  public: GGS_fieldSettingMap_2D_element (const GGS_LocatedString & in_lkey,
                                          const GGS_U_33__32_ & in_mValue,
                                          const GGS_U_33__32_ & in_mMask) ;

//--------------------------------- Copy constructor
  public: GGS_fieldSettingMap_2D_element (const GGS_fieldSettingMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fieldSettingMap_2D_element & operator = (const GGS_fieldSettingMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fieldSettingMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: fieldSettingMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_fieldSettingMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_fieldSettingMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fieldSettingMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fieldSettingMap_2D_element_3F_ (const GGS_fieldSettingMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fieldSettingMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fieldSettingMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @configRegisterMaskMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_configRegisterMaskMap final {

  public: DownEnumerator_configRegisterMaskMap (const class GGS_configRegisterMaskMap & inMap) ;

  public: ~ DownEnumerator_configRegisterMaskMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mMaskValue (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mDescription (LOCATION_ARGS) const ;

  public: class GGS_fieldSettingMap current_mFieldSettingMap (LOCATION_ARGS) const ;

  public: class GGS_configRegisterMaskMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMaskMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_configRegisterMaskMap (const DownEnumerator_configRegisterMaskMap &) = delete ;
  private: DownEnumerator_configRegisterMaskMap & operator = (const DownEnumerator_configRegisterMaskMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_configRegisterMaskMap final {
  public: UpEnumerator_configRegisterMaskMap (const class GGS_configRegisterMaskMap & inMap)  ;

  public: ~ UpEnumerator_configRegisterMaskMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mMaskValue (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mDescription (LOCATION_ARGS) const ;
  public: class GGS_fieldSettingMap current_mFieldSettingMap (LOCATION_ARGS) const ;
  public: class GGS_configRegisterMaskMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMaskMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_configRegisterMaskMap (const UpEnumerator_configRegisterMaskMap &) = delete ;
  private: UpEnumerator_configRegisterMaskMap & operator = (const UpEnumerator_configRegisterMaskMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMaskMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_configRegisterMaskMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_configRegisterMaskMap (void) ;

//--- Destructor
  public: ~ GGS_configRegisterMaskMap (void) ;

//--- Handle copy
  public: GGS_configRegisterMaskMap (const GGS_configRegisterMaskMap & inSource) ;
  public: GGS_configRegisterMaskMap & operator = (const GGS_configRegisterMaskMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_configRegisterMaskMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_configRegisterMaskMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMaskMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configRegisterMaskMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedString constinArgument2,
                                 class GGS_fieldSettingMap constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDescriptionForKey (class GGS_LocatedString constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMFieldSettingMapForKey (class GGS_fieldSettingMap constinArgument0,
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
                                 class GGS_fieldSettingMap & outArgument3,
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
  public: class GGS_configRegisterMaskMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_configRegisterMaskMap ;
  friend class DownEnumerator_configRegisterMaskMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @configRegisterMaskMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMaskMap_2D_element final {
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

  public: GGS_fieldSettingMap mProperty_mFieldSettingMap ;
  public: inline GGS_fieldSettingMap readProperty_mFieldSettingMap (void) const {
    return mProperty_mFieldSettingMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_configRegisterMaskMap_2D_element (void) ;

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

  public: inline void setter_setMFieldSettingMap (const GGS_fieldSettingMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFieldSettingMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_configRegisterMaskMap_2D_element (const GGS_LocatedString & in_lkey,
                                                const GGS_LocatedU_33__32_ & in_mMaskValue,
                                                const GGS_LocatedString & in_mDescription,
                                                const GGS_fieldSettingMap & in_mFieldSettingMap) ;

//--------------------------------- Copy constructor
  public: GGS_configRegisterMaskMap_2D_element (const GGS_configRegisterMaskMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_configRegisterMaskMap_2D_element & operator = (const GGS_configRegisterMaskMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configRegisterMaskMap_2D_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS_fieldSettingMap & inOperand3,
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
// Phase 1: configRegisterMaskMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMaskMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_configRegisterMaskMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_configRegisterMaskMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_configRegisterMaskMap_2D_element_3F_ (const GGS_configRegisterMaskMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_configRegisterMaskMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_configRegisterMaskMap_2D_element unwrappedValue (void) const {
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
// Phase 1: [illegalMask] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_illegalMask_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_illegalMask_5D_ (const class GGS__5B_illegalMask_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_illegalMask_5D_ (const DownEnumerator__5B_illegalMask_5D_ &) = delete ;
  private: DownEnumerator__5B_illegalMask_5D_ & operator = (const DownEnumerator__5B_illegalMask_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_illegalMask current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_illegalMask> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_illegalMask_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_illegalMask_5D_ (const class GGS__5B_illegalMask_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_illegalMask_5D_ (const UpEnumerator__5B_illegalMask_5D_ &) = delete ;
  private: UpEnumerator__5B_illegalMask_5D_ & operator = (const UpEnumerator__5B_illegalMask_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_illegalMask current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_illegalMask> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_illegalMask_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_illegalMask> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_illegalMask_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_illegalMask_5D_ (const GGS__5B_illegalMask_5D_ & inSource) ;
  public: GGS__5B_illegalMask_5D_ & operator = (const GGS__5B_illegalMask_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_illegalMask_5D_ ;
 friend class DownEnumerator__5B_illegalMask_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_illegalMask_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_illegalMask_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_illegalMask & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_illegalMask_5D_ add_operation (const GGS__5B_illegalMask_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_illegalMask constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_illegalMask constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_illegalMask & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_illegalMask & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_illegalMask & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_illegalMask getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_illegalMask getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_illegalMask_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_illegalMask_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_illegalMask_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_illegalMask readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_illegalMask inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @configRegisterMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_configRegisterMap final {

  public: DownEnumerator_configRegisterMap (const class GGS_configRegisterMap & inMap) ;

  public: ~ DownEnumerator_configRegisterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRegisterWidth (LOCATION_ARGS) const ;

  public: class GGS_configRegisterMaskMap current_mConfigRegisterMaskMap (LOCATION_ARGS) const ;

  public: class GGS__5B_illegalMask_5D_ current_mIllegalMaskList (LOCATION_ARGS) const ;

  public: class GGS_configRegisterMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_configRegisterMap (const DownEnumerator_configRegisterMap &) = delete ;
  private: DownEnumerator_configRegisterMap & operator = (const DownEnumerator_configRegisterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_configRegisterMap final {
  public: UpEnumerator_configRegisterMap (const class GGS_configRegisterMap & inMap)  ;

  public: ~ UpEnumerator_configRegisterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRegisterWidth (LOCATION_ARGS) const ;
  public: class GGS_configRegisterMaskMap current_mConfigRegisterMaskMap (LOCATION_ARGS) const ;
  public: class GGS__5B_illegalMask_5D_ current_mIllegalMaskList (LOCATION_ARGS) const ;
  public: class GGS_configRegisterMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_configRegisterMap (const UpEnumerator_configRegisterMap &) = delete ;
  private: UpEnumerator_configRegisterMap & operator = (const UpEnumerator_configRegisterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_configRegisterMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_configRegisterMap (void) ;

//--- Destructor
  public: ~ GGS_configRegisterMap (void) ;

//--- Handle copy
  public: GGS_configRegisterMap (const GGS_configRegisterMap & inSource) ;
  public: GGS_configRegisterMap & operator = (const GGS_configRegisterMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_configRegisterMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_configRegisterMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_configRegisterMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configRegisterMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_configRegisterMaskMap constinArgument3,
                                 class GGS__5B_illegalMask_5D_ constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMConfigRegisterMaskMapForKey (class GGS_configRegisterMaskMap constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMIllegalMaskListForKey (class GGS__5B_illegalMask_5D_ constinArgument0,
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
                                 class GGS_configRegisterMaskMap & outArgument3,
                                 class GGS__5B_illegalMask_5D_ & outArgument4,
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
  public: class GGS_configRegisterMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_configRegisterMap ;
  friend class DownEnumerator_configRegisterMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @configRegisterMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMap_2D_element final {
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

  public: GGS_configRegisterMaskMap mProperty_mConfigRegisterMaskMap ;
  public: inline GGS_configRegisterMaskMap readProperty_mConfigRegisterMaskMap (void) const {
    return mProperty_mConfigRegisterMaskMap ;
  }

  public: GGS__5B_illegalMask_5D_ mProperty_mIllegalMaskList ;
  public: inline GGS__5B_illegalMask_5D_ readProperty_mIllegalMaskList (void) const {
    return mProperty_mIllegalMaskList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_configRegisterMap_2D_element (void) ;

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

  public: inline void setter_setMConfigRegisterMaskMap (const GGS_configRegisterMaskMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigRegisterMaskMap = inValue ;
  }

  public: inline void setter_setMIllegalMaskList (const GGS__5B_illegalMask_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIllegalMaskList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_configRegisterMap_2D_element (const GGS_LocatedString & in_lkey,
                                            const GGS_LocatedU_33__32_ & in_mRegisterAddress,
                                            const GGS_LocatedU_33__32_ & in_mRegisterWidth,
                                            const GGS_configRegisterMaskMap & in_mConfigRegisterMaskMap,
                                            const GGS__5B_illegalMask_5D_ & in_mIllegalMaskList) ;

//--------------------------------- Copy constructor
  public: GGS_configRegisterMap_2D_element (const GGS_configRegisterMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_configRegisterMap_2D_element & operator = (const GGS_configRegisterMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configRegisterMap_2D_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                                            const class GGS_LocatedU_33__32_ & inOperand2,
                                                                            const class GGS_configRegisterMaskMap & inOperand3,
                                                                            const class GGS__5B_illegalMask_5D_ & inOperand4,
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
// Phase 1: configRegisterMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_configRegisterMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_configRegisterMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_configRegisterMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_configRegisterMap_2D_element_3F_ (const GGS_configRegisterMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_configRegisterMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_configRegisterMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @piccoloDeviceModel struct
//--------------------------------------------------------------------------------------------------

class GGS_piccoloDeviceModel final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mDeviceName ;
  public: inline GGS_LocatedString readProperty_mDeviceName (void) const {
    return mProperty_mDeviceName ;
  }

  public: GGS_processorType mProperty_mProcessorType ;
  public: inline GGS_processorType readProperty_mProcessorType (void) const {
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

  public: GGS_registerTable mProperty_mRegisterTable ;
  public: inline GGS_registerTable readProperty_mRegisterTable (void) const {
    return mProperty_mRegisterTable ;
  }

  public: GGS_ramBankTable mProperty_mRamBankTable ;
  public: inline GGS_ramBankTable readProperty_mRamBankTable (void) const {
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

  public: GGS_configRegisterMap mProperty_mConfigRegisterMap ;
  public: inline GGS_configRegisterMap readProperty_mConfigRegisterMap (void) const {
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
  public: GGS_piccoloDeviceModel (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDeviceName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeviceName = inValue ;
  }

  public: inline void setter_setMProcessorType (const GGS_processorType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProcessorType = inValue ;
  }

  public: inline void setter_setMRomSize (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRomSize = inValue ;
  }

  public: inline void setter_setMBankCount (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBankCount = inValue ;
  }

  public: inline void setter_setMRegisterTable (const GGS_registerTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegisterTable = inValue ;
  }

  public: inline void setter_setMRamBankTable (const GGS_ramBankTable & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRamBankTable = inValue ;
  }

  public: inline void setter_setMEepromSize (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEepromSize = inValue ;
  }

  public: inline void setter_setMEepromAddress (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEepromAddress = inValue ;
  }

  public: inline void setter_setMConfigRegisterMap (const GGS_configRegisterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConfigRegisterMap = inValue ;
  }

  public: inline void setter_setMSharedBankName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSharedBankName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_piccoloDeviceModel (const GGS_LocatedString & in_mDeviceName,
                                  const GGS_processorType & in_mProcessorType,
                                  const GGS_LocatedU_33__32_ & in_mRomSize,
                                  const GGS_LocatedU_33__32_ & in_mBankCount,
                                  const GGS_registerTable & in_mRegisterTable,
                                  const GGS_ramBankTable & in_mRamBankTable,
                                  const GGS_U_33__32_ & in_mEepromSize,
                                  const GGS_U_33__32_ & in_mEepromAddress,
                                  const GGS_configRegisterMap & in_mConfigRegisterMap,
                                  const GGS_String & in_mSharedBankName) ;

//--------------------------------- Copy constructor
  public: GGS_piccoloDeviceModel (const GGS_piccoloDeviceModel & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_piccoloDeviceModel & operator = (const GGS_piccoloDeviceModel & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_piccoloDeviceModel init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                      const class GGS_processorType & inOperand1,
                                                                                      const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                      const class GGS_LocatedU_33__32_ & inOperand3,
                                                                                      const class GGS_registerTable & inOperand4,
                                                                                      const class GGS_ramBankTable & inOperand5,
                                                                                      const class GGS_U_33__32_ & inOperand6,
                                                                                      const class GGS_U_33__32_ & inOperand7,
                                                                                      const class GGS_configRegisterMap & inOperand8,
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
//  Extension func @U32.x4String (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_x_34_String (const class GGS_U_33__32_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @constantMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_constantMap final {

  public: DownEnumerator_constantMap (const class GGS_constantMap & inMap) ;

  public: ~ DownEnumerator_constantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_S_36__34_ current_mValue (LOCATION_ARGS) const ;

  public: class GGS_constantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_constantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_constantMap (const DownEnumerator_constantMap &) = delete ;
  private: DownEnumerator_constantMap & operator = (const DownEnumerator_constantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_constantMap final {
  public: UpEnumerator_constantMap (const class GGS_constantMap & inMap)  ;

  public: ~ UpEnumerator_constantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_S_36__34_ current_mValue (LOCATION_ARGS) const ;
  public: class GGS_constantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_constantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_constantMap (const UpEnumerator_constantMap &) = delete ;
  private: UpEnumerator_constantMap & operator = (const UpEnumerator_constantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_constantMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_constantMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_constantMap (void) ;

//--- Destructor
  public: ~ GGS_constantMap (void) ;

//--- Handle copy
  public: GGS_constantMap (const GGS_constantMap & inSource) ;
  public: GGS_constantMap & operator = (const GGS_constantMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_constantMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_constantMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_constantMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_constantMap init (LOCATION_ARGS) ;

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
  public: class GGS_constantMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_constantMap ;
  friend class DownEnumerator_constantMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @constantMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_constantMap_2D_element final {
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
  public: GGS_constantMap_2D_element (void) ;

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
  public: GGS_constantMap_2D_element (const GGS_LocatedString & in_lkey,
                                      const GGS_S_36__34_ & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_constantMap_2D_element (const GGS_constantMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_constantMap_2D_element & operator = (const GGS_constantMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_constantMap_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: constantMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_constantMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_constantMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_constantMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_constantMap_2D_element_3F_ (const GGS_constantMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_constantMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_constantMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @routineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_routineMap final {

  public: DownEnumerator_routineMap (const class GGS_routineMap & inMap) ;

  public: ~ DownEnumerator_routineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;

  public: class GGS_routineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_routineMap (const DownEnumerator_routineMap &) = delete ;
  private: DownEnumerator_routineMap & operator = (const DownEnumerator_routineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_routineMap final {
  public: UpEnumerator_routineMap (const class GGS_routineMap & inMap)  ;

  public: ~ UpEnumerator_routineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;
  public: class GGS_routineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_routineMap (const UpEnumerator_routineMap &) = delete ;
  private: UpEnumerator_routineMap & operator = (const UpEnumerator_routineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_routineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_routineMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_routineMap (void) ;

//--- Destructor
  public: ~ GGS_routineMap (void) ;

//--- Handle copy
  public: GGS_routineMap (const GGS_routineMap & inSource) ;
  public: GGS_routineMap & operator = (const GGS_routineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_routineMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_routineMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_routineMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineMap init (LOCATION_ARGS) ;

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
  public: class GGS_routineMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_routineMap ;
  friend class DownEnumerator_routineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @routineMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_routineMap_2D_element final {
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
  public: GGS_routineMap_2D_element (void) ;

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
  public: GGS_routineMap_2D_element (const GGS_LocatedString & in_lkey,
                                     const GGS_Bool & in_mIsNoReturn,
                                     const GGS_U_33__32_ & in_mRequiredBank,
                                     const GGS_U_33__32_ & in_mReturnedBank,
                                     const GGS_Bool & in_mPreservesBank) ;

//--------------------------------- Copy constructor
  public: GGS_routineMap_2D_element (const GGS_routineMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_routineMap_2D_element & operator = (const GGS_routineMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineMap_2D_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: routineMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_routineMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_routineMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_routineMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_routineMap_2D_element_3F_ (const GGS_routineMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_routineMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_routineMap_2D_element unwrappedValue (void) const {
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
//   enum @routineKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_routineKind final {
//--------------------------------- Default constructor
  public: GGS_routineKind (void) ;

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
  public: static class GGS_routineKind class_func_interruptRoutine (LOCATION_ARGS) ;

  public: static class GGS_routineKind class_func_noReturnRoutine (LOCATION_ARGS) ;

  public: static class GGS_routineKind class_func_regularRoutine (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_routineKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForOptimizations map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_symbolTableForOptimizations final {

  public: DownEnumerator_symbolTableForOptimizations (const class GGS_symbolTableForOptimizations & inMap) ;

  public: ~ DownEnumerator_symbolTableForOptimizations (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mDefinitionLineIndex (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsDeletable (LOCATION_ARGS) const ;

  public: class GGS_symbolTableForOptimizations_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForOptimizations_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_symbolTableForOptimizations (const DownEnumerator_symbolTableForOptimizations &) = delete ;
  private: DownEnumerator_symbolTableForOptimizations & operator = (const DownEnumerator_symbolTableForOptimizations &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_symbolTableForOptimizations final {
  public: UpEnumerator_symbolTableForOptimizations (const class GGS_symbolTableForOptimizations & inMap)  ;

  public: ~ UpEnumerator_symbolTableForOptimizations (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mDefinitionLineIndex (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsDeletable (LOCATION_ARGS) const ;
  public: class GGS_symbolTableForOptimizations_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForOptimizations_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_symbolTableForOptimizations (const UpEnumerator_symbolTableForOptimizations &) = delete ;
  private: UpEnumerator_symbolTableForOptimizations & operator = (const UpEnumerator_symbolTableForOptimizations &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForOptimizations final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_symbolTableForOptimizations_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_symbolTableForOptimizations (void) ;

//--- Destructor
  public: ~ GGS_symbolTableForOptimizations (void) ;

//--- Handle copy
  public: GGS_symbolTableForOptimizations (const GGS_symbolTableForOptimizations & inSource) ;
  public: GGS_symbolTableForOptimizations & operator = (const GGS_symbolTableForOptimizations & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_symbolTableForOptimizations_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_symbolTableForOptimizations_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_symbolTableForOptimizations_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForOptimizations init (LOCATION_ARGS) ;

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
  public: class GGS_symbolTableForOptimizations_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_symbolTableForOptimizations ;
  friend class DownEnumerator_symbolTableForOptimizations ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @symbolTableForOptimizations-element struct
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForOptimizations_2D_element final {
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
  public: GGS_symbolTableForOptimizations_2D_element (void) ;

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
  public: GGS_symbolTableForOptimizations_2D_element (const GGS_LocatedString & in_lkey,
                                                      const GGS_U_33__32_ & in_mDefinitionLineIndex,
                                                      const GGS_Bool & in_mIsDeletable) ;

//--------------------------------- Copy constructor
  public: GGS_symbolTableForOptimizations_2D_element (const GGS_symbolTableForOptimizations_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_symbolTableForOptimizations_2D_element & operator = (const GGS_symbolTableForOptimizations_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_symbolTableForOptimizations_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: symbolTableForOptimizations-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_symbolTableForOptimizations_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_symbolTableForOptimizations_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_symbolTableForOptimizations_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_symbolTableForOptimizations_2D_element_3F_ (const GGS_symbolTableForOptimizations_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_symbolTableForOptimizations_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_symbolTableForOptimizations_2D_element unwrappedValue (void) const {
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
// Phase 1: @immediatExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_immediatExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatExpression (const class cPtr_immediatExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatExpression init (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void immediatExpression_init (Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_immediatExpression (Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @declarationInRam reference class
//--------------------------------------------------------------------------------------------------

class GGS_declarationInRam : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_declarationInRam (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_declarationInRam (const class cPtr_declarationInRam * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declarationInRam init (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_declarationInRam & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @declarationInRam class
//--------------------------------------------------------------------------------------------------

class cPtr_declarationInRam : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void declarationInRam_init (Compiler * inCompiler) ;


//--- Extension proc handleDeclaration
  public: virtual void method_handleDeclaration (const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_ramBankTable & arg_ioRamBank,
           class GGS_registerTable & arg_ioRegisterTable,
           const class GGS_LocatedString arg_inCurrentRamBank,
           class GGS_declaredByteMap & arg_ioDeclaredByteMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_declarationInRam (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @byteDeclarationInRam reference class
//--------------------------------------------------------------------------------------------------

class GGS_byteDeclarationInRam : public GGS_declarationInRam {
//--------------------------------- Default constructor
  public: GGS_byteDeclarationInRam (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_byteDeclarationInRam (const class cPtr_byteDeclarationInRam * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mName (void) const ;

  public: class GGS_immediatExpression readProperty_mSizeExpression (void) const ;

  public: class GGS_bitSliceTable readProperty_mBitSliceTable (void) const ;

  public: class GGS_String readProperty_mBitDefinitionString (void) const ;

  public: class GGS_registerProtection readProperty_mProtection (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_byteDeclarationInRam init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_immediatExpression & inOperand1,
                                                                    const class GGS_bitSliceTable & inOperand2,
                                                                    const class GGS_String & inOperand3,
                                                                    const class GGS_registerProtection & inOperand4,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_byteDeclarationInRam & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @byteDeclarationInRam class
//--------------------------------------------------------------------------------------------------

class cPtr_byteDeclarationInRam : public cPtr_declarationInRam {

//--------------------------------- Initializers
  public: void byteDeclarationInRam_init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_immediatExpression & inOperand1,
                                                              const class GGS_bitSliceTable & inOperand2,
                                                              const class GGS_String & inOperand3,
                                                              const class GGS_registerProtection & inOperand4,
                                                              Compiler * inCompiler) ;


//--- Extension proc handleDeclaration
  public: virtual void method_handleDeclaration (const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           class GGS_ramBankTable & arg_ioRamBank,
           class GGS_registerTable & arg_ioRegisterTable,
           const class GGS_LocatedString arg_inCurrentRamBank,
           class GGS_declaredByteMap & arg_ioDeclaredByteMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mName ;
  public: GGS_immediatExpression mProperty_mSizeExpression ;
  public: GGS_bitSliceTable mProperty_mBitSliceTable ;
  public: GGS_String mProperty_mBitDefinitionString ;
  public: GGS_registerProtection mProperty_mProtection ;


//--- Default constructor
  public: cPtr_byteDeclarationInRam (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_byteDeclarationInRam (const GGS_LocatedString & in_mName,
                                     const GGS_immediatExpression & in_mSizeExpression,
                                     const GGS_bitSliceTable & in_mBitSliceTable,
                                     const GGS_String & in_mBitDefinitionString,
                                     const GGS_registerProtection & in_mProtection,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@byteDeclarationInRam" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [declarationInRam] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_declarationInRam_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_declarationInRam_5D_ (const class GGS__5B_declarationInRam_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_declarationInRam_5D_ (const DownEnumerator__5B_declarationInRam_5D_ &) = delete ;
  private: DownEnumerator__5B_declarationInRam_5D_ & operator = (const DownEnumerator__5B_declarationInRam_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_declarationInRam current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_declarationInRam> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_declarationInRam_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_declarationInRam_5D_ (const class GGS__5B_declarationInRam_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_declarationInRam_5D_ (const UpEnumerator__5B_declarationInRam_5D_ &) = delete ;
  private: UpEnumerator__5B_declarationInRam_5D_ & operator = (const UpEnumerator__5B_declarationInRam_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_declarationInRam current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_declarationInRam> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_declarationInRam_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_declarationInRam> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_declarationInRam_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_declarationInRam_5D_ (const GGS__5B_declarationInRam_5D_ & inSource) ;
  public: GGS__5B_declarationInRam_5D_ & operator = (const GGS__5B_declarationInRam_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_declarationInRam_5D_ ;
 friend class DownEnumerator__5B_declarationInRam_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_declarationInRam_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_declarationInRam_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_declarationInRam & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_declarationInRam_5D_ add_operation (const GGS__5B_declarationInRam_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_declarationInRam constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_declarationInRam constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_declarationInRam & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_declarationInRam & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_declarationInRam & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_declarationInRam getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_declarationInRam getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_declarationInRam_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_declarationInRam_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_declarationInRam_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_declarationInRam readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_declarationInRam inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ramDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_ramDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mBankName ;
  public: inline GGS_LocatedString readProperty_mBankName (void) const {
    return mProperty_mBankName ;
  }

  public: GGS__5B_declarationInRam_5D_ mProperty_mDeclaration ;
  public: inline GGS__5B_declarationInRam_5D_ readProperty_mDeclaration (void) const {
    return mProperty_mDeclaration ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ramDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMBankName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBankName = inValue ;
  }

  public: inline void setter_setMDeclaration (const GGS__5B_declarationInRam_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclaration = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ramDefinition (const GGS_LocatedString & in_mBankName,
                             const GGS__5B_declarationInRam_5D_ & in_mDeclaration) ;

//--------------------------------- Copy constructor
  public: GGS_ramDefinition (const GGS_ramDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ramDefinition & operator = (const GGS_ramDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ramDefinition init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS__5B_declarationInRam_5D_ & inOperand1,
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
// Phase 1: @configSetting struct
//--------------------------------------------------------------------------------------------------

class GGS_configSetting final {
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
  public: GGS_configSetting (void) ;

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
  public: GGS_configSetting (const GGS_LocatedString & in_mSettingName,
                             const GGS_LocatedString & in_mSettingValue) ;

//--------------------------------- Copy constructor
  public: GGS_configSetting (const GGS_configSetting & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_configSetting & operator = (const GGS_configSetting & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configSetting init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [configSetting] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_configSetting_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_configSetting_5D_ (const class GGS__5B_configSetting_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_configSetting_5D_ (const DownEnumerator__5B_configSetting_5D_ &) = delete ;
  private: DownEnumerator__5B_configSetting_5D_ & operator = (const DownEnumerator__5B_configSetting_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_configSetting current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_configSetting> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_configSetting_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_configSetting_5D_ (const class GGS__5B_configSetting_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_configSetting_5D_ (const UpEnumerator__5B_configSetting_5D_ &) = delete ;
  private: UpEnumerator__5B_configSetting_5D_ & operator = (const UpEnumerator__5B_configSetting_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_configSetting current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_configSetting> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_configSetting_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_configSetting> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_configSetting_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_configSetting_5D_ (const GGS__5B_configSetting_5D_ & inSource) ;
  public: GGS__5B_configSetting_5D_ & operator = (const GGS__5B_configSetting_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_configSetting_5D_ ;
 friend class DownEnumerator__5B_configSetting_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_configSetting_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_configSetting_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_configSetting & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_configSetting_5D_ add_operation (const GGS__5B_configSetting_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_configSetting constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_configSetting constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_configSetting & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_configSetting & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_configSetting & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_configSetting getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_configSetting getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configSetting_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configSetting_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configSetting_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_configSetting readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_configSetting inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @configDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_configDefinition final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mDefinitionLocation ;
  public: inline GGS_Location readProperty_mDefinitionLocation (void) const {
    return mProperty_mDefinitionLocation ;
  }

  public: GGS__5B_configSetting_5D_ mProperty_mSettingList ;
  public: inline GGS__5B_configSetting_5D_ readProperty_mSettingList (void) const {
    return mProperty_mSettingList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_configDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDefinitionLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDefinitionLocation = inValue ;
  }

  public: inline void setter_setMSettingList (const GGS__5B_configSetting_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSettingList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_configDefinition (const GGS_Location & in_mDefinitionLocation,
                                const GGS__5B_configSetting_5D_ & in_mSettingList) ;

//--------------------------------- Copy constructor
  public: GGS_configDefinition (const GGS_configDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_configDefinition & operator = (const GGS_configDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_configDefinition init_21__21_ (const class GGS_Location & inOperand0,
                                                    const class GGS__5B_configSetting_5D_ & inOperand1,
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
//   Abstract extension proc @immediatExpression.eval
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_eval (class cPtr_immediatExpression * inObject,
                               const class GGS_registerTable constin_inRegisterTable,
                               const class GGS_constantMap constin_inConstantMap,
                               class GGS_S_36__34_ & out_outResult,
                               class GGS_StringSet & io_ioUsedRegisters,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatLocatedExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_immediatLocatedExpression final {
//--------------------------------- Properties
  public: GGS_immediatExpression mProperty_mExpression ;
  public: inline GGS_immediatExpression readProperty_mExpression (void) const {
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
  public: GGS_immediatLocatedExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMExpression (const GGS_immediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

  public: inline void setter_setMErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_immediatLocatedExpression (const GGS_immediatExpression & in_mExpression,
                                         const GGS_Location & in_mErrorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_immediatLocatedExpression (const GGS_immediatLocatedExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_immediatLocatedExpression & operator = (const GGS_immediatLocatedExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatLocatedExpression init_21__21_ (const class GGS_immediatExpression & inOperand0,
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
// Phase 1: @immediatInteger reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatInteger : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatInteger (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatInteger (const class cPtr_immediatInteger * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatInteger init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatInteger & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatInteger class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatInteger : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatInteger_init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_immediatInteger (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatInteger (const GGS_LocatedU_33__32_ & in_mValue,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatInteger" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatAdd reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatAdd : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatAdd (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatAdd (const class cPtr_immediatAdd * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatAdd init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatAdd & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatAdd class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatAdd : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatAdd_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatAdd (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatAdd (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatAdd" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatSub reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatSub : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatSub (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatSub (const class cPtr_immediatSub * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatSub init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatSub & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatSub class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatSub : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatSub_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatSub (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatSub (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatSub" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatMul reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatMul : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatMul (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatMul (const class cPtr_immediatMul * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatMul init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatMul & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatMul class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatMul : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatMul_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatMul (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatMul (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatMul" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatDiv reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatDiv : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatDiv (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatDiv (const class cPtr_immediatDiv * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatDiv init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatDiv & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatDiv class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatDiv : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatDiv_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatDiv (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatDiv (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatDiv" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatMod reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatMod : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatMod (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatMod (const class cPtr_immediatMod * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatMod init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatMod & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatMod class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatMod : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatMod_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatMod (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatMod (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatMod" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatOr reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatOr : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatOr (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatOr (const class cPtr_immediatOr * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatOr init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                              const class GGS_immediatExpression & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatOr & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatOr class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatOr : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatOr_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                        const class GGS_immediatExpression & inOperand1,
                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatOr (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatOr (const GGS_immediatExpression & in_mLeftExpression,
                           const GGS_immediatExpression & in_mRightExpression,
                           Compiler * inCompiler
                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatOr" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatAnd reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatAnd : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatAnd (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatAnd (const class cPtr_immediatAnd * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatAnd init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatAnd & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatAnd class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatAnd : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatAnd_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatAnd (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatAnd (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatAnd" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatXor reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatXor : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatXor (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatXor (const class cPtr_immediatXor * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatXor init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatXor & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatXor class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatXor : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatXor_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                         const class GGS_immediatExpression & inOperand1,
                                         Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatXor (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatXor (const GGS_immediatExpression & in_mLeftExpression,
                            const GGS_immediatExpression & in_mRightExpression,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatXor" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatLeftShift reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatLeftShift : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatLeftShift (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatLeftShift (const class cPtr_immediatLeftShift * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatLeftShift init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                     const class GGS_immediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatLeftShift & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatLeftShift class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatLeftShift : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatLeftShift_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatLeftShift (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatLeftShift (const GGS_immediatExpression & in_mLeftExpression,
                                  const GGS_immediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatLeftShift" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatRightShift reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatRightShift : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatRightShift (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatRightShift (const class cPtr_immediatRightShift * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatRightShift init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                      const class GGS_immediatExpression & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatRightShift & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatRightShift class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatRightShift : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatRightShift_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                const class GGS_immediatExpression & inOperand1,
                                                Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatRightShift (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatRightShift (const GGS_immediatExpression & in_mLeftExpression,
                                   const GGS_immediatExpression & in_mRightExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatRightShift" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatEqualTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatEqualTest (const class cPtr_immediatEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatEqualTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                     const class GGS_immediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatEqualTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatEqualTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatEqualTest (const GGS_immediatExpression & in_mLeftExpression,
                                  const GGS_immediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatNotEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatNotEqualTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatNotEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatNotEqualTest (const class cPtr_immediatNotEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatNotEqualTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                        const class GGS_immediatExpression & inOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatNotEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatNotEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatNotEqualTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatNotEqualTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                  const class GGS_immediatExpression & inOperand1,
                                                  Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatNotEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatNotEqualTest (const GGS_immediatExpression & in_mLeftExpression,
                                     const GGS_immediatExpression & in_mRightExpression,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatNotEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatGreaterTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatGreaterTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatGreaterTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatGreaterTest (const class cPtr_immediatGreaterTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatGreaterTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                       const class GGS_immediatExpression & inOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatGreaterTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatGreaterTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatGreaterTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatGreaterTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                 const class GGS_immediatExpression & inOperand1,
                                                 Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatGreaterTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatGreaterTest (const GGS_immediatExpression & in_mLeftExpression,
                                    const GGS_immediatExpression & in_mRightExpression,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatGreaterTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatGreaterOrEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatGreaterOrEqualTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatGreaterOrEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatGreaterOrEqualTest (const class cPtr_immediatGreaterOrEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatGreaterOrEqualTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                              const class GGS_immediatExpression & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatGreaterOrEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatGreaterOrEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatGreaterOrEqualTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatGreaterOrEqualTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                        const class GGS_immediatExpression & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatGreaterOrEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatGreaterOrEqualTest (const GGS_immediatExpression & in_mLeftExpression,
                                           const GGS_immediatExpression & in_mRightExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatGreaterOrEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatLowerTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatLowerTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatLowerTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatLowerTest (const class cPtr_immediatLowerTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatLowerTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                     const class GGS_immediatExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatLowerTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatLowerTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatLowerTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatLowerTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                               const class GGS_immediatExpression & inOperand1,
                                               Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatLowerTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatLowerTest (const GGS_immediatExpression & in_mLeftExpression,
                                  const GGS_immediatExpression & in_mRightExpression,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatLowerTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatLowerOrEqualTest reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatLowerOrEqualTest : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatLowerOrEqualTest (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatLowerOrEqualTest (const class cPtr_immediatLowerOrEqualTest * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mLeftExpression (void) const ;

  public: class GGS_immediatExpression readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatLowerOrEqualTest init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                            const class GGS_immediatExpression & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatLowerOrEqualTest & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatLowerOrEqualTest class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatLowerOrEqualTest : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatLowerOrEqualTest_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                      const class GGS_immediatExpression & inOperand1,
                                                      Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mLeftExpression ;
  public: GGS_immediatExpression mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_immediatLowerOrEqualTest (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatLowerOrEqualTest (const GGS_immediatExpression & in_mLeftExpression,
                                         const GGS_immediatExpression & in_mRightExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatLowerOrEqualTest" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatNegate reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatNegate : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatNegate (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatNegate (const class cPtr_immediatNegate * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatNegate init_21_ (const class GGS_immediatExpression & inOperand0,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatNegate & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatNegate class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatNegate : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatNegate_init_21_ (const class GGS_immediatExpression & inOperand0,
                                        Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mExpression ;


//--- Default constructor
  public: cPtr_immediatNegate (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatNegate (const GGS_immediatExpression & in_mExpression,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatNegate" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatComplement reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatComplement : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatComplement (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatComplement (const class cPtr_immediatComplement * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatComplement init_21_ (const class GGS_immediatExpression & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatComplement & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatComplement class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatComplement : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatComplement_init_21_ (const class GGS_immediatExpression & inOperand0,
                                            Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mExpression ;


//--- Default constructor
  public: cPtr_immediatComplement (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatComplement (const GGS_immediatExpression & in_mExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatComplement" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatSliceExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_immediatSliceExpression final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSliceName ;
  public: inline GGS_LocatedString readProperty_mSliceName (void) const {
    return mProperty_mSliceName ;
  }

  public: GGS_immediatExpression mProperty_mExpression ;
  public: inline GGS_immediatExpression readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_immediatSliceExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSliceName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSliceName = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_immediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_immediatSliceExpression (const GGS_LocatedString & in_mSliceName,
                                       const GGS_immediatExpression & in_mExpression) ;

//--------------------------------- Copy constructor
  public: GGS_immediatSliceExpression (const GGS_immediatSliceExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_immediatSliceExpression & operator = (const GGS_immediatSliceExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatSliceExpression init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                           const class GGS_immediatExpression & inOperand1,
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
// Phase 1: [immediatSliceExpression] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_immediatSliceExpression_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_immediatSliceExpression_5D_ (const class GGS__5B_immediatSliceExpression_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_immediatSliceExpression_5D_ (const DownEnumerator__5B_immediatSliceExpression_5D_ &) = delete ;
  private: DownEnumerator__5B_immediatSliceExpression_5D_ & operator = (const DownEnumerator__5B_immediatSliceExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_immediatSliceExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_immediatSliceExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_immediatSliceExpression_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_immediatSliceExpression_5D_ (const class GGS__5B_immediatSliceExpression_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_immediatSliceExpression_5D_ (const UpEnumerator__5B_immediatSliceExpression_5D_ &) = delete ;
  private: UpEnumerator__5B_immediatSliceExpression_5D_ & operator = (const UpEnumerator__5B_immediatSliceExpression_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_immediatSliceExpression current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_immediatSliceExpression> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_immediatSliceExpression_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_immediatSliceExpression> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_immediatSliceExpression_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_immediatSliceExpression_5D_ (const GGS__5B_immediatSliceExpression_5D_ & inSource) ;
  public: GGS__5B_immediatSliceExpression_5D_ & operator = (const GGS__5B_immediatSliceExpression_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_immediatSliceExpression_5D_ ;
 friend class DownEnumerator__5B_immediatSliceExpression_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_immediatSliceExpression_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_immediatSliceExpression_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_immediatSliceExpression & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_immediatSliceExpression_5D_ add_operation (const GGS__5B_immediatSliceExpression_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_immediatSliceExpression constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_immediatSliceExpression constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_immediatSliceExpression & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_immediatSliceExpression & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_immediatSliceExpression & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_immediatSliceExpression getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_immediatSliceExpression getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatSliceExpression_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatSliceExpression_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_immediatSliceExpression_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_immediatSliceExpression readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_immediatSliceExpression inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @immediatSlice reference class
//--------------------------------------------------------------------------------------------------

class GGS_immediatSlice : public GGS_immediatExpression {
//--------------------------------- Default constructor
  public: GGS_immediatSlice (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_immediatSlice (const class cPtr_immediatSlice * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mRegisterName (void) const ;

  public: class GGS__5B_immediatSliceExpression_5D_ readProperty_mSliceExpressionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_immediatSlice init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS__5B_immediatSliceExpression_5D_ & inOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_immediatSlice & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @immediatSlice class
//--------------------------------------------------------------------------------------------------

class cPtr_immediatSlice : public cPtr_immediatExpression {

//--------------------------------- Initializers
  public: void immediatSlice_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                           const class GGS__5B_immediatSliceExpression_5D_ & inOperand1,
                                           Compiler * inCompiler) ;


//--- Extension proc eval
  public: virtual void method_eval (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_S_36__34_ & arg_outResult,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mRegisterName ;
  public: GGS__5B_immediatSliceExpression_5D_ mProperty_mSliceExpressionList ;


//--- Default constructor
  public: cPtr_immediatSlice (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_immediatSlice (const GGS_LocatedString & in_mRegisterName,
                              const GGS__5B_immediatSliceExpression_5D_ & in_mSliceExpressionList,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@immediatSlice" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @constantDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_constantDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mConstantName ;
  public: inline GGS_LocatedString readProperty_mConstantName (void) const {
    return mProperty_mConstantName ;
  }

  public: GGS_immediatExpression mProperty_mExpression ;
  public: inline GGS_immediatExpression readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_constantDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMConstantName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantName = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_immediatExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_constantDefinition (const GGS_LocatedString & in_mConstantName,
                                  const GGS_immediatExpression & in_mExpression) ;

//--------------------------------- Copy constructor
  public: GGS_constantDefinition (const GGS_constantDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_constantDefinition & operator = (const GGS_constantDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_constantDefinition init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                      const class GGS_immediatExpression & inOperand1,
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
// Phase 1: @actualConfigurationMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_actualConfigurationMap final {

  public: DownEnumerator_actualConfigurationMap (const class GGS_actualConfigurationMap & inMap) ;

  public: ~ DownEnumerator_actualConfigurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRegisterValue (LOCATION_ARGS) const ;

  public: class GGS_actualConfigurationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_actualConfigurationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_actualConfigurationMap (const DownEnumerator_actualConfigurationMap &) = delete ;
  private: DownEnumerator_actualConfigurationMap & operator = (const DownEnumerator_actualConfigurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_actualConfigurationMap final {
  public: UpEnumerator_actualConfigurationMap (const class GGS_actualConfigurationMap & inMap)  ;

  public: ~ UpEnumerator_actualConfigurationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRegisterAddress (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRegisterValue (LOCATION_ARGS) const ;
  public: class GGS_actualConfigurationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_actualConfigurationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_actualConfigurationMap (const UpEnumerator_actualConfigurationMap &) = delete ;
  private: UpEnumerator_actualConfigurationMap & operator = (const UpEnumerator_actualConfigurationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_actualConfigurationMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_actualConfigurationMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_actualConfigurationMap (void) ;

//--- Destructor
  public: ~ GGS_actualConfigurationMap (void) ;

//--- Handle copy
  public: GGS_actualConfigurationMap (const GGS_actualConfigurationMap & inSource) ;
  public: GGS_actualConfigurationMap & operator = (const GGS_actualConfigurationMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_actualConfigurationMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_actualConfigurationMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_actualConfigurationMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualConfigurationMap init (LOCATION_ARGS) ;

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
  public: class GGS_actualConfigurationMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_actualConfigurationMap ;
  friend class DownEnumerator_actualConfigurationMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @actualConfigurationMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_actualConfigurationMap_2D_element final {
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
  public: GGS_actualConfigurationMap_2D_element (void) ;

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
  public: GGS_actualConfigurationMap_2D_element (const GGS_LocatedString & in_lkey,
                                                 const GGS_U_33__32_ & in_mRegisterAddress,
                                                 const GGS_U_33__32_ & in_mRegisterValue) ;

//--------------------------------- Copy constructor
  public: GGS_actualConfigurationMap_2D_element (const GGS_actualConfigurationMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_actualConfigurationMap_2D_element & operator = (const GGS_actualConfigurationMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualConfigurationMap_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: actualConfigurationMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_actualConfigurationMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_actualConfigurationMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_actualConfigurationMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_actualConfigurationMap_2D_element_3F_ (const GGS_actualConfigurationMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_actualConfigurationMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_actualConfigurationMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @bitNumberExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_bitNumberExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_bitNumberExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_bitNumberExpression (const class cPtr_bitNumberExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitNumberExpression init (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bitNumberExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @bitNumberExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_bitNumberExpression : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void bitNumberExpression_init (Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_bitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_bitNumberExpression (Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @bitNumberLiteralExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_bitNumberLiteralExpression : public GGS_bitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_bitNumberLiteralExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_bitNumberLiteralExpression (const class cPtr_bitNumberLiteralExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_immediatExpression readProperty_mBitNumberLiteralExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitNumberLiteralExpression init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                              const class GGS_Location & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bitNumberLiteralExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @bitNumberLiteralExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_bitNumberLiteralExpression : public cPtr_bitNumberExpression {

//--------------------------------- Initializers
  public: void bitNumberLiteralExpression_init_21__21_ (const class GGS_immediatExpression & inOperand0,
                                                        const class GGS_Location & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_bitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_immediatExpression mProperty_mBitNumberLiteralExpression ;
  public: GGS_Location mProperty_mEndOfExpression ;


//--- Default constructor
  public: cPtr_bitNumberLiteralExpression (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_bitNumberLiteralExpression (const GGS_immediatExpression & in_mBitNumberLiteralExpression,
                                           const GGS_Location & in_mEndOfExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@bitNumberLiteralExpression" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @bitNumberLiteralValue reference class
//--------------------------------------------------------------------------------------------------

class GGS_bitNumberLiteralValue : public GGS_bitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_bitNumberLiteralValue (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_bitNumberLiteralValue (const class cPtr_bitNumberLiteralValue * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mBitNumberLiteralValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitNumberLiteralValue init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bitNumberLiteralValue & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @bitNumberLiteralValue class
//--------------------------------------------------------------------------------------------------

class cPtr_bitNumberLiteralValue : public cPtr_bitNumberExpression {

//--------------------------------- Initializers
  public: void bitNumberLiteralValue_init_21_ (const class GGS_LocatedU_33__32_ & inOperand0,
                                               Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_bitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mBitNumberLiteralValue ;


//--- Default constructor
  public: cPtr_bitNumberLiteralValue (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_bitNumberLiteralValue (const GGS_LocatedU_33__32_ & in_mBitNumberLiteralValue,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@bitNumberLiteralValue" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @bitNumberLabelValue reference class
//--------------------------------------------------------------------------------------------------

class GGS_bitNumberLabelValue : public GGS_bitNumberExpression {
//--------------------------------- Default constructor
  public: GGS_bitNumberLabelValue (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_bitNumberLabelValue (const class cPtr_bitNumberLabelValue * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mBitNumberLabelValue (void) const ;

  public: class GGS_LocatedU_33__32_ readProperty_mBitNumberIndexValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_bitNumberLabelValue init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                       const class GGS_LocatedU_33__32_ & inOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_bitNumberLabelValue & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @bitNumberLabelValue class
//--------------------------------------------------------------------------------------------------

class cPtr_bitNumberLabelValue : public cPtr_bitNumberExpression {

//--------------------------------- Initializers
  public: void bitNumberLabelValue_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS_LocatedU_33__32_ & inOperand1,
                                                 Compiler * inCompiler) ;


//--- Extension proc getBitNumber
  public: virtual void method_getBitNumber (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_StringSet & arg_ioUsedRegisters,
           const class GGS_bitSliceTable arg_inBitSliceTable,
           class GGS_U_33__32_ & arg_outBitNumber,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mBitNumberLabelValue ;
  public: GGS_LocatedU_33__32_ mProperty_mBitNumberIndexValue ;


//--- Default constructor
  public: cPtr_bitNumberLabelValue (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_bitNumberLabelValue (const GGS_LocatedString & in_mBitNumberLabelValue,
                                    const GGS_LocatedU_33__32_ & in_mBitNumberIndexValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@bitNumberLabelValue" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @labelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_labelMap final {

  public: DownEnumerator_labelMap (const class GGS_labelMap & inMap) ;

  public: ~ DownEnumerator_labelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_labelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_labelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_labelMap (const DownEnumerator_labelMap &) = delete ;
  private: DownEnumerator_labelMap & operator = (const DownEnumerator_labelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_labelMap final {
  public: UpEnumerator_labelMap (const class GGS_labelMap & inMap)  ;

  public: ~ UpEnumerator_labelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_labelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_labelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_labelMap (const UpEnumerator_labelMap &) = delete ;
  private: UpEnumerator_labelMap & operator = (const UpEnumerator_labelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_labelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_labelMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_labelMap (void) ;

//--- Destructor
  public: ~ GGS_labelMap (void) ;

//--- Handle copy
  public: GGS_labelMap (const GGS_labelMap & inSource) ;
  public: GGS_labelMap & operator = (const GGS_labelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_labelMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_labelMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_labelMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_labelMap init (LOCATION_ARGS) ;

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
  public: class GGS_labelMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_labelMap ;
  friend class DownEnumerator_labelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @labelMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_labelMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_labelMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_labelMap_2D_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_labelMap_2D_element (const GGS_labelMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_labelMap_2D_element & operator = (const GGS_labelMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_labelMap_2D_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: labelMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_labelMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_labelMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_labelMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_labelMap_2D_element_3F_ (const GGS_labelMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_labelMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_labelMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @midrange_5F_intermediate_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction (const class cPtr_midrange_5F_intermediate_5F_instruction * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction init (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_init (Compiler * inCompiler) ;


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
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc defineLabel
  public: virtual void method_defineLabel (class GGS_symbolTableForOptimizations & arg__ioRoutineSymbolTable,
           const class GGS_U_33__32_ arg__inLineIndex,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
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
  public: cPtr_midrange_5F_intermediate_5F_instruction (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [midrange_instruction] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_midrange_5F_instruction_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_midrange_5F_instruction_5D_ (const class GGS__5B_midrange_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_midrange_5F_instruction_5D_ (const DownEnumerator__5B_midrange_5F_instruction_5D_ &) = delete ;
  private: DownEnumerator__5B_midrange_5F_instruction_5D_ & operator = (const DownEnumerator__5B_midrange_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_midrange_5F_instruction_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_midrange_5F_instruction_5D_ (const class GGS__5B_midrange_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_midrange_5F_instruction_5D_ (const UpEnumerator__5B_midrange_5F_instruction_5D_ &) = delete ;
  private: UpEnumerator__5B_midrange_5F_instruction_5D_ & operator = (const UpEnumerator__5B_midrange_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_midrange_5F_instruction_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_midrange_5F_instruction> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_midrange_5F_instruction_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_midrange_5F_instruction_5D_ (const GGS__5B_midrange_5F_instruction_5D_ & inSource) ;
  public: GGS__5B_midrange_5F_instruction_5D_ & operator = (const GGS__5B_midrange_5F_instruction_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_midrange_5F_instruction_5D_ ;
 friend class DownEnumerator__5B_midrange_5F_instruction_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_midrange_5F_instruction_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_midrange_5F_instruction_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_midrange_5F_instruction & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_midrange_5F_instruction_5D_ add_operation (const GGS__5B_midrange_5F_instruction_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_midrange_5F_instruction constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_midrange_5F_instruction constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_midrange_5F_instruction & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_midrange_5F_instruction & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_midrange_5F_instruction & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_instruction getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_instruction getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_instruction_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_instruction_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_instruction_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_midrange_5F_instruction readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_midrange_5F_instruction inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_instruction (const class cPtr_midrange_5F_instruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_instruction init_21_ (const class GGS_Location & inOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_instruction class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_instruction : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void midrange_5F_instruction_init_21_ (const class GGS_Location & inOperand0,
                                                 Compiler * inCompiler) ;


//--- Extension proc addUsedRoutines
  public: virtual void method_addUsedRoutines (class GGS_StringSet & arg_ioUsedRoutines,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc build_midrange_ipic_instructionList
  public: virtual void method_build_5F_midrange_5F_ipic_5F_instructionList (const class GGS_routineMap arg__inRoutineMap,
           const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           class GGS_U_33__32_ & arg_ioLocalLabelIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           class GGS_U_33__32_ & arg_ioCurrentBank,
           const class GGS_Bool arg_inShouldPreserveBank,
           class GGS_Bool & arg_ioContinuesInSequence,
           const class GGS_routineKind arg_inRoutineKind,
           class GGS_StringSet & arg_ioUsedRegisters,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc instructionUsesGOTOorCALL
  public: virtual void method_instructionUsesGOTOorCALL (class GGS_Bool & arg__ioUsesGOTOorCALL,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_midrange_5F_instruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_instruction (const GGS_Location & in_mInstructionLocation,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [midrange_interruptDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ (const class GGS__5B_midrange_5F_interruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ (const DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ & operator = (const DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_interruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_interruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ (const class GGS__5B_midrange_5F_interruptDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ (const UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ & operator = (const UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_interruptDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_interruptDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_midrange_5F_interruptDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_midrange_5F_interruptDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_midrange_5F_interruptDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_midrange_5F_interruptDefinition_5D_ (const GGS__5B_midrange_5F_interruptDefinition_5D_ & inSource) ;
  public: GGS__5B_midrange_5F_interruptDefinition_5D_ & operator = (const GGS__5B_midrange_5F_interruptDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ ;
 friend class DownEnumerator__5B_midrange_5F_interruptDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_midrange_5F_interruptDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_midrange_5F_interruptDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_midrange_5F_interruptDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_midrange_5F_interruptDefinition_5D_ add_operation (const GGS__5B_midrange_5F_interruptDefinition_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_midrange_5F_interruptDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_midrange_5F_interruptDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_midrange_5F_interruptDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_midrange_5F_interruptDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_midrange_5F_interruptDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_interruptDefinition getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_interruptDefinition getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_interruptDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_interruptDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_interruptDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_midrange_5F_interruptDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_midrange_5F_interruptDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_interruptDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_interruptDefinition final {
//--------------------------------- Properties
  public: GGS_Location mProperty_mInterruptLocation ;
  public: inline GGS_Location readProperty_mInterruptLocation (void) const {
    return mProperty_mInterruptLocation ;
  }

  public: GGS__5B_midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const {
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
  public: GGS_midrange_5F_interruptDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInterruptLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInterruptLocation = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_midrange_5F_instruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_midrange_5F_interruptDefinition (const GGS_Location & in_mInterruptLocation,
                                               const GGS__5B_midrange_5F_instruction_5D_ & in_mInstructionList,
                                               const GGS_LocatedString & in_mFirstSaveRegister,
                                               const GGS_LocatedString & in_mSecondSaveRegister,
                                               const GGS_Location & in_mEndOfInterruptLocation) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_interruptDefinition (const GGS_midrange_5F_interruptDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_interruptDefinition & operator = (const GGS_midrange_5F_interruptDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_interruptDefinition init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS__5B_midrange_5F_instruction_5D_ & inOperand1,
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
// Phase 1: [midrange_routineDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_midrange_5F_routineDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_midrange_5F_routineDefinition_5D_ (const class GGS__5B_midrange_5F_routineDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_midrange_5F_routineDefinition_5D_ (const DownEnumerator__5B_midrange_5F_routineDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_midrange_5F_routineDefinition_5D_ & operator = (const DownEnumerator__5B_midrange_5F_routineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_routineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_routineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_midrange_5F_routineDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_midrange_5F_routineDefinition_5D_ (const class GGS__5B_midrange_5F_routineDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_midrange_5F_routineDefinition_5D_ (const UpEnumerator__5B_midrange_5F_routineDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_midrange_5F_routineDefinition_5D_ & operator = (const UpEnumerator__5B_midrange_5F_routineDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_routineDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_routineDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_midrange_5F_routineDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_midrange_5F_routineDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_midrange_5F_routineDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_midrange_5F_routineDefinition_5D_ (const GGS__5B_midrange_5F_routineDefinition_5D_ & inSource) ;
  public: GGS__5B_midrange_5F_routineDefinition_5D_ & operator = (const GGS__5B_midrange_5F_routineDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_midrange_5F_routineDefinition_5D_ ;
 friend class DownEnumerator__5B_midrange_5F_routineDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_midrange_5F_routineDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_midrange_5F_routineDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_midrange_5F_routineDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_midrange_5F_routineDefinition_5D_ add_operation (const GGS__5B_midrange_5F_routineDefinition_5D_ & inOperand,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_midrange_5F_routineDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_midrange_5F_routineDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_midrange_5F_routineDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_midrange_5F_routineDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_midrange_5F_routineDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_routineDefinition getter_first (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_routineDefinition getter_last (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_routineDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_routineDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_routineDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                          const class GGS_U_33__32_ & constinOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_midrange_5F_routineDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_midrange_5F_routineDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_routineDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_routineDefinition final {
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

  public: GGS__5B_midrange_5F_instruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_midrange_5F_instruction_5D_ readProperty_mInstructionList (void) const {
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
  public: GGS_midrange_5F_routineDefinition (void) ;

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

  public: inline void setter_setMInstructionList (const GGS__5B_midrange_5F_instruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfRoutineLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfRoutineLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_midrange_5F_routineDefinition (const GGS_LocatedString & in_mRoutineName,
                                             const GGS_LocatedU_33__32_ & in_mPage,
                                             const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                             const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                             const GGS_Bool & in_mPreservesBank,
                                             const GGS_Bool & in_mIsNoReturn,
                                             const GGS__5B_midrange_5F_instruction_5D_ & in_mInstructionList,
                                             const GGS_Location & in_mEndOfRoutineLocation) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_routineDefinition (const GGS_midrange_5F_routineDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_routineDefinition & operator = (const GGS_midrange_5F_routineDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_routineDefinition init_21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand3,
                                                                                         const class GGS_Bool & inOperand4,
                                                                                         const class GGS_Bool & inOperand5,
                                                                                         const class GGS__5B_midrange_5F_instruction_5D_ & inOperand6,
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
// Phase 1: @midrange_5F_symbolTableForConvertingRelatives map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_midrange_5F_symbolTableForConvertingRelatives final {

  public: DownEnumerator_midrange_5F_symbolTableForConvertingRelatives (const class GGS_midrange_5F_symbolTableForConvertingRelatives & inMap) ;

  public: ~ DownEnumerator_midrange_5F_symbolTableForConvertingRelatives (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_midrange_5F_symbolTableForConvertingRelatives (const DownEnumerator_midrange_5F_symbolTableForConvertingRelatives &) = delete ;
  private: DownEnumerator_midrange_5F_symbolTableForConvertingRelatives & operator = (const DownEnumerator_midrange_5F_symbolTableForConvertingRelatives &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_midrange_5F_symbolTableForConvertingRelatives final {
  public: UpEnumerator_midrange_5F_symbolTableForConvertingRelatives (const class GGS_midrange_5F_symbolTableForConvertingRelatives & inMap)  ;

  public: ~ UpEnumerator_midrange_5F_symbolTableForConvertingRelatives (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;
  public: class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_midrange_5F_symbolTableForConvertingRelatives (const UpEnumerator_midrange_5F_symbolTableForConvertingRelatives &) = delete ;
  private: UpEnumerator_midrange_5F_symbolTableForConvertingRelatives & operator = (const UpEnumerator_midrange_5F_symbolTableForConvertingRelatives &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTableForConvertingRelatives final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_midrange_5F_symbolTableForConvertingRelatives (void) ;

//--- Destructor
  public: ~ GGS_midrange_5F_symbolTableForConvertingRelatives (void) ;

//--- Handle copy
  public: GGS_midrange_5F_symbolTableForConvertingRelatives (const GGS_midrange_5F_symbolTableForConvertingRelatives & inSource) ;
  public: GGS_midrange_5F_symbolTableForConvertingRelatives & operator = (const GGS_midrange_5F_symbolTableForConvertingRelatives & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_symbolTableForConvertingRelatives init (LOCATION_ARGS) ;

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
  public: class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_midrange_5F_symbolTableForConvertingRelatives ;
  friend class DownEnumerator_midrange_5F_symbolTableForConvertingRelatives ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_symbolTableForConvertingRelatives-element struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element final {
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
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element (void) ;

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
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element (const GGS_LocatedString & in_lkey,
                                                                        const GGS_U_33__32_ & in_mRoutineAddress) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element (const GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element & operator = (const GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: midrange_symbolTableForConvertingRelatives-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element_3F_ (const GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_midrange_5F_symbolTableForConvertingRelatives_2D_element unwrappedValue (void) const {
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
//   Extension proc @midrange_intermediate_instruction.defineLabelAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_defineLabelAtAddress (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                               class GGS_midrange_5F_symbolTableForConvertingRelatives & io__5F_ioRoutineSymbolTable,
                                               class GGS_U_33__32_ & io__5F_ioAddress,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [midrange_intermediate_instruction] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ (const class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ (const DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;
  private: DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ & operator = (const DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_intermediate_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ (const class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ (const UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;
  private: UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ & operator = (const UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_midrange_5F_intermediate_5F_instruction current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_midrange_5F_intermediate_5F_instruction> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ (const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & inSource) ;
  public: GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & operator = (const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ ;
 friend class DownEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_midrange_5F_intermediate_5F_instruction & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ add_operation (const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & inOperand,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_midrange_5F_intermediate_5F_instruction constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_midrange_5F_intermediate_5F_instruction constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_midrange_5F_intermediate_5F_instruction & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_midrange_5F_intermediate_5F_instruction & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_midrange_5F_intermediate_5F_instruction & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_intermediate_5F_instruction getter_first (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_intermediate_5F_instruction getter_last (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_midrange_5F_intermediate_5F_instruction readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_midrange_5F_intermediate_5F_instruction inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_symbolTable map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_midrange_5F_symbolTable final {

  public: DownEnumerator_midrange_5F_symbolTable (const class GGS_midrange_5F_symbolTable & inMap) ;

  public: ~ DownEnumerator_midrange_5F_symbolTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_symbolTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_midrange_5F_symbolTable (const DownEnumerator_midrange_5F_symbolTable &) = delete ;
  private: DownEnumerator_midrange_5F_symbolTable & operator = (const DownEnumerator_midrange_5F_symbolTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_midrange_5F_symbolTable final {
  public: UpEnumerator_midrange_5F_symbolTable (const class GGS_midrange_5F_symbolTable & inMap)  ;

  public: ~ UpEnumerator_midrange_5F_symbolTable (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mRoutineAddress (LOCATION_ARGS) const ;
  public: class GGS_midrange_5F_symbolTable_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTable_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_midrange_5F_symbolTable (const UpEnumerator_midrange_5F_symbolTable &) = delete ;
  private: UpEnumerator_midrange_5F_symbolTable & operator = (const UpEnumerator_midrange_5F_symbolTable &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTable final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_midrange_5F_symbolTable_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_midrange_5F_symbolTable (void) ;

//--- Destructor
  public: ~ GGS_midrange_5F_symbolTable (void) ;

//--- Handle copy
  public: GGS_midrange_5F_symbolTable (const GGS_midrange_5F_symbolTable & inSource) ;
  public: GGS_midrange_5F_symbolTable & operator = (const GGS_midrange_5F_symbolTable & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_midrange_5F_symbolTable_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTable_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_symbolTable_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_symbolTable init (LOCATION_ARGS) ;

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
  public: class GGS_midrange_5F_symbolTable_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_midrange_5F_symbolTable ;
  friend class DownEnumerator_midrange_5F_symbolTable ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_symbolTable-element struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTable_2D_element final {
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
  public: GGS_midrange_5F_symbolTable_2D_element (void) ;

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
  public: GGS_midrange_5F_symbolTable_2D_element (const GGS_LocatedString & in_lkey,
                                                  const GGS_U_33__32_ & in_mRoutineAddress) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_symbolTable_2D_element (const GGS_midrange_5F_symbolTable_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_symbolTable_2D_element & operator = (const GGS_midrange_5F_symbolTable_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_symbolTable_2D_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: midrange_symbolTable-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_symbolTable_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_midrange_5F_symbolTable_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_midrange_5F_symbolTable_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_midrange_5F_symbolTable_2D_element_3F_ (const GGS_midrange_5F_symbolTable_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_midrange_5F_symbolTable_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_midrange_5F_symbolTable_2D_element unwrappedValue (void) const {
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
//   Extension proc @midrange_intermediate_instruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterLabelAtAddress (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                              class GGS_midrange_5F_symbolTable & io__5F_ioRoutineSymbolTable,
                                              class GGS_U_33__32_ & io__5F_ioAddress,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   enum @midrange_5F_instruction_5F_FD_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code (void) ;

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
  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_addwf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_andwf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_comf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_decf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_decfsz (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_incf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_incfsz (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_iorwf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_movf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_rlf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_rrf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_subwf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_swapf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code class_func_xorwf (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @midrange_5F_F_5F_instruction_5F_base_5F_code (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code final {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_F_5F_instruction_5F_base_5F_code (void) ;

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
  public: static class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code class_func_clrf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code class_func_movwf (LOCATION_ARGS) ;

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
//   enum @midrange_5F_bit_5F_oriented_5F_op (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_bit_5F_oriented_5F_op final {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_bit_5F_oriented_5F_op (void) ;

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
  public: static class GGS_midrange_5F_bit_5F_oriented_5F_op class_func_bcf (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_bit_5F_oriented_5F_op class_func_bsf (LOCATION_ARGS) ;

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
//   enum @midrange_5F_literal_5F_instruction_5F_opcode (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_literal_5F_instruction_5F_opcode final {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_literal_5F_instruction_5F_opcode (void) ;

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
  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_addlw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_andlw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_iorlw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_movlw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_retlw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_sublw (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_literal_5F_instruction_5F_opcode class_func_xorlw (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_literal_5F_instruction_5F_opcode & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @midrange_instruction.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_instructionUsesGOTOorCALL (class cPtr_midrange_5F_instruction * inObject,
                                                    class GGS_Bool & io__5F_ioUsesGOTOorCALL,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_declaredRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_midrange_5F_declaredRoutineMap final {

  public: DownEnumerator_midrange_5F_declaredRoutineMap (const class GGS_midrange_5F_declaredRoutineMap & inMap) ;

  public: ~ DownEnumerator_midrange_5F_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_midrange_5F_declaredRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_declaredRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_midrange_5F_declaredRoutineMap (const DownEnumerator_midrange_5F_declaredRoutineMap &) = delete ;
  private: DownEnumerator_midrange_5F_declaredRoutineMap & operator = (const DownEnumerator_midrange_5F_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_midrange_5F_declaredRoutineMap final {
  public: UpEnumerator_midrange_5F_declaredRoutineMap (const class GGS_midrange_5F_declaredRoutineMap & inMap)  ;

  public: ~ UpEnumerator_midrange_5F_declaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_midrange_5F_declaredRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_declaredRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_midrange_5F_declaredRoutineMap (const UpEnumerator_midrange_5F_declaredRoutineMap &) = delete ;
  private: UpEnumerator_midrange_5F_declaredRoutineMap & operator = (const UpEnumerator_midrange_5F_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_declaredRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_midrange_5F_declaredRoutineMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_midrange_5F_declaredRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_midrange_5F_declaredRoutineMap (void) ;

//--- Handle copy
  public: GGS_midrange_5F_declaredRoutineMap (const GGS_midrange_5F_declaredRoutineMap & inSource) ;
  public: GGS_midrange_5F_declaredRoutineMap & operator = (const GGS_midrange_5F_declaredRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_midrange_5F_declaredRoutineMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_midrange_5F_declaredRoutineMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_midrange_5F_declaredRoutineMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_declaredRoutineMap init (LOCATION_ARGS) ;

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
  public: class GGS_midrange_5F_declaredRoutineMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_midrange_5F_declaredRoutineMap ;
  friend class DownEnumerator_midrange_5F_declaredRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_declaredRoutineMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_declaredRoutineMap_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_midrange_5F_declaredRoutineMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_midrange_5F_declaredRoutineMap_2D_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_declaredRoutineMap_2D_element (const GGS_midrange_5F_declaredRoutineMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_declaredRoutineMap_2D_element & operator = (const GGS_midrange_5F_declaredRoutineMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_declaredRoutineMap_2D_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: midrange_declaredRoutineMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_declaredRoutineMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_midrange_5F_declaredRoutineMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_midrange_5F_declaredRoutineMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_midrange_5F_declaredRoutineMap_2D_element_3F_ (const GGS_midrange_5F_declaredRoutineMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_midrange_5F_declaredRoutineMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_midrange_5F_declaredRoutineMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @midrange_intermediate_registerExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_registerExpression final {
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
  public: GGS_midrange_5F_intermediate_5F_registerExpression (void) ;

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
  public: GGS_midrange_5F_intermediate_5F_registerExpression (const GGS_String & in_mAssemblyString,
                                                              const GGS_U_33__32_ & in_mRegisterAddress) ;

//--------------------------------- Copy constructor
  public: GGS_midrange_5F_intermediate_5F_registerExpression (const GGS_midrange_5F_intermediate_5F_registerExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_midrange_5F_intermediate_5F_registerExpression & operator = (const GGS_midrange_5F_intermediate_5F_registerExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_registerExpression init_21__21_ (const class GGS_String & inOperand0,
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
//   Abstract extension func @midrange_intermediate_instruction.instructionLength
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_ callExtensionGetter_instructionLength (const class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @midrange_intermediate_instruction.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildAssemblyCode (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                            class GGS_String & io__5F_ioString,
                                            class GGS_U_33__32_ & io__5F_ioLocalLabelIndex,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @midrange_intermediate_instruction.print
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_print (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                class GGS_String & io_ioListFileContents,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @midrange_intermediate_instruction.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateBinaryCodeAtAddress (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                                      const class GGS_registerTable constin_inRegisterTable,
                                                      const class GGS_constantMap constin_inConstantMap,
                                                      const class GGS_U_33__32_ constin_inTotalBankCount,
                                                      const class GGS_midrange_5F_symbolTable constin__5F_inRoutineSymbolTable,
                                                      class GGS_String & io_ioListFileContents,
                                                      class GGS_U_33__32_ & io__5F_ioAddress,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @midrange_intermediate_instruction.compute
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_compute (class cPtr_midrange_5F_intermediate_5F_instruction * inObject,
                                  const class GGS_midrange_5F_symbolTableForConvertingRelatives constin__5F_inRoutineSymbolTable,
                                  class GGS_U_33__32_ & io__5F_ioAddress,
                                  class GGS_Bool & io__5F_ioJUMP_5F_or_5F_JSR_5F_fixed,
                                  class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & io__5F_ioGeneratedInstructionList,
                                  const class GGS_U_33__32_ constin__5F_inIndex,
                                  class GGS_String & io__5F_ioListFileContents,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_NULL reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_NULL : public GGS_midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_NULL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_NULL (const class cPtr_midrange_5F_intermediate_5F_NULL * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_NULL init (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_NULL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_NULL class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_NULL : public cPtr_midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_NULL_init (Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isNULL
  public: virtual class GGS_Bool getter_isNULL (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_NULL (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_NULL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_pseudo_5F_ORG reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG : public GGS_midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG (const class cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mOrigin (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_pseudo_ORG class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG : public cPtr_midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_pseudo_5F_ORG_init_21_ (const class GGS_U_33__32_ & inOperand0,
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
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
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
  public: cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG (const GGS_U_33__32_ & in_mOrigin,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_pseudo_ORG" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_pseudo_5F_LABEL reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL : public GGS_midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL (const class cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLabel (void) const ;

  public: class GGS_Bool readProperty_mIsDeletable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS_Bool & inOperand1,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_pseudo_LABEL class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL : public cPtr_midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_pseudo_5F_LABEL_init_21__21_ (const class GGS_LocatedString & inOperand0,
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
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabel
  public: virtual void method_defineLabel (class GGS_symbolTableForOptimizations & arg__ioRoutineSymbolTable,
           const class GGS_U_33__32_ arg__inLineIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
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
  public: cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL (const GGS_LocatedString & in_mLabel,
                                                            const GGS_Bool & in_mIsDeletable,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_pseudo_LABEL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_actualInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_actualInstruction : public GGS_midrange_5F_intermediate_5F_instruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_actualInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_actualInstruction (const class cPtr_midrange_5F_intermediate_5F_actualInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_actualInstruction init_21_ (const class GGS_Location & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_actualInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_actualInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_actualInstruction : public cPtr_midrange_5F_intermediate_5F_instruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_actualInstruction_init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc defineLabelAtAddress
  public: virtual void method_defineLabelAtAddress (class GGS_midrange_5F_symbolTableForConvertingRelatives & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterLabelAtAddress
  public: virtual void method_enterLabelAtAddress (class GGS_midrange_5F_symbolTable & arg__ioRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_actualInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_actualInstruction (const GGS_Location & in_mInstructionLocation,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_FD : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_FD (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_FD (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_FD * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const ;

  public: class GGS_midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_FD init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                                         const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                         const class GGS_Bool & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_FD & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_FD class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_FD : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_FD_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & inOperand1,
                                                                                   const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                   const class GGS_Bool & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  public: GGS_midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                              const GGS_midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_FD" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_F : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_F (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_F (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_F * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code readProperty_mFinstruction (void) const ;

  public: class GGS_midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_F init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                                    const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_F & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_F class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_F : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_F_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & inOperand1,
                                                                              const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                              Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_F_5F_instruction_5F_base_5F_code mProperty_mFinstruction ;
  public: GGS_midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_F (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFinstruction,
                                                             const GGS_midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_F" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_FB : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_FB (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_FB (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_FB * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_bit_5F_oriented_5F_op readProperty_mBitOrientedOp (void) const ;

  public: class GGS_midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_FB init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                         const class GGS_midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                                         const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                         const class GGS_U_33__32_ & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_FB & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_FB class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_FB : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_FB_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_midrange_5F_bit_5F_oriented_5F_op & inOperand1,
                                                                                   const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                   const class GGS_U_33__32_ & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_bit_5F_oriented_5F_op mProperty_mBitOrientedOp ;
  public: GGS_midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_FB (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                              const GGS_midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                              const GGS_U_33__32_ & in_mBitNumber,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_FB" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_BitTestSkip reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mSkipIfSet (void) const ;

  public: class GGS_midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_U_33__32_ readProperty_mBitNumber (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                  const class GGS_Bool & inOperand1,
                                                                                                  const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                                  const class GGS_U_33__32_ & inOperand3,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_BitTestSkip class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_BitTestSkip_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                            const class GGS_Bool & inOperand1,
                                                                                            const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand2,
                                                                                            const class GGS_U_33__32_ & inOperand3,
                                                                                            Compiler * inCompiler) ;


//--- Extension func isSkippingInstruction
  public: virtual class GGS_Bool getter_isSkippingInstruction (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeBitTestSkip
  public: virtual void method_optimizeBitTestSkip (const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mSkipIfSet ;
  public: GGS_midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_U_33__32_ mProperty_mBitNumber ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip (const GGS_Location & in_mInstructionLocation,
                                                                       const GGS_Bool & in_mSkipIfSet,
                                                                       const GGS_midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                       const GGS_U_33__32_ & in_mBitNumber,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_BitTestSkip" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @midrange_5F_call_5F_goto_5F_bit (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_call_5F_goto_5F_bit final {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_call_5F_goto_5F_bit (void) ;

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
  public: static class GGS_midrange_5F_call_5F_goto_5F_bit class_func_clear (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_call_5F_goto_5F_bit class_func_noChange (LOCATION_ARGS) ;

  public: static class GGS_midrange_5F_call_5F_goto_5F_bit class_func_set (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_call_5F_goto_5F_bit & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_JUMP reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_JUMP : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_JUMP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_JUMP (const class cPtr_midrange_5F_intermediate_5F_JUMP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__31_ (void) const ;

  public: class GGS_midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__32_ (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_JUMP init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                            const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_JUMP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_JUMP class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_JUMP : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_JUMP_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                      const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand3,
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
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeJUMP
  public: virtual void method_optimizeJUMP (const class GGS_symbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__31_ ;
  public: GGS_midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__32_ ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_JUMP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_JUMP (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 const GGS_midrange_5F_call_5F_goto_5F_bit & in_mBit_31__31_,
                                                 const GGS_midrange_5F_call_5F_goto_5F_bit & in_mBit_31__32_,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_JUMP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_GOTO reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_GOTO : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_GOTO (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_GOTO (const class cPtr_midrange_5F_intermediate_5F_GOTO * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_GOTO init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_GOTO & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_GOTO class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_GOTO : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_GOTO_init_21__21_ (const class GGS_Location & inOperand0,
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
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeGOTO
  public: virtual void method_optimizeGOTO (const class GGS_symbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_GOTO (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_GOTO (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_GOTO" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_CALL reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_CALL : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_CALL (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_CALL (const class cPtr_midrange_5F_intermediate_5F_CALL * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_CALL init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_CALL & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_CALL class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_CALL : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_CALL_init_21__21_ (const class GGS_Location & inOperand0,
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
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_CALL (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_CALL (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_CALL" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_JSR : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_JSR (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_JSR (const class cPtr_midrange_5F_intermediate_5F_JSR * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetLabel (void) const ;

  public: class GGS_midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__31_ (void) const ;

  public: class GGS_midrange_5F_call_5F_goto_5F_bit readProperty_mBit_31__32_ (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_JSR init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                           const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_JSR & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_JSR class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_JSR : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_JSR_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand2,
                                                                     const class GGS_midrange_5F_call_5F_goto_5F_bit & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc compute
  public: virtual void method_compute (const class GGS_midrange_5F_symbolTableForConvertingRelatives arg__inRoutineSymbolTable,
           class GGS_U_33__32_ & arg__ioAddress,
           class GGS_Bool & arg__ioJUMP_or_JSR_fixed,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg__ioGeneratedInstructionList,
           const class GGS_U_33__32_ arg__inIndex,
           class GGS_String & arg__ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterReferencedLabel
  public: virtual void method_enterReferencedLabel (class GGS_StringSet & arg__ioReferencedLabelSet,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTargetLabel ;
  public: GGS_midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__31_ ;
  public: GGS_midrange_5F_call_5F_goto_5F_bit mProperty_mBit_31__32_ ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                const GGS_LocatedString & in_mTargetLabel,
                                                const GGS_midrange_5F_call_5F_goto_5F_bit & in_mBit_31__31_,
                                                const GGS_midrange_5F_call_5F_goto_5F_bit & in_mBit_31__32_,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_JSR" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_CLRWDT reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_CLRWDT class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_CLRWDT_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_CLRWDT" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_CLRW reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW init_21_ (const class GGS_Location & inOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_CLRW class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_CLRW_init_21_ (const class GGS_Location & inOperand0,
                                                                         Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW (const GGS_Location & in_mInstructionLocation,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_CLRW" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_NOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_NOP : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_NOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_NOP (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_NOP init_21_ (const class GGS_Location & inOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_NOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_NOP class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_NOP_init_21_ (const class GGS_Location & inOperand0,
                                                                        Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP (const GGS_Location & in_mInstructionLocation,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_NOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_RETURN reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_RETURN class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_RETURN_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_RETURN" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_RETFIE reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE init_21_ (const class GGS_Location & inOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_RETFIE class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_RETFIE_init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE (const GGS_Location & in_mInstructionLocation,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_RETFIE" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_SLEEP reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP init_21_ (const class GGS_Location & inOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_SLEEP class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_SLEEP_init_21_ (const class GGS_Location & inOperand0,
                                                                          Compiler * inCompiler) ;


//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP (const GGS_Location & in_mInstructionLocation,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_SLEEP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_literal_5F_instruction_5F_opcode readProperty_mLiteralInstruction (void) const ;

  public: class GGS_U_33__32_ readProperty_mLiteralValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_midrange_5F_literal_5F_instruction_5F_opcode & inOperand1,
                                                                                                   const class GGS_U_33__32_ & inOperand2,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_midrange_5F_literal_5F_instruction_5F_opcode & inOperand1,
                                                                                             const class GGS_U_33__32_ & inOperand2,
                                                                                             Compiler * inCompiler) ;


//--- Extension func nextInstructionIsReachable
  public: virtual class GGS_Bool getter_nextInstructionIsReachable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeMOVLW
  public: virtual void method_optimizeMOVLW (const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_literal_5F_instruction_5F_opcode mProperty_mLiteralInstruction ;
  public: GGS_U_33__32_ mProperty_mLiteralValue ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_midrange_5F_literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                            const GGS_U_33__32_ & in_mLiteralValue,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_literalOperation" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP (const class cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedU_33__32_ readProperty_mOccurrenceFactor (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP init_21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_instruction_MNOP class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_instruction_5F_MNOP_init_21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_LocatedU_33__32_ & inOperand1,
                                                                             Compiler * inCompiler) ;


//--- Extension func instructionLength
  public: virtual class GGS_U_33__32_ getter_instructionLength (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc buildAssemblyCode
  public: virtual void method_buildAssemblyCode (class GGS_String & arg__ioString,
           class GGS_U_33__32_ & arg__ioLocalLabelIndex,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateBinaryCodeAtAddress
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedU_33__32_ mProperty_mOccurrenceFactor ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                                                const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_instruction_MNOP" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @midrange_5F_intermediate_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

class GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition : public GGS_midrange_5F_intermediate_5F_actualInstruction {
//--------------------------------- Default constructor
  public: GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition (const class cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_midrange_5F_intermediate_5F_registerExpression readProperty_mRegisterDescription (void) const ;

  public: class GGS_String readProperty_mTargetLabel (void) const ;

  public: class GGS_Bool readProperty_mIncrement (void) const ;

  public: class GGS_Bool readProperty_m_5F_W_5F_isDestination (void) const ;

  public: class GGS_Bool readProperty_mBranchIfZero (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                         const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_Bool & inOperand3,
                                                                                                         const class GGS_Bool & inOperand4,
                                                                                                         const class GGS_Bool & inOperand5,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @midrange_intermediate_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

class cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition : public cPtr_midrange_5F_intermediate_5F_actualInstruction {

//--------------------------------- Initializers
  public: void midrange_5F_intermediate_5F_incDecRegisterInCondition_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_midrange_5F_intermediate_5F_registerExpression & inOperand1,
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
  public: virtual void method_generateBinaryCodeAtAddress (const class GGS_registerTable arg_inRegisterTable,
           const class GGS_constantMap arg_inConstantMap,
           const class GGS_U_33__32_ arg_inTotalBankCount,
           const class GGS_midrange_5F_symbolTable arg__inRoutineSymbolTable,
           class GGS_String & arg_ioListFileContents,
           class GGS_U_33__32_ & arg__ioAddress,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc optimizeTestDecInc
  public: virtual void method_optimizeTestDecInc (const class GGS_symbolTableForOptimizations arg_inSymbolTable,
           const class GGS_U_33__32_ arg_inLineIndex,
           class GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & arg_ioGeneratedInstructionList,
           class GGS_String & arg_ioListFileContents,
           class GGS_Bool & arg_ioOptimizationsDone,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc print
  public: virtual void method_print (class GGS_String & arg_ioListFileContents,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_midrange_5F_intermediate_5F_registerExpression mProperty_mRegisterDescription ;
  public: GGS_String mProperty_mTargetLabel ;
  public: GGS_Bool mProperty_mIncrement ;
  public: GGS_Bool mProperty_m_5F_W_5F_isDestination ;
  public: GGS_Bool mProperty_mBranchIfZero ;


//--- Default constructor
  public: cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_midrange_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                      const GGS_String & in_mTargetLabel,
                                                                      const GGS_Bool & in_mIncrement,
                                                                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                      const GGS_Bool & in_mBranchIfZero,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@midrange_intermediate_incDecRegisterInCondition" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [configDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_configDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_configDefinition_5D_ (const class GGS__5B_configDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_configDefinition_5D_ (const DownEnumerator__5B_configDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_configDefinition_5D_ & operator = (const DownEnumerator__5B_configDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_configDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_configDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_configDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_configDefinition_5D_ (const class GGS__5B_configDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_configDefinition_5D_ (const UpEnumerator__5B_configDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_configDefinition_5D_ & operator = (const UpEnumerator__5B_configDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_configDefinition current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_configDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_configDefinition_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_configDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_configDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_configDefinition_5D_ (const GGS__5B_configDefinition_5D_ & inSource) ;
  public: GGS__5B_configDefinition_5D_ & operator = (const GGS__5B_configDefinition_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_configDefinition_5D_ ;
 friend class DownEnumerator__5B_configDefinition_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_configDefinition_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_configDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_configDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_configDefinition_5D_ add_operation (const GGS__5B_configDefinition_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_configDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_configDefinition constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_configDefinition & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_configDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_configDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_configDefinition getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_configDefinition getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configDefinition_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configDefinition_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_configDefinition_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_configDefinition readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_configDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

