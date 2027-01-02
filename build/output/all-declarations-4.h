#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-3.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: DeclaredRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_DeclaredRoutineMap final {

  public: DownEnumerator_DeclaredRoutineMap (const class GGS_DeclaredRoutineMap & inMap) ;

  public: ~ DownEnumerator_DeclaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;

  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_DeclaredRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_DeclaredRoutineMap (const DownEnumerator_DeclaredRoutineMap &) = delete ;
  private: DownEnumerator_DeclaredRoutineMap & operator = (const DownEnumerator_DeclaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_DeclaredRoutineMap final {
  public: UpEnumerator_DeclaredRoutineMap (const class GGS_DeclaredRoutineMap & inMap)  ;

  public: ~ UpEnumerator_DeclaredRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;
  public: class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_DeclaredRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_DeclaredRoutineMap (const UpEnumerator_DeclaredRoutineMap &) = delete ;
  private: UpEnumerator_DeclaredRoutineMap & operator = (const UpEnumerator_DeclaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_DeclaredRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_DeclaredRoutineMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_DeclaredRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_DeclaredRoutineMap (void) ;

//--- Handle copy
  public: GGS_DeclaredRoutineMap (const GGS_DeclaredRoutineMap & inSource) ;
  public: GGS_DeclaredRoutineMap & operator = (const GGS_DeclaredRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_DeclaredRoutineMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_DeclaredRoutineMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_DeclaredRoutineMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DeclaredRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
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

  public: void setter_setMRequiredBankForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedBankForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ & outArgument1,
                                 class GGS_LocatedU_33__32_ & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 class GGS_Bool & outArgument4,
                                 class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument5,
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
  public: class GGS_DeclaredRoutineMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_DeclaredRoutineMap ;
  friend class DownEnumerator_DeclaredRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: DeclaredRoutineMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_DeclaredRoutineMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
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

  public: GGS__5B_Pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_Pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_DeclaredRoutineMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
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

  public: inline void setter_setMInstructionList (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_DeclaredRoutineMap_5F_element (const GGS_LocatedString & in_lkey,
                                             const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                             const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                             const GGS_Bool & in_mPreservesBank,
                                             const GGS_Bool & in_mIsNoReturn,
                                             const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_DeclaredRoutineMap_5F_element (const GGS_DeclaredRoutineMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_DeclaredRoutineMap_5F_element & operator = (const GGS_DeclaredRoutineMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DeclaredRoutineMap_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                 const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                 const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 const class GGS_Bool & inOperand4,
                                                                                 const class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand5,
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
// Phase 1: DeclaredRoutineMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_DeclaredRoutineMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_DeclaredRoutineMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_DeclaredRoutineMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_DeclaredRoutineMap_5F_element_3F_ (const GGS_DeclaredRoutineMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_DeclaredRoutineMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_DeclaredRoutineMap_5F_element unwrappedValue (void) const {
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
//   Extension proc Pic18PiccoloInstruction.performInlining
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performInlining (class cPtr_Pic_31__38_PiccoloInstruction * inObject,
                                          const class GGS_StringSet constin__5F_inInlinedRoutineSet,
                                          const class GGS_DeclaredRoutineMap constin__5F_inDeclaredRoutineMap,
                                          const class GGS_StringSet constin__5F_inCurrentlyInlinedRoutineSet,
                                          class GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & io_ioInstructionList,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Filewrapper EmbeddedDevices
//--------------------------------------------------------------------------------------------------

extern const char * gWrapperFileContent_288_EmbeddedDevices ;
extern const char * gWrapperFileContent_117_EmbeddedDevices ;
extern const char * gWrapperFileContent_273_EmbeddedDevices ;
extern const char * gWrapperFileContent_127_EmbeddedDevices ;
extern const char * gWrapperFileContent_445_EmbeddedDevices ;
extern const char * gWrapperFileContent_74_EmbeddedDevices ;
extern const char * gWrapperFileContent_79_EmbeddedDevices ;
extern const char * gWrapperFileContent_381_EmbeddedDevices ;
extern const char * gWrapperFileContent_411_EmbeddedDevices ;
extern const char * gWrapperFileContent_458_EmbeddedDevices ;
extern const char * gWrapperFileContent_367_EmbeddedDevices ;
extern const char * gWrapperFileContent_449_EmbeddedDevices ;
extern const char * gWrapperFileContent_164_EmbeddedDevices ;
extern const char * gWrapperFileContent_328_EmbeddedDevices ;
extern const char * gWrapperFileContent_125_EmbeddedDevices ;
extern const char * gWrapperFileContent_210_EmbeddedDevices ;
extern const char * gWrapperFileContent_59_EmbeddedDevices ;
extern const char * gWrapperFileContent_103_EmbeddedDevices ;
extern const char * gWrapperFileContent_321_EmbeddedDevices ;
extern const char * gWrapperFileContent_415_EmbeddedDevices ;
extern const char * gWrapperFileContent_280_EmbeddedDevices ;
extern const char * gWrapperFileContent_5_EmbeddedDevices ;
extern const char * gWrapperFileContent_283_EmbeddedDevices ;
extern const char * gWrapperFileContent_208_EmbeddedDevices ;
extern const char * gWrapperFileContent_428_EmbeddedDevices ;
extern const char * gWrapperFileContent_358_EmbeddedDevices ;
extern const char * gWrapperFileContent_216_EmbeddedDevices ;
extern const char * gWrapperFileContent_231_EmbeddedDevices ;
extern const char * gWrapperFileContent_440_EmbeddedDevices ;
extern const char * gWrapperFileContent_146_EmbeddedDevices ;
extern const char * gWrapperFileContent_351_EmbeddedDevices ;
extern const char * gWrapperFileContent_112_EmbeddedDevices ;
extern const char * gWrapperFileContent_54_EmbeddedDevices ;
extern const char * gWrapperFileContent_319_EmbeddedDevices ;
extern const char * gWrapperFileContent_202_EmbeddedDevices ;
extern const char * gWrapperFileContent_377_EmbeddedDevices ;
extern const char * gWrapperFileContent_384_EmbeddedDevices ;
extern const char * gWrapperFileContent_471_EmbeddedDevices ;
extern const char * gWrapperFileContent_179_EmbeddedDevices ;
extern const char * gWrapperFileContent_284_EmbeddedDevices ;
extern const char * gWrapperFileContent_461_EmbeddedDevices ;
extern const char * gWrapperFileContent_406_EmbeddedDevices ;
extern const char * gWrapperFileContent_37_EmbeddedDevices ;
extern const char * gWrapperFileContent_100_EmbeddedDevices ;
extern const char * gWrapperFileContent_472_EmbeddedDevices ;
extern const char * gWrapperFileContent_383_EmbeddedDevices ;
extern const char * gWrapperFileContent_227_EmbeddedDevices ;
extern const char * gWrapperFileContent_234_EmbeddedDevices ;
extern const char * gWrapperFileContent_282_EmbeddedDevices ;
extern const char * gWrapperFileContent_118_EmbeddedDevices ;
extern const char * gWrapperFileContent_309_EmbeddedDevices ;
extern const char * gWrapperFileContent_16_EmbeddedDevices ;
extern const char * gWrapperFileContent_62_EmbeddedDevices ;
extern const char * gWrapperFileContent_42_EmbeddedDevices ;
extern const char * gWrapperFileContent_136_EmbeddedDevices ;
extern const char * gWrapperFileContent_29_EmbeddedDevices ;
extern const char * gWrapperFileContent_262_EmbeddedDevices ;
extern const char * gWrapperFileContent_1_EmbeddedDevices ;
extern const char * gWrapperFileContent_96_EmbeddedDevices ;
extern const char * gWrapperFileContent_15_EmbeddedDevices ;
extern const char * gWrapperFileContent_334_EmbeddedDevices ;
extern const char * gWrapperFileContent_464_EmbeddedDevices ;
extern const char * gWrapperFileContent_159_EmbeddedDevices ;
extern const char * gWrapperFileContent_341_EmbeddedDevices ;
extern const char * gWrapperFileContent_143_EmbeddedDevices ;
extern const char * gWrapperFileContent_356_EmbeddedDevices ;
extern const char * gWrapperFileContent_261_EmbeddedDevices ;
extern const char * gWrapperFileContent_339_EmbeddedDevices ;
extern const char * gWrapperFileContent_246_EmbeddedDevices ;
extern const char * gWrapperFileContent_196_EmbeddedDevices ;
extern const char * gWrapperFileContent_245_EmbeddedDevices ;
extern const char * gWrapperFileContent_124_EmbeddedDevices ;
extern const char * gWrapperFileContent_218_EmbeddedDevices ;
extern const char * gWrapperFileContent_114_EmbeddedDevices ;
extern const char * gWrapperFileContent_390_EmbeddedDevices ;
extern const char * gWrapperFileContent_181_EmbeddedDevices ;
extern const char * gWrapperFileContent_150_EmbeddedDevices ;
extern const char * gWrapperFileContent_266_EmbeddedDevices ;
extern const char * gWrapperFileContent_305_EmbeddedDevices ;
extern const char * gWrapperFileContent_174_EmbeddedDevices ;
extern const char * gWrapperFileContent_226_EmbeddedDevices ;
extern const char * gWrapperFileContent_281_EmbeddedDevices ;
extern const char * gWrapperFileContent_120_EmbeddedDevices ;
extern const char * gWrapperFileContent_203_EmbeddedDevices ;
extern const char * gWrapperFileContent_253_EmbeddedDevices ;
extern const char * gWrapperFileContent_350_EmbeddedDevices ;
extern const char * gWrapperFileContent_142_EmbeddedDevices ;
extern const char * gWrapperFileContent_194_EmbeddedDevices ;
extern const char * gWrapperFileContent_248_EmbeddedDevices ;
extern const char * gWrapperFileContent_336_EmbeddedDevices ;
extern const char * gWrapperFileContent_263_EmbeddedDevices ;
extern const char * gWrapperFileContent_340_EmbeddedDevices ;
extern const char * gWrapperFileContent_152_EmbeddedDevices ;
extern const char * gWrapperFileContent_361_EmbeddedDevices ;
extern const char * gWrapperFileContent_357_EmbeddedDevices ;
extern const char * gWrapperFileContent_168_EmbeddedDevices ;
extern const char * gWrapperFileContent_375_EmbeddedDevices ;
extern const char * gWrapperFileContent_451_EmbeddedDevices ;
extern const char * gWrapperFileContent_364_EmbeddedDevices ;
extern const char * gWrapperFileContent_66_EmbeddedDevices ;
extern const char * gWrapperFileContent_444_EmbeddedDevices ;
extern const char * gWrapperFileContent_417_EmbeddedDevices ;
extern const char * gWrapperFileContent_161_EmbeddedDevices ;
extern const char * gWrapperFileContent_55_EmbeddedDevices ;
extern const char * gWrapperFileContent_332_EmbeddedDevices ;
extern const char * gWrapperFileContent_258_EmbeddedDevices ;
extern const char * gWrapperFileContent_175_EmbeddedDevices ;
extern const char * gWrapperFileContent_171_EmbeddedDevices ;
extern const char * gWrapperFileContent_274_EmbeddedDevices ;
extern const char * gWrapperFileContent_318_EmbeddedDevices ;
extern const char * gWrapperFileContent_72_EmbeddedDevices ;
extern const char * gWrapperFileContent_2_EmbeddedDevices ;
extern const char * gWrapperFileContent_211_EmbeddedDevices ;
extern const char * gWrapperFileContent_396_EmbeddedDevices ;
extern const char * gWrapperFileContent_424_EmbeddedDevices ;
extern const char * gWrapperFileContent_267_EmbeddedDevices ;
extern const char * gWrapperFileContent_109_EmbeddedDevices ;
extern const char * gWrapperFileContent_277_EmbeddedDevices ;
extern const char * gWrapperFileContent_80_EmbeddedDevices ;
extern const char * gWrapperFileContent_235_EmbeddedDevices ;
extern const char * gWrapperFileContent_312_EmbeddedDevices ;
extern const char * gWrapperFileContent_177_EmbeddedDevices ;
extern const char * gWrapperFileContent_78_EmbeddedDevices ;
extern const char * gWrapperFileContent_410_EmbeddedDevices ;
extern const char * gWrapperFileContent_430_EmbeddedDevices ;
extern const char * gWrapperFileContent_232_EmbeddedDevices ;
extern const char * gWrapperFileContent_87_EmbeddedDevices ;
extern const char * gWrapperFileContent_354_EmbeddedDevices ;
extern const char * gWrapperFileContent_141_EmbeddedDevices ;
extern const char * gWrapperFileContent_230_EmbeddedDevices ;
extern const char * gWrapperFileContent_275_EmbeddedDevices ;
extern const char * gWrapperFileContent_128_EmbeddedDevices ;
extern const char * gWrapperFileContent_388_EmbeddedDevices ;
extern const char * gWrapperFileContent_101_EmbeddedDevices ;
extern const char * gWrapperFileContent_126_EmbeddedDevices ;
extern const char * gWrapperFileContent_450_EmbeddedDevices ;
extern const char * gWrapperFileContent_204_EmbeddedDevices ;
extern const char * gWrapperFileContent_343_EmbeddedDevices ;
extern const char * gWrapperFileContent_157_EmbeddedDevices ;
extern const char * gWrapperFileContent_170_EmbeddedDevices ;
extern const char * gWrapperFileContent_353_EmbeddedDevices ;
extern const char * gWrapperFileContent_140_EmbeddedDevices ;
extern const char * gWrapperFileContent_293_EmbeddedDevices ;
extern const char * gWrapperFileContent_192_EmbeddedDevices ;
extern const char * gWrapperFileContent_303_EmbeddedDevices ;
extern const char * gWrapperFileContent_224_EmbeddedDevices ;
extern const char * gWrapperFileContent_222_EmbeddedDevices ;
extern const char * gWrapperFileContent_22_EmbeddedDevices ;
extern const char * gWrapperFileContent_285_EmbeddedDevices ;
extern const char * gWrapperFileContent_81_EmbeddedDevices ;
extern const char * gWrapperFileContent_459_EmbeddedDevices ;
extern const char * gWrapperFileContent_291_EmbeddedDevices ;
extern const char * gWrapperFileContent_213_EmbeddedDevices ;
extern const char * gWrapperFileContent_237_EmbeddedDevices ;
extern const char * gWrapperFileContent_348_EmbeddedDevices ;
extern const char * gWrapperFileContent_18_EmbeddedDevices ;
extern const char * gWrapperFileContent_256_EmbeddedDevices ;
extern const char * gWrapperFileContent_32_EmbeddedDevices ;
extern const char * gWrapperFileContent_469_EmbeddedDevices ;
extern const char * gWrapperFileContent_374_EmbeddedDevices ;
extern const char * gWrapperFileContent_58_EmbeddedDevices ;
extern const char * gWrapperFileContent_344_EmbeddedDevices ;
extern const char * gWrapperFileContent_48_EmbeddedDevices ;
extern const char * gWrapperFileContent_302_EmbeddedDevices ;
extern const char * gWrapperFileContent_368_EmbeddedDevices ;
extern const char * gWrapperFileContent_394_EmbeddedDevices ;
extern const char * gWrapperFileContent_67_EmbeddedDevices ;
extern const char * gWrapperFileContent_436_EmbeddedDevices ;
extern const char * gWrapperFileContent_33_EmbeddedDevices ;
extern const char * gWrapperFileContent_398_EmbeddedDevices ;
extern const char * gWrapperFileContent_94_EmbeddedDevices ;
extern const char * gWrapperFileContent_3_EmbeddedDevices ;
extern const char * gWrapperFileContent_422_EmbeddedDevices ;
extern const char * gWrapperFileContent_71_EmbeddedDevices ;
extern const char * gWrapperFileContent_193_EmbeddedDevices ;
extern const char * gWrapperFileContent_138_EmbeddedDevices ;
extern const char * gWrapperFileContent_264_EmbeddedDevices ;
extern const char * gWrapperFileContent_172_EmbeddedDevices ;
extern const char * gWrapperFileContent_441_EmbeddedDevices ;
extern const char * gWrapperFileContent_173_EmbeddedDevices ;
extern const char * gWrapperFileContent_311_EmbeddedDevices ;
extern const char * gWrapperFileContent_233_EmbeddedDevices ;
extern const char * gWrapperFileContent_43_EmbeddedDevices ;
extern const char * gWrapperFileContent_135_EmbeddedDevices ;
extern const char * gWrapperFileContent_360_EmbeddedDevices ;
extern const char * gWrapperFileContent_251_EmbeddedDevices ;
extern const char * gWrapperFileContent_160_EmbeddedDevices ;
extern const char * gWrapperFileContent_331_EmbeddedDevices ;
extern const char * gWrapperFileContent_349_EmbeddedDevices ;
extern const char * gWrapperFileContent_238_EmbeddedDevices ;
extern const char * gWrapperFileContent_426_EmbeddedDevices ;
extern const char * gWrapperFileContent_407_EmbeddedDevices ;
extern const char * gWrapperFileContent_115_EmbeddedDevices ;
extern const char * gWrapperFileContent_191_EmbeddedDevices ;
extern const char * gWrapperFileContent_97_EmbeddedDevices ;
extern const char * gWrapperFileContent_38_EmbeddedDevices ;
extern const char * gWrapperFileContent_287_EmbeddedDevices ;
extern const char * gWrapperFileContent_301_EmbeddedDevices ;
extern const char * gWrapperFileContent_470_EmbeddedDevices ;
extern const char * gWrapperFileContent_373_EmbeddedDevices ;
extern const char * gWrapperFileContent_379_EmbeddedDevices ;
extern const char * gWrapperFileContent_27_EmbeddedDevices ;
extern const char * gWrapperFileContent_423_EmbeddedDevices ;
extern const char * gWrapperFileContent_52_EmbeddedDevices ;
extern const char * gWrapperFileContent_463_EmbeddedDevices ;
extern const char * gWrapperFileContent_84_EmbeddedDevices ;
extern const char * gWrapperFileContent_123_EmbeddedDevices ;
extern const char * gWrapperFileContent_304_EmbeddedDevices ;
extern const char * gWrapperFileContent_70_EmbeddedDevices ;
extern const char * gWrapperFileContent_363_EmbeddedDevices ;
extern const char * gWrapperFileContent_465_EmbeddedDevices ;
extern const char * gWrapperFileContent_320_EmbeddedDevices ;
extern const char * gWrapperFileContent_201_EmbeddedDevices ;
extern const char * gWrapperFileContent_165_EmbeddedDevices ;
extern const char * gWrapperFileContent_386_EmbeddedDevices ;
extern const char * gWrapperFileContent_26_EmbeddedDevices ;
extern const char * gWrapperFileContent_50_EmbeddedDevices ;
extern const char * gWrapperFileContent_371_EmbeddedDevices ;
extern const char * gWrapperFileContent_178_EmbeddedDevices ;
extern const char * gWrapperFileContent_4_EmbeddedDevices ;
extern const char * gWrapperFileContent_432_EmbeddedDevices ;
extern const char * gWrapperFileContent_308_EmbeddedDevices ;
extern const char * gWrapperFileContent_333_EmbeddedDevices ;
extern const char * gWrapperFileContent_189_EmbeddedDevices ;
extern const char * gWrapperFileContent_198_EmbeddedDevices ;
extern const char * gWrapperFileContent_241_EmbeddedDevices ;
extern const char * gWrapperFileContent_73_EmbeddedDevices ;
extern const char * gWrapperFileContent_116_EmbeddedDevices ;
extern const char * gWrapperFileContent_286_EmbeddedDevices ;
extern const char * gWrapperFileContent_147_EmbeddedDevices ;
extern const char * gWrapperFileContent_88_EmbeddedDevices ;
extern const char * gWrapperFileContent_416_EmbeddedDevices ;
extern const char * gWrapperFileContent_454_EmbeddedDevices ;
extern const char * gWrapperFileContent_209_EmbeddedDevices ;
extern const char * gWrapperFileContent_119_EmbeddedDevices ;
extern const char * gWrapperFileContent_268_EmbeddedDevices ;
extern const char * gWrapperFileContent_13_EmbeddedDevices ;
extern const char * gWrapperFileContent_188_EmbeddedDevices ;
extern const char * gWrapperFileContent_144_EmbeddedDevices ;
extern const char * gWrapperFileContent_265_EmbeddedDevices ;
extern const char * gWrapperFileContent_21_EmbeddedDevices ;
extern const char * gWrapperFileContent_439_EmbeddedDevices ;
extern const char * gWrapperFileContent_51_EmbeddedDevices ;
extern const char * gWrapperFileContent_382_EmbeddedDevices ;
extern const char * gWrapperFileContent_229_EmbeddedDevices ;
extern const char * gWrapperFileContent_19_EmbeddedDevices ;
extern const char * gWrapperFileContent_402_EmbeddedDevices ;
extern const char * gWrapperFileContent_40_EmbeddedDevices ;
extern const char * gWrapperFileContent_206_EmbeddedDevices ;
extern const char * gWrapperFileContent_279_EmbeddedDevices ;
extern const char * gWrapperFileContent_404_EmbeddedDevices ;
extern const char * gWrapperFileContent_300_EmbeddedDevices ;
extern const char * gWrapperFileContent_228_EmbeddedDevices ;
extern const char * gWrapperFileContent_113_EmbeddedDevices ;
extern const char * gWrapperFileContent_44_EmbeddedDevices ;
extern const char * gWrapperFileContent_366_EmbeddedDevices ;
extern const char * gWrapperFileContent_323_EmbeddedDevices ;
extern const char * gWrapperFileContent_292_EmbeddedDevices ;
extern const char * gWrapperFileContent_403_EmbeddedDevices ;
extern const char * gWrapperFileContent_9_EmbeddedDevices ;
extern const char * gWrapperFileContent_297_EmbeddedDevices ;
extern const char * gWrapperFileContent_260_EmbeddedDevices ;
extern const char * gWrapperFileContent_392_EmbeddedDevices ;
extern const char * gWrapperFileContent_443_EmbeddedDevices ;
extern const char * gWrapperFileContent_7_EmbeddedDevices ;
extern const char * gWrapperFileContent_254_EmbeddedDevices ;
extern const char * gWrapperFileContent_187_EmbeddedDevices ;
extern const char * gWrapperFileContent_166_EmbeddedDevices ;
extern const char * gWrapperFileContent_419_EmbeddedDevices ;
extern const char * gWrapperFileContent_8_EmbeddedDevices ;
extern const char * gWrapperFileContent_466_EmbeddedDevices ;
extern const char * gWrapperFileContent_276_EmbeddedDevices ;
extern const char * gWrapperFileContent_338_EmbeddedDevices ;
extern const char * gWrapperFileContent_249_EmbeddedDevices ;
extern const char * gWrapperFileContent_180_EmbeddedDevices ;
extern const char * gWrapperFileContent_370_EmbeddedDevices ;
extern const char * gWrapperFileContent_307_EmbeddedDevices ;
extern const char * gWrapperFileContent_105_EmbeddedDevices ;
extern const char * gWrapperFileContent_6_EmbeddedDevices ;
extern const char * gWrapperFileContent_447_EmbeddedDevices ;
extern const char * gWrapperFileContent_385_EmbeddedDevices ;
extern const char * gWrapperFileContent_47_EmbeddedDevices ;
extern const char * gWrapperFileContent_448_EmbeddedDevices ;
extern const char * gWrapperFileContent_108_EmbeddedDevices ;
extern const char * gWrapperFileContent_83_EmbeddedDevices ;
extern const char * gWrapperFileContent_442_EmbeddedDevices ;
extern const char * gWrapperFileContent_295_EmbeddedDevices ;
extern const char * gWrapperFileContent_225_EmbeddedDevices ;
extern const char * gWrapperFileContent_322_EmbeddedDevices ;
extern const char * gWrapperFileContent_393_EmbeddedDevices ;
extern const char * gWrapperFileContent_425_EmbeddedDevices ;
extern const char * gWrapperFileContent_85_EmbeddedDevices ;
extern const char * gWrapperFileContent_298_EmbeddedDevices ;
extern const char * gWrapperFileContent_362_EmbeddedDevices ;
extern const char * gWrapperFileContent_453_EmbeddedDevices ;
extern const char * gWrapperFileContent_399_EmbeddedDevices ;
extern const char * gWrapperFileContent_315_EmbeddedDevices ;
extern const char * gWrapperFileContent_130_EmbeddedDevices ;
extern const char * gWrapperFileContent_133_EmbeddedDevices ;
extern const char * gWrapperFileContent_359_EmbeddedDevices ;
extern const char * gWrapperFileContent_24_EmbeddedDevices ;
extern const char * gWrapperFileContent_219_EmbeddedDevices ;
extern const char * gWrapperFileContent_306_EmbeddedDevices ;
extern const char * gWrapperFileContent_197_EmbeddedDevices ;
extern const char * gWrapperFileContent_0_EmbeddedDevices ;
extern const char * gWrapperFileContent_75_EmbeddedDevices ;
extern const char * gWrapperFileContent_236_EmbeddedDevices ;
extern const char * gWrapperFileContent_12_EmbeddedDevices ;
extern const char * gWrapperFileContent_408_EmbeddedDevices ;
extern const char * gWrapperFileContent_427_EmbeddedDevices ;
extern const char * gWrapperFileContent_200_EmbeddedDevices ;
extern const char * gWrapperFileContent_325_EmbeddedDevices ;
extern const char * gWrapperFileContent_412_EmbeddedDevices ;
extern const char * gWrapperFileContent_446_EmbeddedDevices ;
extern const char * gWrapperFileContent_317_EmbeddedDevices ;
extern const char * gWrapperFileContent_214_EmbeddedDevices ;
extern const char * gWrapperFileContent_397_EmbeddedDevices ;
extern const char * gWrapperFileContent_473_EmbeddedDevices ;
extern const char * gWrapperFileContent_299_EmbeddedDevices ;
extern const char * gWrapperFileContent_155_EmbeddedDevices ;
extern const char * gWrapperFileContent_149_EmbeddedDevices ;
extern const char * gWrapperFileContent_182_EmbeddedDevices ;
extern const char * gWrapperFileContent_158_EmbeddedDevices ;
extern const char * gWrapperFileContent_347_EmbeddedDevices ;
extern const char * gWrapperFileContent_186_EmbeddedDevices ;
extern const char * gWrapperFileContent_190_EmbeddedDevices ;
extern const char * gWrapperFileContent_162_EmbeddedDevices ;
extern const char * gWrapperFileContent_326_EmbeddedDevices ;
extern const char * gWrapperFileContent_134_EmbeddedDevices ;
extern const char * gWrapperFileContent_131_EmbeddedDevices ;
extern const char * gWrapperFileContent_316_EmbeddedDevices ;
extern const char * gWrapperFileContent_217_EmbeddedDevices ;
extern const char * gWrapperFileContent_391_EmbeddedDevices ;
extern const char * gWrapperFileContent_28_EmbeddedDevices ;
extern const char * gWrapperFileContent_475_EmbeddedDevices ;
extern const char * gWrapperFileContent_455_EmbeddedDevices ;
extern const char * gWrapperFileContent_129_EmbeddedDevices ;
extern const char * gWrapperFileContent_45_EmbeddedDevices ;
extern const char * gWrapperFileContent_431_EmbeddedDevices ;
extern const char * gWrapperFileContent_107_EmbeddedDevices ;
extern const char * gWrapperFileContent_223_EmbeddedDevices ;
extern const char * gWrapperFileContent_429_EmbeddedDevices ;
extern const char * gWrapperFileContent_20_EmbeddedDevices ;
extern const char * gWrapperFileContent_102_EmbeddedDevices ;
extern const char * gWrapperFileContent_409_EmbeddedDevices ;
extern const char * gWrapperFileContent_111_EmbeddedDevices ;
extern const char * gWrapperFileContent_289_EmbeddedDevices ;
extern const char * gWrapperFileContent_365_EmbeddedDevices ;
extern const char * gWrapperFileContent_65_EmbeddedDevices ;
extern const char * gWrapperFileContent_60_EmbeddedDevices ;
extern const char * gWrapperFileContent_31_EmbeddedDevices ;
extern const char * gWrapperFileContent_294_EmbeddedDevices ;
extern const char * gWrapperFileContent_220_EmbeddedDevices ;
extern const char * gWrapperFileContent_389_EmbeddedDevices ;
extern const char * gWrapperFileContent_76_EmbeddedDevices ;
extern const char * gWrapperFileContent_380_EmbeddedDevices ;
extern const char * gWrapperFileContent_474_EmbeddedDevices ;
extern const char * gWrapperFileContent_372_EmbeddedDevices ;
extern const char * gWrapperFileContent_86_EmbeddedDevices ;
extern const char * gWrapperFileContent_271_EmbeddedDevices ;
extern const char * gWrapperFileContent_313_EmbeddedDevices ;
extern const char * gWrapperFileContent_250_EmbeddedDevices ;
extern const char * gWrapperFileContent_163_EmbeddedDevices ;
extern const char * gWrapperFileContent_335_EmbeddedDevices ;
extern const char * gWrapperFileContent_259_EmbeddedDevices ;
extern const char * gWrapperFileContent_176_EmbeddedDevices ;
extern const char * gWrapperFileContent_395_EmbeddedDevices ;
extern const char * gWrapperFileContent_296_EmbeddedDevices ;
extern const char * gWrapperFileContent_243_EmbeddedDevices ;
extern const char * gWrapperFileContent_324_EmbeddedDevices ;
extern const char * gWrapperFileContent_252_EmbeddedDevices ;
extern const char * gWrapperFileContent_221_EmbeddedDevices ;
extern const char * gWrapperFileContent_435_EmbeddedDevices ;
extern const char * gWrapperFileContent_89_EmbeddedDevices ;
extern const char * gWrapperFileContent_82_EmbeddedDevices ;
extern const char * gWrapperFileContent_10_EmbeddedDevices ;
extern const char * gWrapperFileContent_476_EmbeddedDevices ;
extern const char * gWrapperFileContent_46_EmbeddedDevices ;
extern const char * gWrapperFileContent_11_EmbeddedDevices ;
extern const char * gWrapperFileContent_17_EmbeddedDevices ;
extern const char * gWrapperFileContent_91_EmbeddedDevices ;
extern const char * gWrapperFileContent_39_EmbeddedDevices ;
extern const char * gWrapperFileContent_456_EmbeddedDevices ;
extern const char * gWrapperFileContent_69_EmbeddedDevices ;
extern const char * gWrapperFileContent_376_EmbeddedDevices ;
extern const char * gWrapperFileContent_36_EmbeddedDevices ;
extern const char * gWrapperFileContent_330_EmbeddedDevices ;
extern const char * gWrapperFileContent_342_EmbeddedDevices ;
extern const char * gWrapperFileContent_156_EmbeddedDevices ;
extern const char * gWrapperFileContent_139_EmbeddedDevices ;
extern const char * gWrapperFileContent_437_EmbeddedDevices ;
extern const char * gWrapperFileContent_345_EmbeddedDevices ;
extern const char * gWrapperFileContent_110_EmbeddedDevices ;
extern const char * gWrapperFileContent_413_EmbeddedDevices ;
extern const char * gWrapperFileContent_242_EmbeddedDevices ;
extern const char * gWrapperFileContent_199_EmbeddedDevices ;
extern const char * gWrapperFileContent_167_EmbeddedDevices ;
extern const char * gWrapperFileContent_352_EmbeddedDevices ;
extern const char * gWrapperFileContent_56_EmbeddedDevices ;
extern const char * gWrapperFileContent_467_EmbeddedDevices ;
extern const char * gWrapperFileContent_183_EmbeddedDevices ;
extern const char * gWrapperFileContent_255_EmbeddedDevices ;
extern const char * gWrapperFileContent_240_EmbeddedDevices ;
extern const char * gWrapperFileContent_327_EmbeddedDevices ;
extern const char * gWrapperFileContent_98_EmbeddedDevices ;
extern const char * gWrapperFileContent_418_EmbeddedDevices ;
extern const char * gWrapperFileContent_215_EmbeddedDevices ;
extern const char * gWrapperFileContent_272_EmbeddedDevices ;
extern const char * gWrapperFileContent_270_EmbeddedDevices ;
extern const char * gWrapperFileContent_195_EmbeddedDevices ;
extern const char * gWrapperFileContent_154_EmbeddedDevices ;
extern const char * gWrapperFileContent_169_EmbeddedDevices ;
extern const char * gWrapperFileContent_269_EmbeddedDevices ;
extern const char * gWrapperFileContent_25_EmbeddedDevices ;
extern const char * gWrapperFileContent_434_EmbeddedDevices ;
extern const char * gWrapperFileContent_93_EmbeddedDevices ;
extern const char * gWrapperFileContent_401_EmbeddedDevices ;
extern const char * gWrapperFileContent_63_EmbeddedDevices ;
extern const char * gWrapperFileContent_369_EmbeddedDevices ;
extern const char * gWrapperFileContent_212_EmbeddedDevices ;
extern const char * gWrapperFileContent_90_EmbeddedDevices ;
extern const char * gWrapperFileContent_421_EmbeddedDevices ;
extern const char * gWrapperFileContent_57_EmbeddedDevices ;
extern const char * gWrapperFileContent_35_EmbeddedDevices ;
extern const char * gWrapperFileContent_68_EmbeddedDevices ;
extern const char * gWrapperFileContent_420_EmbeddedDevices ;
extern const char * gWrapperFileContent_106_EmbeddedDevices ;
extern const char * gWrapperFileContent_151_EmbeddedDevices ;
extern const char * gWrapperFileContent_329_EmbeddedDevices ;
extern const char * gWrapperFileContent_104_EmbeddedDevices ;
extern const char * gWrapperFileContent_41_EmbeddedDevices ;
extern const char * gWrapperFileContent_23_EmbeddedDevices ;
extern const char * gWrapperFileContent_77_EmbeddedDevices ;
extern const char * gWrapperFileContent_468_EmbeddedDevices ;
extern const char * gWrapperFileContent_414_EmbeddedDevices ;
extern const char * gWrapperFileContent_30_EmbeddedDevices ;
extern const char * gWrapperFileContent_145_EmbeddedDevices ;
extern const char * gWrapperFileContent_121_EmbeddedDevices ;
extern const char * gWrapperFileContent_310_EmbeddedDevices ;
extern const char * gWrapperFileContent_34_EmbeddedDevices ;
extern const char * gWrapperFileContent_355_EmbeddedDevices ;
extern const char * gWrapperFileContent_205_EmbeddedDevices ;
extern const char * gWrapperFileContent_14_EmbeddedDevices ;
extern const char * gWrapperFileContent_438_EmbeddedDevices ;
extern const char * gWrapperFileContent_153_EmbeddedDevices ;
extern const char * gWrapperFileContent_452_EmbeddedDevices ;
extern const char * gWrapperFileContent_99_EmbeddedDevices ;
extern const char * gWrapperFileContent_148_EmbeddedDevices ;
extern const char * gWrapperFileContent_92_EmbeddedDevices ;
extern const char * gWrapperFileContent_433_EmbeddedDevices ;
extern const char * gWrapperFileContent_257_EmbeddedDevices ;
extern const char * gWrapperFileContent_346_EmbeddedDevices ;
extern const char * gWrapperFileContent_49_EmbeddedDevices ;
extern const char * gWrapperFileContent_244_EmbeddedDevices ;
extern const char * gWrapperFileContent_314_EmbeddedDevices ;
extern const char * gWrapperFileContent_457_EmbeddedDevices ;
extern const char * gWrapperFileContent_61_EmbeddedDevices ;
extern const char * gWrapperFileContent_95_EmbeddedDevices ;
extern const char * gWrapperFileContent_400_EmbeddedDevices ;
extern const char * gWrapperFileContent_185_EmbeddedDevices ;
extern const char * gWrapperFileContent_387_EmbeddedDevices ;
extern const char * gWrapperFileContent_207_EmbeddedDevices ;
extern const char * gWrapperFileContent_290_EmbeddedDevices ;
extern const char * gWrapperFileContent_64_EmbeddedDevices ;
extern const char * gWrapperFileContent_239_EmbeddedDevices ;
extern const char * gWrapperFileContent_132_EmbeddedDevices ;
extern const char * gWrapperFileContent_53_EmbeddedDevices ;
extern const char * gWrapperFileContent_122_EmbeddedDevices ;
extern const char * gWrapperFileContent_278_EmbeddedDevices ;
extern const char * gWrapperFileContent_462_EmbeddedDevices ;
extern const char * gWrapperFileContent_378_EmbeddedDevices ;
extern const char * gWrapperFileContent_137_EmbeddedDevices ;
extern const char * gWrapperFileContent_460_EmbeddedDevices ;
extern const char * gWrapperFileContent_405_EmbeddedDevices ;
extern const char * gWrapperFileContent_247_EmbeddedDevices ;
extern const char * gWrapperFileContent_184_EmbeddedDevices ;
extern const char * gWrapperFileContent_337_EmbeddedDevices ;

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

extern const RegularFileWrapper gWrapperFile_0_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_1_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_2_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_3_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_4_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_5_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_6_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_7_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_8_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_9_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_10_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_11_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_12_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_13_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_14_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_15_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_16_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_17_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_18_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_19_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_20_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_21_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_22_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_23_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_24_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_25_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_26_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_27_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_28_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_29_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_30_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_31_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_32_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_33_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_34_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_35_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_36_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_37_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_38_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_39_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_40_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_41_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_42_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_43_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_44_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_45_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_46_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_47_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_48_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_49_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_50_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_51_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_52_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_53_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_54_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_55_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_56_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_57_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_58_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_59_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_60_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_61_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_62_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_63_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_64_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_65_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_66_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_67_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_68_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_69_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_70_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_71_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_72_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_73_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_74_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_75_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_76_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_77_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_78_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_79_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_80_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_81_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_82_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_83_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_84_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_85_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_86_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_87_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_88_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_89_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_90_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_91_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_92_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_93_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_94_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_95_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_96_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_97_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_98_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_99_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_100_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_101_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_102_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_103_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_104_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_105_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_106_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_107_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_108_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_109_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_110_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_111_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_112_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_113_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_114_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_115_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_116_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_117_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_118_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_119_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_120_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_121_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_122_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_123_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_124_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_125_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_126_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_127_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_128_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_129_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_130_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_131_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_132_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_133_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_134_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_135_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_136_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_137_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_138_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_139_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_140_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_141_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_142_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_143_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_144_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_145_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_146_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_147_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_148_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_149_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_150_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_151_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_152_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_153_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_154_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_155_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_156_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_157_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_158_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_159_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_160_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_161_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_162_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_163_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_164_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_165_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_166_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_167_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_168_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_169_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_170_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_171_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_172_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_173_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_174_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_175_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_176_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_177_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_178_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_179_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_180_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_181_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_182_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_183_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_184_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_185_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_186_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_187_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_188_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_189_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_190_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_191_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_192_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_193_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_194_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_195_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_196_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_197_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_198_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_199_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_200_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_201_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_202_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_203_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_204_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_205_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_206_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_207_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_208_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_209_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_210_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_211_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_212_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_213_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_214_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_215_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_216_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_217_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_218_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_219_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_220_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_221_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_222_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_223_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_224_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_225_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_226_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_227_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_228_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_229_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_230_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_231_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_232_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_233_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_234_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_235_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_236_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_237_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_238_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_239_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_240_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_241_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_242_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_243_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_244_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_245_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_246_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_247_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_248_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_249_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_250_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_251_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_252_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_253_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_254_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_255_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_256_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_257_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_258_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_259_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_260_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_261_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_262_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_263_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_264_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_265_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_266_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_267_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_268_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_269_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_270_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_271_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_272_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_273_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_274_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_275_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_276_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_277_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_278_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_279_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_280_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_281_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_282_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_283_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_284_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_285_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_286_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_287_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_288_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_289_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_290_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_291_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_292_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_293_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_294_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_295_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_296_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_297_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_298_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_299_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_300_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_301_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_302_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_303_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_304_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_305_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_306_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_307_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_308_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_309_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_310_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_311_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_312_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_313_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_314_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_315_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_316_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_317_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_318_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_319_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_320_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_321_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_322_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_323_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_324_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_325_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_326_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_327_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_328_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_329_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_330_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_331_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_332_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_333_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_334_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_335_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_336_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_337_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_338_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_339_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_340_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_341_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_342_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_343_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_344_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_345_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_346_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_347_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_348_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_349_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_350_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_351_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_352_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_353_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_354_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_355_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_356_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_357_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_358_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_359_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_360_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_361_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_362_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_363_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_364_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_365_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_366_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_367_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_368_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_369_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_370_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_371_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_372_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_373_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_374_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_375_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_376_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_377_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_378_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_379_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_380_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_381_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_382_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_383_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_384_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_385_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_386_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_387_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_388_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_389_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_390_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_391_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_392_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_393_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_394_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_395_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_396_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_397_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_398_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_399_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_400_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_401_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_402_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_403_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_404_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_405_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_406_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_407_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_408_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_409_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_410_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_411_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_412_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_413_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_414_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_415_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_416_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_417_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_418_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_419_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_420_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_421_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_422_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_423_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_424_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_425_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_426_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_427_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_428_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_429_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_430_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_431_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_432_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_433_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_434_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_435_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_436_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_437_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_438_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_439_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_440_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_441_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_442_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_443_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_444_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_445_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_446_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_447_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_448_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_449_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_450_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_451_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_452_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_453_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_454_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_455_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_456_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_457_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_458_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_459_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_460_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_461_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_462_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_463_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_464_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_465_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_466_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_467_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_468_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_469_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_470_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_471_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_472_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_473_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_474_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_475_EmbeddedDevices ;
extern const RegularFileWrapper gWrapperFile_476_EmbeddedDevices ;

//--------------------------------------------------------------------------------------------------

extern const DirectoryWrapper gWrapperDirectory_0_EmbeddedDevices ;

//--------------------------------------------------------------------------------------------------

class GGS_EmbeddedDevices final {
//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_AnyFilewrapper class_func_contents (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

