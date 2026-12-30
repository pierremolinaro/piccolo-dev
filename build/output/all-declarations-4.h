#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-3.h"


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

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;

  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;

  public: class GGS_declaredRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2D_element>> mInfoArray ;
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

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mRequiredBank (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mReturnedBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mPreservesBank (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsNoReturn (LOCATION_ARGS) const ;
  public: class GGS__5B_pic_31__38_PiccoloInstruction_5D_ current_mInstructionList (LOCATION_ARGS) const ;
  public: class GGS_declaredRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_declaredRoutineMap (const UpEnumerator_declaredRoutineMap &) = delete ;
  private: UpEnumerator_declaredRoutineMap & operator = (const UpEnumerator_declaredRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_declaredRoutineMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_declaredRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_declaredRoutineMap (void) ;

//--- Handle copy
  public: GGS_declaredRoutineMap (const GGS_declaredRoutineMap & inSource) ;
  public: GGS_declaredRoutineMap & operator = (const GGS_declaredRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_declaredRoutineMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_declaredRoutineMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedU_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInstructionListForKey (class GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument0,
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
                                 class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument5,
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
  public: class GGS_declaredRoutineMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_declaredRoutineMap ;
  friend class DownEnumerator_declaredRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @declaredRoutineMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap_2D_element final {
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

  public: GGS__5B_pic_31__38_PiccoloInstruction_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_pic_31__38_PiccoloInstruction_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_declaredRoutineMap_2D_element (void) ;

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

  public: inline void setter_setMInstructionList (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_declaredRoutineMap_2D_element (const GGS_LocatedString & in_lkey,
                                             const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                             const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                             const GGS_Bool & in_mPreservesBank,
                                             const GGS_Bool & in_mIsNoReturn,
                                             const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_declaredRoutineMap_2D_element (const GGS_declaredRoutineMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_declaredRoutineMap_2D_element & operator = (const GGS_declaredRoutineMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_declaredRoutineMap_2D_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                 const class GGS_LocatedU_33__32_ & inOperand1,
                                                                                 const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 const class GGS_Bool & inOperand4,
                                                                                 const class GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand5,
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
// Phase 1: declaredRoutineMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_declaredRoutineMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_declaredRoutineMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_declaredRoutineMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_declaredRoutineMap_2D_element_3F_ (const GGS_declaredRoutineMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_declaredRoutineMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_declaredRoutineMap_2D_element unwrappedValue (void) const {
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
//   Extension proc @pic18PiccoloInstruction.performInlining
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performInlining (class cPtr_pic_31__38_PiccoloInstruction * inObject,
                                          const class GGS_StringSet constin__5F_inInlinedRoutineSet,
                                          const class GGS_declaredRoutineMap constin__5F_inDeclaredRoutineMap,
                                          const class GGS_StringSet constin__5F_inCurrentlyInlinedRoutineSet,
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
  public: static class GGS_AnyFilewrapper class_func_contents (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

