#include "all-declarations-5.h"
//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element::GGS_DeclaredByteMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element::GGS_DeclaredByteMap_5F_element (const GGS_DeclaredByteMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element & GGS_DeclaredByteMap_5F_element::operator = (const GGS_DeclaredByteMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element GGS_DeclaredByteMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_DeclaredByteMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredByteMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element::GGS_DeclaredByteMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredByteMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredByteMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_DeclaredByteMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "DeclaredByteMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional DeclaredByteMap_element?
//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element_3F_::GGS_DeclaredByteMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element_3F_::GGS_DeclaredByteMap_5F_element_3F_ (const GGS_DeclaredByteMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredByteMap_5F_element_3F_ GGS_DeclaredByteMap_5F_element_3F_::init_nil (void) {
  GGS_DeclaredByteMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredByteMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredByteMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredByteMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_DeclaredByteMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_DeclaredByteMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element::GGS_RegisterTable_5F_element (void) :
mProperty_lkey (),
mProperty_mRegisterAddressList (),
mProperty_mSize (),
mProperty_mBitSliceTable (),
mProperty_mBitDefinitionString (),
mProperty_mProtection () {
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element::GGS_RegisterTable_5F_element (const GGS_RegisterTable_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRegisterAddressList (inSource.mProperty_mRegisterAddressList),
mProperty_mSize (inSource.mProperty_mSize),
mProperty_mBitSliceTable (inSource.mProperty_mBitSliceTable),
mProperty_mBitDefinitionString (inSource.mProperty_mBitDefinitionString),
mProperty_mProtection (inSource.mProperty_mProtection) {
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element & GGS_RegisterTable_5F_element::operator = (const GGS_RegisterTable_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRegisterAddressList = inSource.mProperty_mRegisterAddressList ;
  mProperty_mSize = inSource.mProperty_mSize ;
  mProperty_mBitSliceTable = inSource.mProperty_mBitSliceTable ;
  mProperty_mBitDefinitionString = inSource.mProperty_mBitDefinitionString ;
  mProperty_mProtection = inSource.mProperty_mProtection ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RegisterTable_5F_element GGS_RegisterTable_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                         const GGS__5B_U_33__32__5D_ & in_mRegisterAddressList,
                                                                                         const GGS_U_33__32_ & in_mSize,
                                                                                         const GGS_BitSliceTable & in_mBitSliceTable,
                                                                                         const GGS_String & in_mBitDefinitionString,
                                                                                         const GGS_RegisterProtection & in_mProtection,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RegisterTable_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRegisterAddressList = in_mRegisterAddressList ;
  result.mProperty_mSize = in_mSize ;
  result.mProperty_mBitSliceTable = in_mBitSliceTable ;
  result.mProperty_mBitDefinitionString = in_mBitDefinitionString ;
  result.mProperty_mProtection = in_mProtection ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RegisterTable_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element::GGS_RegisterTable_5F_element (const GGS_LocatedString & inOperand0,
                                                            const GGS__5B_U_33__32__5D_ & inOperand1,
                                                            const GGS_U_33__32_ & inOperand2,
                                                            const GGS_BitSliceTable & inOperand3,
                                                            const GGS_String & inOperand4,
                                                            const GGS_RegisterProtection & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mRegisterAddressList (inOperand1),
mProperty_mSize (inOperand2),
mProperty_mBitSliceTable (inOperand3),
mProperty_mBitDefinitionString (inOperand4),
mProperty_mProtection (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RegisterTable_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRegisterAddressList.isValid () && mProperty_mSize.isValid () && mProperty_mBitSliceTable.isValid () && mProperty_mBitDefinitionString.isValid () && mProperty_mProtection.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RegisterTable_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRegisterAddressList.drop () ;
  mProperty_mSize.drop () ;
  mProperty_mBitSliceTable.drop () ;
  mProperty_mBitDefinitionString.drop () ;
  mProperty_mProtection.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RegisterTable_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "RegisterTable_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional RegisterTable_element?
//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element_3F_::GGS_RegisterTable_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element_3F_::GGS_RegisterTable_5F_element_3F_ (const GGS_RegisterTable_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterTable_5F_element_3F_ GGS_RegisterTable_5F_element_3F_::init_nil (void) {
  GGS_RegisterTable_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RegisterTable_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RegisterTable_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RegisterTable_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RegisterTable_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RegisterTable_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element::GGS_RamBankTable_5F_element (void) :
mProperty_lkey (),
mProperty_mFirstAddress (),
mProperty_mFirstFreeAddress (),
mProperty_mLastAddressPlusOne (),
mProperty_mMirrorOffsetList () {
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element::GGS_RamBankTable_5F_element (const GGS_RamBankTable_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mFirstAddress (inSource.mProperty_mFirstAddress),
mProperty_mFirstFreeAddress (inSource.mProperty_mFirstFreeAddress),
mProperty_mLastAddressPlusOne (inSource.mProperty_mLastAddressPlusOne),
mProperty_mMirrorOffsetList (inSource.mProperty_mMirrorOffsetList) {
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element & GGS_RamBankTable_5F_element::operator = (const GGS_RamBankTable_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mFirstAddress = inSource.mProperty_mFirstAddress ;
  mProperty_mFirstFreeAddress = inSource.mProperty_mFirstFreeAddress ;
  mProperty_mLastAddressPlusOne = inSource.mProperty_mLastAddressPlusOne ;
  mProperty_mMirrorOffsetList = inSource.mProperty_mMirrorOffsetList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RamBankTable_5F_element GGS_RamBankTable_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS_U_33__32_ & in_mFirstAddress,
                                                                                   const GGS_U_33__32_ & in_mFirstFreeAddress,
                                                                                   const GGS_U_33__32_ & in_mLastAddressPlusOne,
                                                                                   const GGS__5B_U_33__32__5D_ & in_mMirrorOffsetList,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RamBankTable_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mFirstAddress = in_mFirstAddress ;
  result.mProperty_mFirstFreeAddress = in_mFirstFreeAddress ;
  result.mProperty_mLastAddressPlusOne = in_mLastAddressPlusOne ;
  result.mProperty_mMirrorOffsetList = in_mMirrorOffsetList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RamBankTable_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element::GGS_RamBankTable_5F_element (const GGS_LocatedString & inOperand0,
                                                          const GGS_U_33__32_ & inOperand1,
                                                          const GGS_U_33__32_ & inOperand2,
                                                          const GGS_U_33__32_ & inOperand3,
                                                          const GGS__5B_U_33__32__5D_ & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mFirstAddress (inOperand1),
mProperty_mFirstFreeAddress (inOperand2),
mProperty_mLastAddressPlusOne (inOperand3),
mProperty_mMirrorOffsetList (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RamBankTable_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mFirstAddress.isValid () && mProperty_mFirstFreeAddress.isValid () && mProperty_mLastAddressPlusOne.isValid () && mProperty_mMirrorOffsetList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RamBankTable_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mFirstAddress.drop () ;
  mProperty_mFirstFreeAddress.drop () ;
  mProperty_mLastAddressPlusOne.drop () ;
  mProperty_mMirrorOffsetList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RamBankTable_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "RamBankTable_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional RamBankTable_element?
//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element_3F_::GGS_RamBankTable_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element_3F_::GGS_RamBankTable_5F_element_3F_ (const GGS_RamBankTable_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RamBankTable_5F_element_3F_ GGS_RamBankTable_5F_element_3F_::init_nil (void) {
  GGS_RamBankTable_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RamBankTable_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RamBankTable_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RamBankTable_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RamBankTable_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RamBankTable_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element::GGS_FieldSettingMap_5F_element (void) :
mProperty_lkey (),
mProperty_mValue (),
mProperty_mMask () {
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element::GGS_FieldSettingMap_5F_element (const GGS_FieldSettingMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mValue (inSource.mProperty_mValue),
mProperty_mMask (inSource.mProperty_mMask) {
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element & GGS_FieldSettingMap_5F_element::operator = (const GGS_FieldSettingMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mValue = inSource.mProperty_mValue ;
  mProperty_mMask = inSource.mProperty_mMask ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FieldSettingMap_5F_element GGS_FieldSettingMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                 const GGS_U_33__32_ & in_mValue,
                                                                                 const GGS_U_33__32_ & in_mMask,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FieldSettingMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mValue = in_mValue ;
  result.mProperty_mMask = in_mMask ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FieldSettingMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element::GGS_FieldSettingMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                const GGS_U_33__32_ & inOperand1,
                                                                const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mValue (inOperand1),
mProperty_mMask (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FieldSettingMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mValue.isValid () && mProperty_mMask.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FieldSettingMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mValue.drop () ;
  mProperty_mMask.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FieldSettingMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "FieldSettingMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional FieldSettingMap_element?
//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element_3F_::GGS_FieldSettingMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element_3F_::GGS_FieldSettingMap_5F_element_3F_ (const GGS_FieldSettingMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_FieldSettingMap_5F_element_3F_ GGS_FieldSettingMap_5F_element_3F_::init_nil (void) {
  GGS_FieldSettingMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FieldSettingMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FieldSettingMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FieldSettingMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_FieldSettingMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FieldSettingMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element::GGS_ConfigRegisterMaskMap_5F_element (void) :
mProperty_lkey (),
mProperty_mMaskValue (),
mProperty_mDescription (),
mProperty_mFieldSettingMap () {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element::GGS_ConfigRegisterMaskMap_5F_element (const GGS_ConfigRegisterMaskMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mMaskValue (inSource.mProperty_mMaskValue),
mProperty_mDescription (inSource.mProperty_mDescription),
mProperty_mFieldSettingMap (inSource.mProperty_mFieldSettingMap) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element & GGS_ConfigRegisterMaskMap_5F_element::operator = (const GGS_ConfigRegisterMaskMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mMaskValue = inSource.mProperty_mMaskValue ;
  mProperty_mDescription = inSource.mProperty_mDescription ;
  mProperty_mFieldSettingMap = inSource.mProperty_mFieldSettingMap ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element GGS_ConfigRegisterMaskMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                 const GGS_LocatedU_33__32_ & in_mMaskValue,
                                                                                                 const GGS_LocatedString & in_mDescription,
                                                                                                 const GGS_FieldSettingMap & in_mFieldSettingMap,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConfigRegisterMaskMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mMaskValue = in_mMaskValue ;
  result.mProperty_mDescription = in_mDescription ;
  result.mProperty_mFieldSettingMap = in_mFieldSettingMap ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMaskMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element::GGS_ConfigRegisterMaskMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                            const GGS_LocatedU_33__32_ & inOperand1,
                                                                            const GGS_LocatedString & inOperand2,
                                                                            const GGS_FieldSettingMap & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mMaskValue (inOperand1),
mProperty_mDescription (inOperand2),
mProperty_mFieldSettingMap (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMaskMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mMaskValue.isValid () && mProperty_mDescription.isValid () && mProperty_mFieldSettingMap.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMaskMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mMaskValue.drop () ;
  mProperty_mDescription.drop () ;
  mProperty_mFieldSettingMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigRegisterMaskMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "ConfigRegisterMaskMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional ConfigRegisterMaskMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element_3F_::GGS_ConfigRegisterMaskMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element_3F_::GGS_ConfigRegisterMaskMap_5F_element_3F_ (const GGS_ConfigRegisterMaskMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMaskMap_5F_element_3F_ GGS_ConfigRegisterMaskMap_5F_element_3F_::init_nil (void) {
  GGS_ConfigRegisterMaskMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMaskMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMaskMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMaskMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ConfigRegisterMaskMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigRegisterMaskMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element::GGS_ConfigRegisterMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRegisterAddress (),
mProperty_mRegisterWidth (),
mProperty_mConfigRegisterMaskMap (),
mProperty_mIllegalMaskList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element::GGS_ConfigRegisterMap_5F_element (const GGS_ConfigRegisterMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRegisterAddress (inSource.mProperty_mRegisterAddress),
mProperty_mRegisterWidth (inSource.mProperty_mRegisterWidth),
mProperty_mConfigRegisterMaskMap (inSource.mProperty_mConfigRegisterMaskMap),
mProperty_mIllegalMaskList (inSource.mProperty_mIllegalMaskList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element & GGS_ConfigRegisterMap_5F_element::operator = (const GGS_ConfigRegisterMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRegisterAddress = inSource.mProperty_mRegisterAddress ;
  mProperty_mRegisterWidth = inSource.mProperty_mRegisterWidth ;
  mProperty_mConfigRegisterMaskMap = inSource.mProperty_mConfigRegisterMaskMap ;
  mProperty_mIllegalMaskList = inSource.mProperty_mIllegalMaskList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element GGS_ConfigRegisterMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                             const GGS_LocatedU_33__32_ & in_mRegisterAddress,
                                                                                             const GGS_LocatedU_33__32_ & in_mRegisterWidth,
                                                                                             const GGS_ConfigRegisterMaskMap & in_mConfigRegisterMaskMap,
                                                                                             const GGS__5B_IllegalMask_5D_ & in_mIllegalMaskList,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConfigRegisterMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRegisterAddress = in_mRegisterAddress ;
  result.mProperty_mRegisterWidth = in_mRegisterWidth ;
  result.mProperty_mConfigRegisterMaskMap = in_mConfigRegisterMaskMap ;
  result.mProperty_mIllegalMaskList = in_mIllegalMaskList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element::GGS_ConfigRegisterMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                    const GGS_LocatedU_33__32_ & inOperand1,
                                                                    const GGS_LocatedU_33__32_ & inOperand2,
                                                                    const GGS_ConfigRegisterMaskMap & inOperand3,
                                                                    const GGS__5B_IllegalMask_5D_ & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mRegisterAddress (inOperand1),
mProperty_mRegisterWidth (inOperand2),
mProperty_mConfigRegisterMaskMap (inOperand3),
mProperty_mIllegalMaskList (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRegisterAddress.isValid () && mProperty_mRegisterWidth.isValid () && mProperty_mConfigRegisterMaskMap.isValid () && mProperty_mIllegalMaskList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRegisterAddress.drop () ;
  mProperty_mRegisterWidth.drop () ;
  mProperty_mConfigRegisterMaskMap.drop () ;
  mProperty_mIllegalMaskList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigRegisterMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "ConfigRegisterMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional ConfigRegisterMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element_3F_::GGS_ConfigRegisterMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element_3F_::GGS_ConfigRegisterMap_5F_element_3F_ (const GGS_ConfigRegisterMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigRegisterMap_5F_element_3F_ GGS_ConfigRegisterMap_5F_element_3F_::init_nil (void) {
  GGS_ConfigRegisterMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigRegisterMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigRegisterMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ConfigRegisterMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigRegisterMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element::GGS_ConstantMap_5F_element (void) :
mProperty_lkey (),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element::GGS_ConstantMap_5F_element (const GGS_ConstantMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mValue (inSource.mProperty_mValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element & GGS_ConstantMap_5F_element::operator = (const GGS_ConstantMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mValue = inSource.mProperty_mValue ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ConstantMap_5F_element GGS_ConstantMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                     const GGS_S_36__34_ & in_mValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConstantMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mValue = in_mValue ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element::GGS_ConstantMap_5F_element (const GGS_LocatedString & inOperand0,
                                                        const GGS_S_36__34_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mValue (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConstantMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mValue.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConstantMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "ConstantMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional ConstantMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element_3F_::GGS_ConstantMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element_3F_::GGS_ConstantMap_5F_element_3F_ (const GGS_ConstantMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantMap_5F_element_3F_ GGS_ConstantMap_5F_element_3F_::init_nil (void) {
  GGS_ConstantMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConstantMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConstantMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConstantMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ConstantMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConstantMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element::GGS_RoutineMap_5F_element (void) :
mProperty_lkey (),
mProperty_mIsNoReturn (),
mProperty_mRequiredBank (),
mProperty_mReturnedBank (),
mProperty_mPreservesBank () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element::GGS_RoutineMap_5F_element (const GGS_RoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIsNoReturn (inSource.mProperty_mIsNoReturn),
mProperty_mRequiredBank (inSource.mProperty_mRequiredBank),
mProperty_mReturnedBank (inSource.mProperty_mReturnedBank),
mProperty_mPreservesBank (inSource.mProperty_mPreservesBank) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element & GGS_RoutineMap_5F_element::operator = (const GGS_RoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIsNoReturn = inSource.mProperty_mIsNoReturn ;
  mProperty_mRequiredBank = inSource.mProperty_mRequiredBank ;
  mProperty_mReturnedBank = inSource.mProperty_mReturnedBank ;
  mProperty_mPreservesBank = inSource.mProperty_mPreservesBank ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RoutineMap_5F_element GGS_RoutineMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS_Bool & in_mIsNoReturn,
                                                                               const GGS_U_33__32_ & in_mRequiredBank,
                                                                               const GGS_U_33__32_ & in_mReturnedBank,
                                                                               const GGS_Bool & in_mPreservesBank,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIsNoReturn = in_mIsNoReturn ;
  result.mProperty_mRequiredBank = in_mRequiredBank ;
  result.mProperty_mReturnedBank = in_mReturnedBank ;
  result.mProperty_mPreservesBank = in_mPreservesBank ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element::GGS_RoutineMap_5F_element (const GGS_LocatedString & inOperand0,
                                                      const GGS_Bool & inOperand1,
                                                      const GGS_U_33__32_ & inOperand2,
                                                      const GGS_U_33__32_ & inOperand3,
                                                      const GGS_Bool & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mIsNoReturn (inOperand1),
mProperty_mRequiredBank (inOperand2),
mProperty_mReturnedBank (inOperand3),
mProperty_mPreservesBank (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIsNoReturn.isValid () && mProperty_mRequiredBank.isValid () && mProperty_mReturnedBank.isValid () && mProperty_mPreservesBank.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIsNoReturn.drop () ;
  mProperty_mRequiredBank.drop () ;
  mProperty_mReturnedBank.drop () ;
  mProperty_mPreservesBank.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "RoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional RoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element_3F_::GGS_RoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element_3F_::GGS_RoutineMap_5F_element_3F_ (const GGS_RoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineMap_5F_element_3F_ GGS_RoutineMap_5F_element_3F_::init_nil (void) {
  GGS_RoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element::GGS_SymbolTableForOptimizations_5F_element (void) :
mProperty_lkey (),
mProperty_mDefinitionLineIndex (),
mProperty_mIsDeletable () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element::GGS_SymbolTableForOptimizations_5F_element (const GGS_SymbolTableForOptimizations_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mDefinitionLineIndex (inSource.mProperty_mDefinitionLineIndex),
mProperty_mIsDeletable (inSource.mProperty_mIsDeletable) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element & GGS_SymbolTableForOptimizations_5F_element::operator = (const GGS_SymbolTableForOptimizations_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mDefinitionLineIndex = inSource.mProperty_mDefinitionLineIndex ;
  mProperty_mIsDeletable = inSource.mProperty_mIsDeletable ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element GGS_SymbolTableForOptimizations_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                         const GGS_U_33__32_ & in_mDefinitionLineIndex,
                                                                                                         const GGS_Bool & in_mIsDeletable,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SymbolTableForOptimizations_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mDefinitionLineIndex = in_mDefinitionLineIndex ;
  result.mProperty_mIsDeletable = in_mIsDeletable ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForOptimizations_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element::GGS_SymbolTableForOptimizations_5F_element (const GGS_LocatedString & inOperand0,
                                                                                        const GGS_U_33__32_ & inOperand1,
                                                                                        const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mDefinitionLineIndex (inOperand1),
mProperty_mIsDeletable (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForOptimizations_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mDefinitionLineIndex.isValid () && mProperty_mIsDeletable.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForOptimizations_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mDefinitionLineIndex.drop () ;
  mProperty_mIsDeletable.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForOptimizations_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "SymbolTableForOptimizations_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional SymbolTableForOptimizations_element?
//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element_3F_::GGS_SymbolTableForOptimizations_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element_3F_::GGS_SymbolTableForOptimizations_5F_element_3F_ (const GGS_SymbolTableForOptimizations_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForOptimizations_5F_element_3F_ GGS_SymbolTableForOptimizations_5F_element_3F_::init_nil (void) {
  GGS_SymbolTableForOptimizations_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForOptimizations_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForOptimizations_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForOptimizations_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SymbolTableForOptimizations_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForOptimizations_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element::GGS_BitSliceTable_5F_element (void) :
mProperty_lkey (),
mProperty_mSliceIndex (),
mProperty_mSliceSize () {
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element::GGS_BitSliceTable_5F_element (const GGS_BitSliceTable_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mSliceIndex (inSource.mProperty_mSliceIndex),
mProperty_mSliceSize (inSource.mProperty_mSliceSize) {
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element & GGS_BitSliceTable_5F_element::operator = (const GGS_BitSliceTable_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mSliceIndex = inSource.mProperty_mSliceIndex ;
  mProperty_mSliceSize = inSource.mProperty_mSliceSize ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BitSliceTable_5F_element GGS_BitSliceTable_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                             const GGS_U_33__32_ & in_mSliceIndex,
                                                                             const GGS_U_33__32_ & in_mSliceSize,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BitSliceTable_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mSliceIndex = in_mSliceIndex ;
  result.mProperty_mSliceSize = in_mSliceSize ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BitSliceTable_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element::GGS_BitSliceTable_5F_element (const GGS_LocatedString & inOperand0,
                                                            const GGS_U_33__32_ & inOperand1,
                                                            const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mSliceIndex (inOperand1),
mProperty_mSliceSize (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BitSliceTable_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mSliceIndex.isValid () && mProperty_mSliceSize.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BitSliceTable_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mSliceIndex.drop () ;
  mProperty_mSliceSize.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BitSliceTable_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BitSliceTable_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BitSliceTable_element?
//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element_3F_::GGS_BitSliceTable_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element_3F_::GGS_BitSliceTable_5F_element_3F_ (const GGS_BitSliceTable_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BitSliceTable_5F_element_3F_ GGS_BitSliceTable_5F_element_3F_::init_nil (void) {
  GGS_BitSliceTable_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BitSliceTable_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BitSliceTable_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BitSliceTable_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BitSliceTable_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BitSliceTable_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element::GGS_ActualConfigurationMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRegisterAddress (),
mProperty_mRegisterValue () {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element::GGS_ActualConfigurationMap_5F_element (const GGS_ActualConfigurationMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRegisterAddress (inSource.mProperty_mRegisterAddress),
mProperty_mRegisterValue (inSource.mProperty_mRegisterValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element & GGS_ActualConfigurationMap_5F_element::operator = (const GGS_ActualConfigurationMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRegisterAddress = inSource.mProperty_mRegisterAddress ;
  mProperty_mRegisterValue = inSource.mProperty_mRegisterValue ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element GGS_ActualConfigurationMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                               const GGS_U_33__32_ & in_mRegisterAddress,
                                                                                               const GGS_U_33__32_ & in_mRegisterValue,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ActualConfigurationMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRegisterAddress = in_mRegisterAddress ;
  result.mProperty_mRegisterValue = in_mRegisterValue ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualConfigurationMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element::GGS_ActualConfigurationMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                              const GGS_U_33__32_ & inOperand1,
                                                                              const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mRegisterAddress (inOperand1),
mProperty_mRegisterValue (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ActualConfigurationMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRegisterAddress.isValid () && mProperty_mRegisterValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualConfigurationMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRegisterAddress.drop () ;
  mProperty_mRegisterValue.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ActualConfigurationMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "ActualConfigurationMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional ActualConfigurationMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element_3F_::GGS_ActualConfigurationMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element_3F_::GGS_ActualConfigurationMap_5F_element_3F_ (const GGS_ActualConfigurationMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualConfigurationMap_5F_element_3F_ GGS_ActualConfigurationMap_5F_element_3F_::init_nil (void) {
  GGS_ActualConfigurationMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ActualConfigurationMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ActualConfigurationMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualConfigurationMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ActualConfigurationMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ActualConfigurationMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element::GGS_LabelMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element::GGS_LabelMap_5F_element (const GGS_LabelMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element & GGS_LabelMap_5F_element::operator = (const GGS_LabelMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LabelMap_5F_element GGS_LabelMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LabelMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LabelMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element::GGS_LabelMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LabelMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LabelMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LabelMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "LabelMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional LabelMap_element?
//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element_3F_::GGS_LabelMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element_3F_::GGS_LabelMap_5F_element_3F_ (const GGS_LabelMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_LabelMap_5F_element_3F_ GGS_LabelMap_5F_element_3F_::init_nil (void) {
  GGS_LabelMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LabelMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LabelMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LabelMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_LabelMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LabelMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (void) :
mProperty_lkey (),
mProperty_mRoutineAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRoutineAddress (inSource.mProperty_mRoutineAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::operator = (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRoutineAddress = inSource.mProperty_mRoutineAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                                         const GGS_U_33__32_ & in_mRoutineAddress,
                                                                                                                                         Compiler * inCompiler
                                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRoutineAddress = in_mRoutineAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                                            const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mRoutineAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRoutineAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRoutineAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Midrange_symbolTableForConvertingRelatives_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Midrange_symbolTableForConvertingRelatives_element?
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ (const GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::init_nil (void) {
  GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_symbolTableForConvertingRelatives_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element::GGS_Midrange_5F_symbolTable_5F_element (void) :
mProperty_lkey (),
mProperty_mRoutineAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element::GGS_Midrange_5F_symbolTable_5F_element (const GGS_Midrange_5F_symbolTable_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRoutineAddress (inSource.mProperty_mRoutineAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element & GGS_Midrange_5F_symbolTable_5F_element::operator = (const GGS_Midrange_5F_symbolTable_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRoutineAddress = inSource.mProperty_mRoutineAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element GGS_Midrange_5F_symbolTable_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                             const GGS_U_33__32_ & in_mRoutineAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_symbolTable_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRoutineAddress = in_mRoutineAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTable_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element::GGS_Midrange_5F_symbolTable_5F_element (const GGS_LocatedString & inOperand0,
                                                                                const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mRoutineAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTable_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRoutineAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTable_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRoutineAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_symbolTable_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Midrange_symbolTable_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Midrange_symbolTable_element?
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element_3F_::GGS_Midrange_5F_symbolTable_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element_3F_::GGS_Midrange_5F_symbolTable_5F_element_3F_ (const GGS_Midrange_5F_symbolTable_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_symbolTable_5F_element_3F_ GGS_Midrange_5F_symbolTable_5F_element_3F_::init_nil (void) {
  GGS_Midrange_5F_symbolTable_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTable_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_symbolTable_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_symbolTable_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Midrange_5F_symbolTable_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_symbolTable_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element::GGS_Midrange_5F_declaredRoutineMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element::GGS_Midrange_5F_declaredRoutineMap_5F_element (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element & GGS_Midrange_5F_declaredRoutineMap_5F_element::operator = (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element GGS_Midrange_5F_declaredRoutineMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_declaredRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_declaredRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element::GGS_Midrange_5F_declaredRoutineMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_declaredRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_declaredRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_declaredRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Midrange_declaredRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Midrange_declaredRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ (const GGS_Midrange_5F_declaredRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Midrange_5F_declaredRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_declaredRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element::GGS_ConfigFieldMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRegisterName (),
mProperty_mMaskValue (),
mProperty_mDescription (),
mProperty_mFieldSettingMap () {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element::GGS_ConfigFieldMap_5F_element (const GGS_ConfigFieldMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRegisterName (inSource.mProperty_mRegisterName),
mProperty_mMaskValue (inSource.mProperty_mMaskValue),
mProperty_mDescription (inSource.mProperty_mDescription),
mProperty_mFieldSettingMap (inSource.mProperty_mFieldSettingMap) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element & GGS_ConfigFieldMap_5F_element::operator = (const GGS_ConfigFieldMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRegisterName = inSource.mProperty_mRegisterName ;
  mProperty_mMaskValue = inSource.mProperty_mMaskValue ;
  mProperty_mDescription = inSource.mProperty_mDescription ;
  mProperty_mFieldSettingMap = inSource.mProperty_mFieldSettingMap ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element GGS_ConfigFieldMap_5F_element::init_21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS_LocatedString & in_mRegisterName,
                                                                                       const GGS_LocatedU_33__32_ & in_mMaskValue,
                                                                                       const GGS_LocatedString & in_mDescription,
                                                                                       const GGS_FieldSettingMap & in_mFieldSettingMap,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ConfigFieldMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRegisterName = in_mRegisterName ;
  result.mProperty_mMaskValue = in_mMaskValue ;
  result.mProperty_mDescription = in_mDescription ;
  result.mProperty_mFieldSettingMap = in_mFieldSettingMap ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigFieldMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element::GGS_ConfigFieldMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_LocatedString & inOperand1,
                                                              const GGS_LocatedU_33__32_ & inOperand2,
                                                              const GGS_LocatedString & inOperand3,
                                                              const GGS_FieldSettingMap & inOperand4) :
mProperty_lkey (inOperand0),
mProperty_mRegisterName (inOperand1),
mProperty_mMaskValue (inOperand2),
mProperty_mDescription (inOperand3),
mProperty_mFieldSettingMap (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigFieldMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRegisterName.isValid () && mProperty_mMaskValue.isValid () && mProperty_mDescription.isValid () && mProperty_mFieldSettingMap.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigFieldMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRegisterName.drop () ;
  mProperty_mMaskValue.drop () ;
  mProperty_mDescription.drop () ;
  mProperty_mFieldSettingMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigFieldMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "ConfigFieldMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional ConfigFieldMap_element?
//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element_3F_::GGS_ConfigFieldMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element_3F_::GGS_ConfigFieldMap_5F_element_3F_ (const GGS_ConfigFieldMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConfigFieldMap_5F_element_3F_ GGS_ConfigFieldMap_5F_element_3F_::init_nil (void) {
  GGS_ConfigFieldMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigFieldMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ConfigFieldMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ConfigFieldMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_ConfigFieldMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConfigFieldMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element::GGS_BaselineSymbolTableForOptimizations_5F_element (void) :
mProperty_lkey (),
mProperty_mDefinitionLineIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element::GGS_BaselineSymbolTableForOptimizations_5F_element (const GGS_BaselineSymbolTableForOptimizations_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mDefinitionLineIndex (inSource.mProperty_mDefinitionLineIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element & GGS_BaselineSymbolTableForOptimizations_5F_element::operator = (const GGS_BaselineSymbolTableForOptimizations_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mDefinitionLineIndex = inSource.mProperty_mDefinitionLineIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element GGS_BaselineSymbolTableForOptimizations_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                     const GGS_U_33__32_ & in_mDefinitionLineIndex,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BaselineSymbolTableForOptimizations_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mDefinitionLineIndex = in_mDefinitionLineIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineSymbolTableForOptimizations_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element::GGS_BaselineSymbolTableForOptimizations_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                        const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mDefinitionLineIndex (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineSymbolTableForOptimizations_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mDefinitionLineIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineSymbolTableForOptimizations_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mDefinitionLineIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BaselineSymbolTableForOptimizations_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BaselineSymbolTableForOptimizations_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BaselineSymbolTableForOptimizations_element?
//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::GGS_BaselineSymbolTableForOptimizations_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::GGS_BaselineSymbolTableForOptimizations_5F_element_3F_ (const GGS_BaselineSymbolTableForOptimizations_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineSymbolTableForOptimizations_5F_element_3F_ GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::init_nil (void) {
  GGS_BaselineSymbolTableForOptimizations_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BaselineSymbolTableForOptimizations_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BaselineSymbolTableForOptimizations_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element::GGS_BaselineRoutineMap_5F_element (void) :
mProperty_lkey (),
mProperty_mIsNoReturn (),
mProperty_mPage () {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element::GGS_BaselineRoutineMap_5F_element (const GGS_BaselineRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIsNoReturn (inSource.mProperty_mIsNoReturn),
mProperty_mPage (inSource.mProperty_mPage) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element & GGS_BaselineRoutineMap_5F_element::operator = (const GGS_BaselineRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIsNoReturn = inSource.mProperty_mIsNoReturn ;
  mProperty_mPage = inSource.mProperty_mPage ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element GGS_BaselineRoutineMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                       const GGS_Bool & in_mIsNoReturn,
                                                                                       const GGS_LocatedU_33__32_ & in_mPage,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BaselineRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIsNoReturn = in_mIsNoReturn ;
  result.mProperty_mPage = in_mPage ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element::GGS_BaselineRoutineMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS_Bool & inOperand1,
                                                                      const GGS_LocatedU_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mIsNoReturn (inOperand1),
mProperty_mPage (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIsNoReturn.isValid () && mProperty_mPage.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIsNoReturn.drop () ;
  mProperty_mPage.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BaselineRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BaselineRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BaselineRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element_3F_::GGS_BaselineRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element_3F_::GGS_BaselineRoutineMap_5F_element_3F_ (const GGS_BaselineRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BaselineRoutineMap_5F_element_3F_ GGS_BaselineRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_BaselineRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineRoutineMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BaselineRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BaselineRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BaselineRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BaselineRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element::GGS_Baseline_5F_symbolTable_5F_element (void) :
mProperty_lkey (),
mProperty_mRoutineAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element::GGS_Baseline_5F_symbolTable_5F_element (const GGS_Baseline_5F_symbolTable_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRoutineAddress (inSource.mProperty_mRoutineAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element & GGS_Baseline_5F_symbolTable_5F_element::operator = (const GGS_Baseline_5F_symbolTable_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRoutineAddress = inSource.mProperty_mRoutineAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element GGS_Baseline_5F_symbolTable_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                             const GGS_U_33__32_ & in_mRoutineAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_symbolTable_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRoutineAddress = in_mRoutineAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_symbolTable_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element::GGS_Baseline_5F_symbolTable_5F_element (const GGS_LocatedString & inOperand0,
                                                                                const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mRoutineAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_symbolTable_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRoutineAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_symbolTable_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRoutineAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Baseline_5F_symbolTable_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Baseline_symbolTable_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Baseline_symbolTable_element?
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element_3F_::GGS_Baseline_5F_symbolTable_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element_3F_::GGS_Baseline_5F_symbolTable_5F_element_3F_ (const GGS_Baseline_5F_symbolTable_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_symbolTable_5F_element_3F_ GGS_Baseline_5F_symbolTable_5F_element_3F_::init_nil (void) {
  GGS_Baseline_5F_symbolTable_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_symbolTable_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_symbolTable_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_symbolTable_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Baseline_5F_symbolTable_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Baseline_5F_symbolTable_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element::GGS_Baseline_5F_declaredRoutineMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element::GGS_Baseline_5F_declaredRoutineMap_5F_element (const GGS_Baseline_5F_declaredRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element & GGS_Baseline_5F_declaredRoutineMap_5F_element::operator = (const GGS_Baseline_5F_declaredRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element GGS_Baseline_5F_declaredRoutineMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_declaredRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_declaredRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element::GGS_Baseline_5F_declaredRoutineMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_declaredRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_declaredRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Baseline_5F_declaredRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Baseline_declaredRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Baseline_declaredRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_ (const GGS_Baseline_5F_declaredRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_ GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Baseline_5F_declaredRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Baseline_5F_declaredRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element::GGS_RoutineCallMap_5F_element (void) :
mProperty_lkey (),
mProperty_mCalledRoutineSet (),
mProperty_mTerminatorStackNeeds () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element::GGS_RoutineCallMap_5F_element (const GGS_RoutineCallMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mCalledRoutineSet (inSource.mProperty_mCalledRoutineSet),
mProperty_mTerminatorStackNeeds (inSource.mProperty_mTerminatorStackNeeds) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element & GGS_RoutineCallMap_5F_element::operator = (const GGS_RoutineCallMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mCalledRoutineSet = inSource.mProperty_mCalledRoutineSet ;
  mProperty_mTerminatorStackNeeds = inSource.mProperty_mTerminatorStackNeeds ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RoutineCallMap_5F_element GGS_RoutineCallMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS_StringSet & in_mCalledRoutineSet,
                                                                               const GGS_U_33__32_ & in_mTerminatorStackNeeds,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RoutineCallMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mCalledRoutineSet = in_mCalledRoutineSet ;
  result.mProperty_mTerminatorStackNeeds = in_mTerminatorStackNeeds ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element::GGS_RoutineCallMap_5F_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_StringSet & inOperand1,
                                                              const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mCalledRoutineSet (inOperand1),
mProperty_mTerminatorStackNeeds (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineCallMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mCalledRoutineSet.isValid () && mProperty_mTerminatorStackNeeds.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mCalledRoutineSet.drop () ;
  mProperty_mTerminatorStackNeeds.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineCallMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "RoutineCallMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional RoutineCallMap_element?
//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element_3F_::GGS_RoutineCallMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element_3F_::GGS_RoutineCallMap_5F_element_3F_ (const GGS_RoutineCallMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element_3F_ GGS_RoutineCallMap_5F_element_3F_::init_nil (void) {
  GGS_RoutineCallMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineCallMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineCallMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RoutineCallMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineCallMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element::GGS_RoutineStackRequirementMap_5F_element (void) :
mProperty_lkey (),
mProperty_mLevels () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element::GGS_RoutineStackRequirementMap_5F_element (const GGS_RoutineStackRequirementMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLevels (inSource.mProperty_mLevels) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element & GGS_RoutineStackRequirementMap_5F_element::operator = (const GGS_RoutineStackRequirementMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLevels = inSource.mProperty_mLevels ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element GGS_RoutineStackRequirementMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                   const GGS_U_33__32_ & in_mLevels,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RoutineStackRequirementMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLevels = in_mLevels ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element::GGS_RoutineStackRequirementMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                      const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLevels (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineStackRequirementMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLevels.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLevels.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineStackRequirementMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "RoutineStackRequirementMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional RoutineStackRequirementMap_element?
//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element_3F_::GGS_RoutineStackRequirementMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element_3F_::GGS_RoutineStackRequirementMap_5F_element_3F_ (const GGS_RoutineStackRequirementMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element_3F_ GGS_RoutineStackRequirementMap_5F_element_3F_::init_nil (void) {
  GGS_RoutineStackRequirementMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineStackRequirementMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineStackRequirementMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_RoutineStackRequirementMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineStackRequirementMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element::GGS_BlockDurationMap_5F_element (void) :
mProperty_lkey (),
mProperty_mMinDuration (),
mProperty_mMaxDuration () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element::GGS_BlockDurationMap_5F_element (const GGS_BlockDurationMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mMinDuration (inSource.mProperty_mMinDuration),
mProperty_mMaxDuration (inSource.mProperty_mMaxDuration) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element & GGS_BlockDurationMap_5F_element::operator = (const GGS_BlockDurationMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mMinDuration = inSource.mProperty_mMinDuration ;
  mProperty_mMaxDuration = inSource.mProperty_mMaxDuration ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BlockDurationMap_5F_element GGS_BlockDurationMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS_U_33__32_ & in_mMinDuration,
                                                                                   const GGS_U_33__32_ & in_mMaxDuration,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BlockDurationMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mMinDuration = in_mMinDuration ;
  result.mProperty_mMaxDuration = in_mMaxDuration ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element::GGS_BlockDurationMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS_U_33__32_ & inOperand1,
                                                                  const GGS_U_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mMinDuration (inOperand1),
mProperty_mMaxDuration (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockDurationMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mMinDuration.isValid () && mProperty_mMaxDuration.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mMinDuration.drop () ;
  mProperty_mMaxDuration.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockDurationMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BlockDurationMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BlockDurationMap_element?
//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element_3F_::GGS_BlockDurationMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element_3F_::GGS_BlockDurationMap_5F_element_3F_ (const GGS_BlockDurationMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element_3F_ GGS_BlockDurationMap_5F_element_3F_::init_nil (void) {
  GGS_BlockDurationMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockDurationMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockDurationMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BlockDurationMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockDurationMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element::GGS_CaseConstantMap_5F_element (void) :
mProperty_lkey () {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element::GGS_CaseConstantMap_5F_element (const GGS_CaseConstantMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element & GGS_CaseConstantMap_5F_element::operator = (const GGS_CaseConstantMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CaseConstantMap_5F_element GGS_CaseConstantMap_5F_element::init_21_ (const GGS_LocatedString & in_lkey,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CaseConstantMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element::GGS_CaseConstantMap_5F_element (const GGS_LocatedString & inOperand0) :
mProperty_lkey (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CaseConstantMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CaseConstantMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "CaseConstantMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional CaseConstantMap_element?
//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element_3F_::GGS_CaseConstantMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element_3F_::GGS_CaseConstantMap_5F_element_3F_ (const GGS_CaseConstantMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element_3F_ GGS_CaseConstantMap_5F_element_3F_::init_nil (void) {
  GGS_CaseConstantMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CaseConstantMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CaseConstantMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_CaseConstantMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CaseConstantMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element::GGS_Pic_31__38__5F_dataMap_5F_element (void) :
mProperty_lkey (),
mProperty_mData (),
mProperty_mIsData_38_ () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element::GGS_Pic_31__38__5F_dataMap_5F_element (const GGS_Pic_31__38__5F_dataMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mData (inSource.mProperty_mData),
mProperty_mIsData_38_ (inSource.mProperty_mIsData_38_) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element & GGS_Pic_31__38__5F_dataMap_5F_element::operator = (const GGS_Pic_31__38__5F_dataMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mData = inSource.mProperty_mData ;
  mProperty_mIsData_38_ = inSource.mProperty_mIsData_38_ ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element GGS_Pic_31__38__5F_dataMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                               const GGS__5B_U_33__32__5D_ & in_mData,
                                                                                               const GGS_Bool & in_mIsData_38_,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38__5F_dataMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mData = in_mData ;
  result.mProperty_mIsData_38_ = in_mIsData_38_ ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element::GGS_Pic_31__38__5F_dataMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                              const GGS__5B_U_33__32__5D_ & inOperand1,
                                                                              const GGS_Bool & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mData (inOperand1),
mProperty_mIsData_38_ (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mData.isValid () && mProperty_mIsData_38_.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mData.drop () ;
  mProperty_mIsData_38_.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18_dataMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Pic18_dataMap_element?
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element_3F_::GGS_Pic_31__38__5F_dataMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element_3F_::GGS_Pic_31__38__5F_dataMap_5F_element_3F_ (const GGS_Pic_31__38__5F_dataMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element_3F_ GGS_Pic_31__38__5F_dataMap_5F_element_3F_::init_nil (void) {
  GGS_Pic_31__38__5F_dataMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Pic_31__38__5F_dataMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element::GGS_SymbolTableForBlockOptimization_5F_element (void) :
mProperty_lkey (),
mProperty_mDefinitionBlockIndex () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element::GGS_SymbolTableForBlockOptimization_5F_element (const GGS_SymbolTableForBlockOptimization_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mDefinitionBlockIndex (inSource.mProperty_mDefinitionBlockIndex) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element & GGS_SymbolTableForBlockOptimization_5F_element::operator = (const GGS_SymbolTableForBlockOptimization_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mDefinitionBlockIndex = inSource.mProperty_mDefinitionBlockIndex ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element GGS_SymbolTableForBlockOptimization_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                             const GGS_U_33__32_ & in_mDefinitionBlockIndex,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SymbolTableForBlockOptimization_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mDefinitionBlockIndex = in_mDefinitionBlockIndex ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element::GGS_SymbolTableForBlockOptimization_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mDefinitionBlockIndex (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForBlockOptimization_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mDefinitionBlockIndex.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mDefinitionBlockIndex.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForBlockOptimization_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "SymbolTableForBlockOptimization_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional SymbolTableForBlockOptimization_element?
//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element_3F_::GGS_SymbolTableForBlockOptimization_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element_3F_::GGS_SymbolTableForBlockOptimization_5F_element_3F_ (const GGS_SymbolTableForBlockOptimization_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element_3F_ GGS_SymbolTableForBlockOptimization_5F_element_3F_::init_nil (void) {
  GGS_SymbolTableForBlockOptimization_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForBlockOptimization_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForBlockOptimization_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SymbolTableForBlockOptimization_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForBlockOptimization_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element::GGS_SymbolTableForClusterOrdering_5F_element (void) :
mProperty_lkey (),
mProperty_mCluster () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element::GGS_SymbolTableForClusterOrdering_5F_element (const GGS_SymbolTableForClusterOrdering_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mCluster (inSource.mProperty_mCluster) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element & GGS_SymbolTableForClusterOrdering_5F_element::operator = (const GGS_SymbolTableForClusterOrdering_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mCluster = inSource.mProperty_mCluster ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element GGS_SymbolTableForClusterOrdering_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                         const GGS_U_33__32_ & in_mCluster,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SymbolTableForClusterOrdering_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mCluster = in_mCluster ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element::GGS_SymbolTableForClusterOrdering_5F_element (const GGS_LocatedString & inOperand0,
                                                                                            const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mCluster (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForClusterOrdering_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mCluster.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mCluster.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForClusterOrdering_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "SymbolTableForClusterOrdering_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional SymbolTableForClusterOrdering_element?
//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element_3F_::GGS_SymbolTableForClusterOrdering_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element_3F_::GGS_SymbolTableForClusterOrdering_5F_element_3F_ (const GGS_SymbolTableForClusterOrdering_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element_3F_ GGS_SymbolTableForClusterOrdering_5F_element_3F_::init_nil (void) {
  GGS_SymbolTableForClusterOrdering_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForClusterOrdering_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForClusterOrdering_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SymbolTableForClusterOrdering_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForClusterOrdering_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//Optional [String]?
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D__3F_::GGS__5B_String_5D__3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D__3F_::GGS__5B_String_5D__3F_ (const GGS__5B_String_5D_ & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D__3F_ GGS__5B_String_5D__3F_::init_nil (void) {
  GGS__5B_String_5D__3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS__5B_String_5D__3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS__5B_String_5D__3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D__3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS__5B_String_5D_ () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_5D__3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element::GGS_SymbolTableForRelativesResolution_5F_element (void) :
mProperty_lkey (),
mProperty_mLabelAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element::GGS_SymbolTableForRelativesResolution_5F_element (const GGS_SymbolTableForRelativesResolution_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mLabelAddress (inSource.mProperty_mLabelAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element & GGS_SymbolTableForRelativesResolution_5F_element::operator = (const GGS_SymbolTableForRelativesResolution_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mLabelAddress = inSource.mProperty_mLabelAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element GGS_SymbolTableForRelativesResolution_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                                 const GGS_U_33__32_ & in_mLabelAddress,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SymbolTableForRelativesResolution_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mLabelAddress = in_mLabelAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element::GGS_SymbolTableForRelativesResolution_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                    const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mLabelAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForRelativesResolution_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mLabelAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mLabelAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForRelativesResolution_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "SymbolTableForRelativesResolution_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional SymbolTableForRelativesResolution_element?
//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element_3F_::GGS_SymbolTableForRelativesResolution_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element_3F_::GGS_SymbolTableForRelativesResolution_5F_element_3F_ (const GGS_SymbolTableForRelativesResolution_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element_3F_ GGS_SymbolTableForRelativesResolution_5F_element_3F_::init_nil (void) {
  GGS_SymbolTableForRelativesResolution_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForRelativesResolution_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForRelativesResolution_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_SymbolTableForRelativesResolution_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForRelativesResolution_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element::GGS_Pic_31__38__5F_dataAddressMap_5F_element (void) :
mProperty_lkey (),
mProperty_mDataAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element::GGS_Pic_31__38__5F_dataAddressMap_5F_element (const GGS_Pic_31__38__5F_dataAddressMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mDataAddress (inSource.mProperty_mDataAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element & GGS_Pic_31__38__5F_dataAddressMap_5F_element::operator = (const GGS_Pic_31__38__5F_dataAddressMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mDataAddress = inSource.mProperty_mDataAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element GGS_Pic_31__38__5F_dataAddressMap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                         const GGS_U_33__32_ & in_mDataAddress,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38__5F_dataAddressMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mDataAddress = in_mDataAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element::GGS_Pic_31__38__5F_dataAddressMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                            const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mDataAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataAddressMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mDataAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mDataAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataAddressMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18_dataAddressMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Pic18_dataAddressMap_element?
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ (const GGS_Pic_31__38__5F_dataAddressMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::init_nil (void) {
  GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Pic_31__38__5F_dataAddressMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element::GGS_GeneratedCodeMap_5F_element (void) :
mProperty_lkey (),
mProperty_mCode (),
mProperty_mInstruction () {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element::GGS_GeneratedCodeMap_5F_element (const GGS_GeneratedCodeMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mCode (inSource.mProperty_mCode),
mProperty_mInstruction (inSource.mProperty_mInstruction) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element & GGS_GeneratedCodeMap_5F_element::operator = (const GGS_GeneratedCodeMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mCode = inSource.mProperty_mCode ;
  mProperty_mInstruction = inSource.mProperty_mInstruction ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element GGS_GeneratedCodeMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                   const GGS__5B_Code_5D_ & in_mCode,
                                                                                   const GGS_Ipic_31__38_SequentialInstruction & in_mInstruction,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GeneratedCodeMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mCode = in_mCode ;
  result.mProperty_mInstruction = in_mInstruction ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element::GGS_GeneratedCodeMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                  const GGS__5B_Code_5D_ & inOperand1,
                                                                  const GGS_Ipic_31__38_SequentialInstruction & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mCode (inOperand1),
mProperty_mInstruction (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GeneratedCodeMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mCode.isValid () && mProperty_mInstruction.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mCode.drop () ;
  mProperty_mInstruction.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GeneratedCodeMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "GeneratedCodeMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional GeneratedCodeMap_element?
//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element_3F_::GGS_GeneratedCodeMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element_3F_::GGS_GeneratedCodeMap_5F_element_3F_ (const GGS_GeneratedCodeMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element_3F_ GGS_GeneratedCodeMap_5F_element_3F_::init_nil (void) {
  GGS_GeneratedCodeMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GeneratedCodeMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GeneratedCodeMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_GeneratedCodeMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GeneratedCodeMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element::GGS_BlockInstructionBlockMap_5F_element (void) :
mProperty_lkey (),
mProperty_mInstructionList (),
mProperty_mBlockTerminaisonForBlockInstruction (),
mProperty_mEndOfBlock () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element::GGS_BlockInstructionBlockMap_5F_element (const GGS_BlockInstructionBlockMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mBlockTerminaisonForBlockInstruction (inSource.mProperty_mBlockTerminaisonForBlockInstruction),
mProperty_mEndOfBlock (inSource.mProperty_mEndOfBlock) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element & GGS_BlockInstructionBlockMap_5F_element::operator = (const GGS_BlockInstructionBlockMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mBlockTerminaisonForBlockInstruction = inSource.mProperty_mBlockTerminaisonForBlockInstruction ;
  mProperty_mEndOfBlock = inSource.mProperty_mEndOfBlock ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element GGS_BlockInstructionBlockMap_5F_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                       const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                                       const GGS_AbstractBlockTerminationForBlockInstruction & in_mBlockTerminaisonForBlockInstruction,
                                                                                                       const GGS_Location & in_mEndOfBlock,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BlockInstructionBlockMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mBlockTerminaisonForBlockInstruction = in_mBlockTerminaisonForBlockInstruction ;
  result.mProperty_mEndOfBlock = in_mEndOfBlock ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element::GGS_BlockInstructionBlockMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                  const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                                  const GGS_AbstractBlockTerminationForBlockInstruction & inOperand2,
                                                                                  const GGS_Location & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mInstructionList (inOperand1),
mProperty_mBlockTerminaisonForBlockInstruction (inOperand2),
mProperty_mEndOfBlock (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInstructionBlockMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mInstructionList.isValid () && mProperty_mBlockTerminaisonForBlockInstruction.isValid () && mProperty_mEndOfBlock.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mBlockTerminaisonForBlockInstruction.drop () ;
  mProperty_mEndOfBlock.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInstructionBlockMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BlockInstructionBlockMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BlockInstructionBlockMap_element?
//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element_3F_::GGS_BlockInstructionBlockMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element_3F_::GGS_BlockInstructionBlockMap_5F_element_3F_ (const GGS_BlockInstructionBlockMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element_3F_ GGS_BlockInstructionBlockMap_5F_element_3F_::init_nil (void) {
  GGS_BlockInstructionBlockMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInstructionBlockMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInstructionBlockMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BlockInstructionBlockMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInstructionBlockMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element::GGS_BlockInitialBankSelectionMap_5F_element (void) :
mProperty_lkey (),
mProperty_mInitialBankSelection (),
mProperty_mSourceBlock () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element::GGS_BlockInitialBankSelectionMap_5F_element (const GGS_BlockInitialBankSelectionMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mInitialBankSelection (inSource.mProperty_mInitialBankSelection),
mProperty_mSourceBlock (inSource.mProperty_mSourceBlock) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element & GGS_BlockInitialBankSelectionMap_5F_element::operator = (const GGS_BlockInitialBankSelectionMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mInitialBankSelection = inSource.mProperty_mInitialBankSelection ;
  mProperty_mSourceBlock = inSource.mProperty_mSourceBlock ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element GGS_BlockInitialBankSelectionMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                           const GGS_U_33__32_ & in_mInitialBankSelection,
                                                                                                           const GGS_String & in_mSourceBlock,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BlockInitialBankSelectionMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mInitialBankSelection = in_mInitialBankSelection ;
  result.mProperty_mSourceBlock = in_mSourceBlock ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element::GGS_BlockInitialBankSelectionMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                          const GGS_U_33__32_ & inOperand1,
                                                                                          const GGS_String & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mInitialBankSelection (inOperand1),
mProperty_mSourceBlock (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInitialBankSelectionMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mInitialBankSelection.isValid () && mProperty_mSourceBlock.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mInitialBankSelection.drop () ;
  mProperty_mSourceBlock.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInitialBankSelectionMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BlockInitialBankSelectionMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BlockInitialBankSelectionMap_element?
//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element_3F_::GGS_BlockInitialBankSelectionMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element_3F_::GGS_BlockInitialBankSelectionMap_5F_element_3F_ (const GGS_BlockInitialBankSelectionMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element_3F_ GGS_BlockInitialBankSelectionMap_5F_element_3F_::init_nil (void) {
  GGS_BlockInitialBankSelectionMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInitialBankSelectionMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInitialBankSelectionMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BlockInitialBankSelectionMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInitialBankSelectionMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element::GGS_NeededConversionForClusterOrder_5F_element (void) :
mProperty_lkey (),
mProperty_mConversions () {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element::GGS_NeededConversionForClusterOrder_5F_element (const GGS_NeededConversionForClusterOrder_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mConversions (inSource.mProperty_mConversions) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element & GGS_NeededConversionForClusterOrder_5F_element::operator = (const GGS_NeededConversionForClusterOrder_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mConversions = inSource.mProperty_mConversions ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element GGS_NeededConversionForClusterOrder_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                             const GGS_U_33__32_ & in_mConversions,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NeededConversionForClusterOrder_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mConversions = in_mConversions ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element::GGS_NeededConversionForClusterOrder_5F_element (const GGS_LocatedString & inOperand0,
                                                                                                const GGS_U_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mConversions (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NeededConversionForClusterOrder_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mConversions.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mConversions.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NeededConversionForClusterOrder_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "NeededConversionForClusterOrder_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional NeededConversionForClusterOrder_element?
//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element_3F_::GGS_NeededConversionForClusterOrder_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element_3F_::GGS_NeededConversionForClusterOrder_5F_element_3F_ (const GGS_NeededConversionForClusterOrder_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element_3F_ GGS_NeededConversionForClusterOrder_5F_element_3F_::init_nil (void) {
  GGS_NeededConversionForClusterOrder_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NeededConversionForClusterOrder_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NeededConversionForClusterOrder_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_NeededConversionForClusterOrder_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NeededConversionForClusterOrder_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element::GGS_BootloaderReservedRAMmap_5F_element (void) :
mProperty_lkey (),
mProperty_mReservedSize () {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element::GGS_BootloaderReservedRAMmap_5F_element (const GGS_BootloaderReservedRAMmap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mReservedSize (inSource.mProperty_mReservedSize) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element & GGS_BootloaderReservedRAMmap_5F_element::operator = (const GGS_BootloaderReservedRAMmap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mReservedSize = inSource.mProperty_mReservedSize ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element GGS_BootloaderReservedRAMmap_5F_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                               const GGS_LocatedU_33__32_ & in_mReservedSize,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BootloaderReservedRAMmap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mReservedSize = in_mReservedSize ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element::GGS_BootloaderReservedRAMmap_5F_element (const GGS_LocatedString & inOperand0,
                                                                                  const GGS_LocatedU_33__32_ & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mReservedSize (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BootloaderReservedRAMmap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mReservedSize.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mReservedSize.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BootloaderReservedRAMmap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BootloaderReservedRAMmap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional BootloaderReservedRAMmap_element?
//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element_3F_::GGS_BootloaderReservedRAMmap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element_3F_::GGS_BootloaderReservedRAMmap_5F_element_3F_ (const GGS_BootloaderReservedRAMmap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element_3F_ GGS_BootloaderReservedRAMmap_5F_element_3F_::init_nil (void) {
  GGS_BootloaderReservedRAMmap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BootloaderReservedRAMmap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BootloaderReservedRAMmap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BootloaderReservedRAMmap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BootloaderReservedRAMmap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element::GGS_Pic_31__38_MacroMap_5F_element (void) :
mProperty_lkey (),
mProperty_mConstantNameList (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element::GGS_Pic_31__38_MacroMap_5F_element (const GGS_Pic_31__38_MacroMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mConstantNameList (inSource.mProperty_mConstantNameList),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element & GGS_Pic_31__38_MacroMap_5F_element::operator = (const GGS_Pic_31__38_MacroMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mConstantNameList = inSource.mProperty_mConstantNameList ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element GGS_Pic_31__38_MacroMap_5F_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                         const GGS__5B_LocatedString_5D_ & in_mConstantNameList,
                                                                                         const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_MacroMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mConstantNameList = in_mConstantNameList ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element::GGS_Pic_31__38_MacroMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                        const GGS__5B_LocatedString_5D_ & inOperand1,
                                                                        const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mConstantNameList (inOperand1),
mProperty_mInstructionList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_MacroMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mConstantNameList.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mConstantNameList.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_MacroMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18MacroMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional Pic18MacroMap_element?
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element_3F_::GGS_Pic_31__38_MacroMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element_3F_::GGS_Pic_31__38_MacroMap_5F_element_3F_ (const GGS_Pic_31__38_MacroMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element_3F_ GGS_Pic_31__38_MacroMap_5F_element_3F_::init_nil (void) {
  GGS_Pic_31__38_MacroMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_MacroMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_MacroMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_Pic_31__38_MacroMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_MacroMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element::GGS_DeclaredRoutineMap_5F_element (void) :
mProperty_lkey (),
mProperty_mRequiredBank (),
mProperty_mReturnedBank (),
mProperty_mPreservesBank (),
mProperty_mIsNoReturn (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element::GGS_DeclaredRoutineMap_5F_element (const GGS_DeclaredRoutineMap_5F_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mRequiredBank (inSource.mProperty_mRequiredBank),
mProperty_mReturnedBank (inSource.mProperty_mReturnedBank),
mProperty_mPreservesBank (inSource.mProperty_mPreservesBank),
mProperty_mIsNoReturn (inSource.mProperty_mIsNoReturn),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element & GGS_DeclaredRoutineMap_5F_element::operator = (const GGS_DeclaredRoutineMap_5F_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mRequiredBank = inSource.mProperty_mRequiredBank ;
  mProperty_mReturnedBank = inSource.mProperty_mReturnedBank ;
  mProperty_mPreservesBank = inSource.mProperty_mPreservesBank ;
  mProperty_mIsNoReturn = inSource.mProperty_mIsNoReturn ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element GGS_DeclaredRoutineMap_5F_element::init_21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                   const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                                                                                   const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                                                                                   const GGS_Bool & in_mPreservesBank,
                                                                                                   const GGS_Bool & in_mIsNoReturn,
                                                                                                   const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_DeclaredRoutineMap_5F_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mRequiredBank = in_mRequiredBank ;
  result.mProperty_mReturnedBank = in_mReturnedBank ;
  result.mProperty_mPreservesBank = in_mPreservesBank ;
  result.mProperty_mIsNoReturn = in_mIsNoReturn ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredRoutineMap_5F_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element::GGS_DeclaredRoutineMap_5F_element (const GGS_LocatedString & inOperand0,
                                                                      const GGS_LocatedU_33__32_ & inOperand1,
                                                                      const GGS_LocatedU_33__32_ & inOperand2,
                                                                      const GGS_Bool & inOperand3,
                                                                      const GGS_Bool & inOperand4,
                                                                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand5) :
mProperty_lkey (inOperand0),
mProperty_mRequiredBank (inOperand1),
mProperty_mReturnedBank (inOperand2),
mProperty_mPreservesBank (inOperand3),
mProperty_mIsNoReturn (inOperand4),
mProperty_mInstructionList (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredRoutineMap_5F_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mRequiredBank.isValid () && mProperty_mReturnedBank.isValid () && mProperty_mPreservesBank.isValid () && mProperty_mIsNoReturn.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredRoutineMap_5F_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mRequiredBank.drop () ;
  mProperty_mReturnedBank.drop () ;
  mProperty_mPreservesBank.drop () ;
  mProperty_mIsNoReturn.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_DeclaredRoutineMap_5F_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "DeclaredRoutineMap_element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional DeclaredRoutineMap_element?
//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element_3F_::GGS_DeclaredRoutineMap_5F_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element_3F_::GGS_DeclaredRoutineMap_5F_element_3F_ (const GGS_DeclaredRoutineMap_5F_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_DeclaredRoutineMap_5F_element_3F_ GGS_DeclaredRoutineMap_5F_element_3F_::init_nil (void) {
  GGS_DeclaredRoutineMap_5F_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredRoutineMap_5F_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_DeclaredRoutineMap_5F_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_DeclaredRoutineMap_5F_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_DeclaredRoutineMap_5F_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_DeclaredRoutineMap_5F_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//------------------------------------------------------------------------------------------------

void cParser_piccoloDevice_5F_syntax::rule_piccoloDevice_5F_syntax_start_5F_symbol_i0_ (GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                        Lexique_piccoloDevice_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_controller COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 11)) ;
  GGS_LocatedString var_deviceName_337 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 12)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 13)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_processor COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 14)) ;
  GGS_ProcessorType var_processorType_391 ;
  GGS_LocatedString var_processorName_438 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 16)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("pic18_60"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_processorType_391 = GGS_ProcessorType::class_func_pic_31__38__5F__36__30_ (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 18)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("pic18_80"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_processorType_391 = GGS_ProcessorType::class_func_pic_31__38__5F__38__30_ (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 20)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("mid-range"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          var_processorType_391 = GGS_ProcessorType::class_func_midrange (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 22)) ;
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("baseline"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            var_processorType_391 = GGS_ProcessorType::class_func_baseline (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 24)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 26)), GGS_String ("The '").add_operation (var_processorName_438.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 26)).add_operation (GGS_String ("' processor is not handled"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 26)), fixItArray4  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 26)) ;
          var_processorType_391.drop () ; // Release error dropped variable
        }
      }
    }
  }
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_romsize COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 29)) ;
  GGS_LocatedU_33__32_ var_romSize_985 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 31)) ;
  GGS_U_33__32_ var_eepromSize_1019 ;
  GGS_U_33__32_ var_eepromAddress_1042 ;
  switch (select_piccoloDevice_5F_syntax_0 (inCompiler)) {
  case 1: {
    var_eepromSize_1019 = GGS_U_33__32_ (uint32_t (0U)) ;
    var_eepromAddress_1042 = GGS_U_33__32_ (uint32_t (0U)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_eepromsize COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 38)) ;
    GGS_LocatedU_33__32_ var_l_5F_eepromSize_1154 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 39)) ;
    var_eepromSize_1019 = var_l_5F_eepromSize_1154.readProperty_u_33__32_ () ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 41)) ;
    GGS_LocatedU_33__32_ var_l_5F_eepromAddress_1244 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 42)) ;
    var_eepromAddress_1042 = var_l_5F_eepromAddress_1244.readProperty_u_33__32_ () ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 44)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 46)) ;
  GGS_LocatedU_33__32_ var_bankCount_1355 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 47)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 48)) ;
  bool repeatFlag_5 = true ;
  while (repeatFlag_5) {
    if (select_piccoloDevice_5F_syntax_1 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_unusedregister COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 51)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 52)) ;
      switch (select_piccoloDevice_5F_syntax_2 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_to COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 55)) ;
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 56)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 58)) ;
    }else{
      repeatFlag_5 = false ;
    }
  }
  GGS_RamBankTable var_ramBankTable_1594 = GGS_RamBankTable::init (HERE) ;
  bool repeatFlag_6 = true ;
  while (repeatFlag_6) {
    if (select_piccoloDevice_5F_syntax_3 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 63)) ;
      GGS_LocatedString var_ramName_1674 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 65)) ;
      GGS_LocatedU_33__32_ var_ramStart_1727 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 66)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_to COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 67)) ;
      GGS_LocatedU_33__32_ var_ramEnd_1779 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 68)) ;
      GGS__5B_U_33__32__5D_ var_mirrorOffsetList_1808 = GGS__5B_U_33__32__5D_::init (HERE) ;
      switch (select_piccoloDevice_5F_syntax_4 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mirrorat COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 72)) ;
        bool repeatFlag_7 = true ;
        while (repeatFlag_7) {
          GGS_LocatedU_33__32_ var_mirrorStartAddress_1907 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 74)) ;
          var_mirrorOffsetList_1808.plusPlusAssignOperation (var_mirrorStartAddress_1907.readProperty_u_33__32_ ().subtract_operation (var_ramStart_1727.readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 75))  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 75)) ;
          if (select_piccoloDevice_5F_syntax_5 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 77)) ;
          }else{
            repeatFlag_7 = false ;
          }
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 80)) ;
      {
      var_ramBankTable_1594.setter_insertKey (var_ramName_1674, var_ramStart_1727.readProperty_u_33__32_ (), var_ramStart_1727.readProperty_u_33__32_ (), var_ramEnd_1779.readProperty_u_33__32_ ().add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 85)), var_mirrorOffsetList_1808, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 81)) ;
      }
    }else{
      repeatFlag_6 = false ;
    }
  }
  GGS_RegisterTable var_registerTable_2246 = GGS_RegisterTable::init (HERE) ;
  bool repeatFlag_8 = true ;
  while (repeatFlag_8) {
    if (select_piccoloDevice_5F_syntax_6 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_register COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 92)) ;
      GGS_LocatedString var_registerName_2333 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 93)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 94)) ;
      GGS__5B_U_33__32__5D_ var_registerAddressList_2380 = GGS__5B_U_33__32__5D_::init (HERE) ;
      bool repeatFlag_9 = true ;
      while (repeatFlag_9) {
        GGS_LocatedU_33__32_ var_registerAddress_2443 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 97)) ;
        var_registerAddressList_2380.plusPlusAssignOperation (var_registerAddress_2443.readProperty_u_33__32_ ()  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 98)) ;
        if (select_piccoloDevice_5F_syntax_7 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 100)) ;
        }else{
          repeatFlag_9 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 102)) ;
      GGS_U_33__32_ var_sliceIndex_2567 = GGS_U_33__32_ (uint32_t (8U)) ;
      GGS_BitSliceTable var_bitSliceTable_2596 = GGS_BitSliceTable::init (HERE) ;
      GGS_String var_bitDefinitionString_2636 = GGS_String (" <") ;
      bool repeatFlag_10 = true ;
      while (repeatFlag_10) {
        switch (select_piccoloDevice_5F_syntax_9 (inCompiler)) {
        case 1: {
          GGS_U_33__32_ var_sliceWidth_2708 = GGS_U_33__32_ (uint32_t (0U)) ;
          bool repeatFlag_11 = true ;
          while (repeatFlag_11) {
            GGS_U_33__32_ var_sliceBase_2777 = var_sliceIndex_2567 ;
            GGS_LocatedString var_sliceName_2835 = inCompiler->synthetizedAttribute_tokenString () ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 111)) ;
            switch (select_piccoloDevice_5F_syntax_11 (inCompiler)) {
            case 1: {
              GalgasBool test_12 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_12) {
                test_12 = GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_2708.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_2708.objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 113)).boolEnum () ;
                if (GalgasBool::boolTrue == test_12) {
                  GenericArray <FixItDescription> fixItArray13 ;
                  inCompiler->emitSemanticError (var_sliceName_2835.readProperty_location (), GGS_String ("a slice of 1 bit is expected for '").add_operation (var_sliceName_2835.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 114)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 114)), fixItArray13  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 114)) ;
                }
              }
              var_sliceWidth_2708 = GGS_U_33__32_ (uint32_t (1U)) ;
              var_bitDefinitionString_2636.plusAssignOperation(var_sliceName_2835.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 117)) ;
            } break ;
            case 2: {
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 119)) ;
              GGS_LocatedU_33__32_ var_sliceSize_3174 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 120)) ;
              GalgasBool test_14 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_14) {
                test_14 = GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_2708.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_2708.objectCompare (var_sliceSize_3174.readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 121)).boolEnum () ;
                if (GalgasBool::boolTrue == test_14) {
                  GenericArray <FixItDescription> fixItArray15 ;
                  inCompiler->emitSemanticError (var_sliceName_2835.readProperty_location (), GGS_String ("a slice of ").add_operation (var_sliceWidth_2708.getter_string (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)).add_operation (GGS_String (" bits is expected for '"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)).add_operation (var_sliceName_2835.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)), fixItArray15  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 122)) ;
                }
              }
              var_sliceWidth_2708 = var_sliceSize_3174.readProperty_u_33__32_ () ;
              var_sliceBase_2777 = var_sliceBase_2777.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 125)).subtract_operation (var_sliceSize_3174.readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 125)) ;
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 126)) ;
              var_bitDefinitionString_2636.plusAssignOperation(var_sliceName_2835.readProperty_string ().add_operation (GGS_String ("["), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 127)).add_operation (var_sliceSize_3174.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 127)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 127)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 127)), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 127)) ;
            } break ;
            default:
              break ;
            }
            {
            var_bitSliceTable_2596.setter_insertKey (var_sliceName_2835, var_sliceIndex_2567.subtract_operation (var_sliceWidth_2708, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 129)), var_sliceWidth_2708, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 129)) ;
            }
            if (select_piccoloDevice_5F_syntax_10 (inCompiler) == 2) {
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 131)) ;
              var_bitDefinitionString_2636.plusAssignOperation(GGS_String ("/"), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 132)) ;
            }else{
              repeatFlag_11 = false ;
            }
          }
          var_sliceIndex_2567 = var_sliceIndex_2567.subtract_operation (var_sliceWidth_2708, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 134)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 136)) ;
          var_bitDefinitionString_2636.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 137)) ;
          var_sliceIndex_2567.minusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 138)) ;
        } break ;
        default:
          break ;
        }
        if (select_piccoloDevice_5F_syntax_8 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 141)) ;
          var_bitDefinitionString_2636.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 142)) ;
        }else{
          repeatFlag_10 = false ;
        }
      }
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        test_16 = GGS_Bool (ComparisonKind::notEqual, var_sliceIndex_2567.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (var_registerName_2333.readProperty_location (), GGS_String ("Incorrect bit definition for register '").add_operation (var_registerName_2333.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 145)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 145)), fixItArray17  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 145)) ;
        }
      }
      var_bitDefinitionString_2636.plusAssignOperation(GGS_String (">"), inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 147)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 148)) ;
      {
      var_registerTable_2246.setter_insertKey (var_registerName_2333, var_registerAddressList_2380, GGS_U_33__32_ (uint32_t (1U)), var_bitSliceTable_2596, var_bitDefinitionString_2636, GGS_RegisterProtection::class_func_publicRegister (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 149)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 149)) ;
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 150)) ;
    }else{
      repeatFlag_8 = false ;
    }
  }
  GGS_ConfigRegisterMap var_configRegisterMap_4266 = GGS_ConfigRegisterMap::init (HERE) ;
  bool repeatFlag_18 = true ;
  while (repeatFlag_18) {
    if (select_piccoloDevice_5F_syntax_12 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 155)) ;
      GGS_LocatedString var_configRegisterName_4366 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 156)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 157)) ;
      GGS_LocatedU_33__32_ var_configRegisterAddress_4431 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 158)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_width COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 159)) ;
      GGS_LocatedU_33__32_ var_configRegisterWidth_4499 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 160)) ;
      GGS__5B_IllegalMask_5D_ var_illegalMaskList_4541 = GGS__5B_IllegalMask_5D_::init (HERE) ;
      bool repeatFlag_19 = true ;
      while (repeatFlag_19) {
        if (select_piccoloDevice_5F_syntax_13 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_illegal COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 164)) ;
          GGS_LocatedU_33__32_ var_illegalValue_4635 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 165)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 166)) ;
          GGS_LocatedU_33__32_ var_illegalMask_4697 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 167)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_message COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 168)) ;
          GGS_LocatedString var_illegalDescriptionString_4760 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 169)) ;
          var_illegalMaskList_4541.plusPlusAssignOperation (GGS_IllegalMask::init_21__21__21_ (var_illegalValue_4635, var_illegalMask_4697, var_illegalDescriptionString_4760, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 170)) ;
        }else{
          repeatFlag_19 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 172)) ;
      GGS_ConfigRegisterMaskMap var_configRegisterMaskMap_4907 = GGS_ConfigRegisterMaskMap::init (HERE) ;
      GGS_StringSet var_settingNameSet_4963 = GGS_StringSet::init (HERE) ;
      bool repeatFlag_20 = true ;
      while (repeatFlag_20) {
        if (select_piccoloDevice_5F_syntax_14 (inCompiler) == 2) {
          GGS_LocatedString var_maskName_5038 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 177)) ;
          GalgasBool test_21 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_21) {
            test_21 = var_settingNameSet_4963.getter_contains (var_maskName_5038.readProperty_string () COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 178)).boolEnum () ;
            if (GalgasBool::boolTrue == test_21) {
              GenericArray <FixItDescription> fixItArray22 ;
              inCompiler->emitSemanticError (var_maskName_5038.readProperty_location (), GGS_String ("The '").add_operation (var_maskName_5038.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 179)).add_operation (GGS_String ("' setting is already defined"), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 179)), fixItArray22  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 179)) ;
            }
          }
          var_settingNameSet_4963.plusPlusAssignOperation (var_maskName_5038.readProperty_string ()  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 181)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 182)) ;
          GGS_LocatedU_33__32_ var_maskValue_5281 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 183)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_description COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 184)) ;
          GGS_LocatedString var_maskDescriptionString_5346 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 185)) ;
          GGS_FieldSettingMap var_fieldSettingMap_5395 = GGS_FieldSettingMap::init (HERE) ;
          bool repeatFlag_23 = true ;
          while (repeatFlag_23) {
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_setting COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 188)) ;
            GGS_LocatedU_33__32_ var_value_5486 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 189)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 190)) ;
            GGS_LocatedU_33__32_ var_mask_5545 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 191)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_description COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 192)) ;
            GGS_LocatedString var_descriptionString_5609 = inCompiler->synthetizedAttribute_tokenString () ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 193)) ;
            {
            var_fieldSettingMap_5395.setter_insertKey (var_descriptionString_5609, var_value_5486.readProperty_u_33__32_ (), var_mask_5545.readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 194)) ;
            }
            if (select_piccoloDevice_5F_syntax_15 (inCompiler) == 2) {
            }else{
              repeatFlag_23 = false ;
            }
          }
          {
          var_configRegisterMaskMap_4907.setter_insertKey (var_maskName_5038, var_maskValue_5281, var_maskDescriptionString_5346, var_fieldSettingMap_5395, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 197)) ;
          }
        }else{
          repeatFlag_20 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 199)) ;
      {
      var_configRegisterMap_4266.setter_insertKey (var_configRegisterName_4366, var_configRegisterAddress_4431, var_configRegisterWidth_4499, var_configRegisterMaskMap_4907, var_illegalMaskList_4541, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 200)) ;
      }
    }else{
      repeatFlag_18 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 208)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("pic18_60"))).operator_or (GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("pic18_80"))) COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 210)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      GGS__5B_U_33__32__5D_ joker_6247_5 ; // Joker input parameter
      GGS_U_33__32_ joker_6247_4 ; // Joker input parameter
      GGS_BitSliceTable joker_6247_3 ; // Joker input parameter
      GGS_String joker_6247_2 ; // Joker input parameter
      GGS_RegisterProtection joker_6247_1 ; // Joker input parameter
      var_registerTable_2246.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("BSR"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 211)), inCompiler COMMA_HERE), joker_6247_5, joker_6247_4, joker_6247_3, joker_6247_2, joker_6247_1, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 211)) ;
      GGS__5B_U_33__32__5D_ joker_6320_5 ; // Joker input parameter
      GGS_U_33__32_ joker_6320_4 ; // Joker input parameter
      GGS_BitSliceTable joker_6320_3 ; // Joker input parameter
      GGS_String joker_6320_2 ; // Joker input parameter
      GGS_RegisterProtection joker_6320_1 ; // Joker input parameter
      var_registerTable_2246.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("TOSL"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 212)), inCompiler COMMA_HERE), joker_6320_5, joker_6320_4, joker_6320_3, joker_6320_2, joker_6320_1, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 212)) ;
      GGS__5B_U_33__32__5D_ joker_6393_5 ; // Joker input parameter
      GGS_U_33__32_ joker_6393_4 ; // Joker input parameter
      GGS_BitSliceTable joker_6393_3 ; // Joker input parameter
      GGS_String joker_6393_2 ; // Joker input parameter
      GGS_RegisterProtection joker_6393_1 ; // Joker input parameter
      var_registerTable_2246.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("TOSH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 213)), inCompiler COMMA_HERE), joker_6393_5, joker_6393_4, joker_6393_3, joker_6393_2, joker_6393_1, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 213)) ;
      GGS__5B_U_33__32__5D_ joker_6466_5 ; // Joker input parameter
      GGS_U_33__32_ joker_6466_4 ; // Joker input parameter
      GGS_BitSliceTable joker_6466_3 ; // Joker input parameter
      GGS_String joker_6466_2 ; // Joker input parameter
      GGS_RegisterProtection joker_6466_1 ; // Joker input parameter
      var_registerTable_2246.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("TOSU"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 214)), inCompiler COMMA_HERE), joker_6466_5, joker_6466_4, joker_6466_3, joker_6466_2, joker_6466_1, inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 214)) ;
    }
  }
  GGS_String var_sharedBankName_6526 = GGS_String::makeEmptyString () ;
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_Bool (ComparisonKind::equal, var_processorName_438.readProperty_string ().objectCompare (GGS_String ("mid-range"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      UpEnumerator_RamBankTable enumerator_6643 (var_ramBankTable_1594) ;
      bool bool_26 = GGS_Bool (ComparisonKind::equal, var_sharedBankName_6526.objectCompare (GGS_String::makeEmptyString ())).isValidAndTrue () ;
      if (enumerator_6643.hasCurrentObject () && bool_26) {
        while (enumerator_6643.hasCurrentObject () && bool_26) {
          GGS_U_33__32_ var_bankAccessibility_6697 = GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_6643.current (HERE).readProperty_mFirstFreeAddress ().right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 220)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 220)) ;
          UpEnumerator__5B_U_33__32__5D_ enumerator_6772 (enumerator_6643.current (HERE).readProperty_mMirrorOffsetList ()) ;
          while (enumerator_6772.hasCurrentObject ()) {
            var_bankAccessibility_6697 = var_bankAccessibility_6697.operator_or (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_6643.current (HERE).readProperty_mFirstFreeAddress ().add_operation (enumerator_6772.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 222)).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 222)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 222)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 222)) COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 222)) ;
            enumerator_6772.gotoNextObject () ;
          }
          GalgasBool test_27 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_27) {
            test_27 = GGS_Bool (ComparisonKind::equal, GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (var_bankCount_1355.readProperty_u_33__32_ ().getter_bigint (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 224)), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 224)).objectCompare (var_bankAccessibility_6697.getter_bigint (SOURCE_FILE ("piccoloDevice_syntax.galgas4", 224)).add_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 224)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_27) {
              var_sharedBankName_6526 = enumerator_6643.current (HERE).readProperty_lkey ().readProperty_string () ;
            }
          }
          enumerator_6643.gotoNextObject () ;
          if (enumerator_6643.hasCurrentObject ()) {
            bool_26 = GGS_Bool (ComparisonKind::equal, var_sharedBankName_6526.objectCompare (GGS_String::makeEmptyString ())).isValidAndTrue () ;
          }
        }
      }
    }
  }
  outArgument_outPiccoloDeviceModel = GGS_PiccoloDeviceModel::init_21__21__21__21__21__21__21__21__21__21_ (var_deviceName_337, var_processorType_391, var_romSize_985, var_bankCount_1355, var_registerTable_2246, var_ramBankTable_1594, var_eepromSize_1019, var_eepromAddress_1042, var_configRegisterMap_4266, var_sharedBankName_6526, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_piccoloDevice_5F_syntax::rule_piccoloDevice_5F_syntax_start_5F_symbol_i0_indexing (Lexique_piccoloDevice_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_controller COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 11)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 12)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 13)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_processor COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 14)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_romsize COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 31)) ;
  switch (select_piccoloDevice_5F_syntax_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_eepromsize COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 38)) ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 39)) ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 41)) ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 42)) ;
    inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 44)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 46)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 47)) ;
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 48)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_piccoloDevice_5F_syntax_1 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_unusedregister COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 51)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 52)) ;
      switch (select_piccoloDevice_5F_syntax_2 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_to COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 55)) ;
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 56)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 58)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    if (select_piccoloDevice_5F_syntax_3 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 63)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 65)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 66)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_to COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 67)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 68)) ;
      switch (select_piccoloDevice_5F_syntax_4 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mirrorat COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 72)) ;
        bool repeatFlag_2 = true ;
        while (repeatFlag_2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 74)) ;
          if (select_piccoloDevice_5F_syntax_5 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 77)) ;
          }else{
            repeatFlag_2 = false ;
          }
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 80)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  bool repeatFlag_3 = true ;
  while (repeatFlag_3) {
    if (select_piccoloDevice_5F_syntax_6 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_register COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 92)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 93)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 94)) ;
      bool repeatFlag_4 = true ;
      while (repeatFlag_4) {
        inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 97)) ;
        if (select_piccoloDevice_5F_syntax_7 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 100)) ;
        }else{
          repeatFlag_4 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 102)) ;
      bool repeatFlag_5 = true ;
      while (repeatFlag_5) {
        switch (select_piccoloDevice_5F_syntax_9 (inCompiler)) {
        case 1: {
          bool repeatFlag_6 = true ;
          while (repeatFlag_6) {
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 111)) ;
            switch (select_piccoloDevice_5F_syntax_11 (inCompiler)) {
            case 1: {
            } break ;
            case 2: {
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 119)) ;
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 120)) ;
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 126)) ;
            } break ;
            default:
              break ;
            }
            if (select_piccoloDevice_5F_syntax_10 (inCompiler) == 2) {
              inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 131)) ;
            }else{
              repeatFlag_6 = false ;
            }
          }
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 136)) ;
        } break ;
        default:
          break ;
        }
        if (select_piccoloDevice_5F_syntax_8 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 141)) ;
        }else{
          repeatFlag_5 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 148)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__3B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 150)) ;
    }else{
      repeatFlag_3 = false ;
    }
  }
  bool repeatFlag_7 = true ;
  while (repeatFlag_7) {
    if (select_piccoloDevice_5F_syntax_12 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 155)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 156)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_at COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 157)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 158)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_width COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 159)) ;
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 160)) ;
      bool repeatFlag_8 = true ;
      while (repeatFlag_8) {
        if (select_piccoloDevice_5F_syntax_13 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_illegal COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 164)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 165)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 166)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 167)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_message COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 168)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 169)) ;
        }else{
          repeatFlag_8 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 172)) ;
      bool repeatFlag_9 = true ;
      while (repeatFlag_9) {
        if (select_piccoloDevice_5F_syntax_14 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 177)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 182)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 183)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_description COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 184)) ;
          inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 185)) ;
          bool repeatFlag_10 = true ;
          while (repeatFlag_10) {
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_setting COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 188)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 189)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_mask COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 190)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 191)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_description COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 192)) ;
            inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken_string COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 193)) ;
            if (select_piccoloDevice_5F_syntax_15 (inCompiler) == 2) {
            }else{
              repeatFlag_10 = false ;
            }
          }
        }else{
          repeatFlag_9 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 199)) ;
    }else{
      repeatFlag_7 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccoloDevice_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("piccoloDevice_syntax.galgas4", 208)) ;
}

//--------------------------------------------------------------------------------------------------
// RegisterExpression reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_RegisterExpression::objectCompare (const GGS_RegisterExpression & inOperand) const {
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

GGS_RegisterExpression::GGS_RegisterExpression (void) :
AC_GALGAS_reference_class () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_RegisterExpression GGS_RegisterExpression::
init_21__21__21_ (const GGS_LocatedString & in_mRegisterName,
                  const GGS_ImmediatExpression & in_mOffset,
                  const GGS_Location & in_mEndOfOffsetExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_RegisterExpression * object = nullptr ;
  macroMyNew (object, cPtr_RegisterExpression (inCompiler COMMA_THERE)) ;
  object->RegisterExpression_init_21__21__21_ (in_mRegisterName, in_mOffset, in_mEndOfOffsetExpression, inCompiler) ;
  const GGS_RegisterExpression result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::
RegisterExpression_init_21__21__21_ (const GGS_LocatedString & in_mRegisterName,
                                     const GGS_ImmediatExpression & in_mOffset,
                                     const GGS_Location & in_mEndOfOffsetExpression,
                                     Compiler * /* inCompiler */) {
  mProperty_mRegisterName = in_mRegisterName ;
  mProperty_mOffset = in_mOffset ;
  mProperty_mEndOfOffsetExpression = in_mEndOfOffsetExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression::GGS_RegisterExpression (const cPtr_RegisterExpression * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_RegisterExpression) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_RegisterExpression::readProperty_mRegisterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_RegisterExpression * p = (cPtr_RegisterExpression *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RegisterExpression) ;
    return p->mProperty_mRegisterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_RegisterExpression::readProperty_mOffset (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_RegisterExpression * p = (cPtr_RegisterExpression *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RegisterExpression) ;
    return p->mProperty_mOffset ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RegisterExpression::readProperty_mEndOfOffsetExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_RegisterExpression * p = (cPtr_RegisterExpression *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RegisterExpression) ;
    return p->mProperty_mEndOfOffsetExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for RegisterExpression class
//--------------------------------------------------------------------------------------------------

cPtr_RegisterExpression::cPtr_RegisterExpression (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mRegisterName (),
mProperty_mOffset (),
mProperty_mEndOfOffsetExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_RegisterExpression::cPtr_RegisterExpression (const GGS_LocatedString & in_mRegisterName,
                                                  const GGS_ImmediatExpression & in_mOffset,
                                                  const GGS_Location & in_mEndOfOffsetExpression,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mRegisterName (),
mProperty_mOffset (),
mProperty_mEndOfOffsetExpression () {
  mProperty_mRegisterName = in_mRegisterName ;
  mProperty_mOffset = in_mOffset ;
  mProperty_mEndOfOffsetExpression = in_mEndOfOffsetExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_RegisterExpression::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_RegisterExpression (mProperty_mRegisterName, mProperty_mOffset, mProperty_mEndOfOffsetExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc DeclarationInRam.handleDeclaration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_handleDeclaration (cPtr_DeclarationInRam * inObject,
                                            const GGS_ConstantMap constin_inConstantMap,
                                            GGS_StringSet & io_ioUsedRegisters,
                                            GGS_RamBankTable & io_ioRamBank,
                                            GGS_RegisterTable & io_ioRegisterTable,
                                            const GGS_LocatedString constin_inCurrentRamBank,
                                            GGS_DeclaredByteMap & io_ioDeclaredByteMap,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_DeclarationInRam) ;
    inObject->method_handleDeclaration (constin_inConstantMap, io_ioUsedRegisters, io_ioRamBank, io_ioRegisterTable, constin_inCurrentRamBank, io_ioDeclaredByteMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// ImmediatRegister reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ImmediatRegister::objectCompare (const GGS_ImmediatRegister & inOperand) const {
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

GGS_ImmediatRegister::GGS_ImmediatRegister (void) :
GGS_ImmediatExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ImmediatRegister GGS_ImmediatRegister::
init_21_ (const GGS_RegisterExpression & in_mRegister,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_ImmediatRegister * object = nullptr ;
  macroMyNew (object, cPtr_ImmediatRegister (inCompiler COMMA_THERE)) ;
  object->ImmediatRegister_init_21_ (in_mRegister, inCompiler) ;
  const GGS_ImmediatRegister result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ImmediatRegister::
ImmediatRegister_init_21_ (const GGS_RegisterExpression & in_mRegister,
                           Compiler * /* inCompiler */) {
  mProperty_mRegister = in_mRegister ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatRegister::GGS_ImmediatRegister (const cPtr_ImmediatRegister * inSourcePtr) :
GGS_ImmediatExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ImmediatRegister) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_ImmediatRegister::readProperty_mRegister (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_ImmediatRegister * p = (cPtr_ImmediatRegister *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ImmediatRegister) ;
    return p->mProperty_mRegister ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for ImmediatRegister class
//--------------------------------------------------------------------------------------------------

cPtr_ImmediatRegister::cPtr_ImmediatRegister (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_ImmediatExpression (inCompiler COMMA_THERE),
mProperty_mRegister () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ImmediatRegister::cPtr_ImmediatRegister (const GGS_RegisterExpression & in_mRegister,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) :
cPtr_ImmediatExpression (inCompiler COMMA_THERE),
mProperty_mRegister () {
  mProperty_mRegister = in_mRegister ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ImmediatRegister::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ImmediatRegister (mProperty_mRegister, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc BitNumberExpression.getBitNumber
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getBitNumber (cPtr_BitNumberExpression * inObject,
                                       const GGS_RegisterTable constin_inRegisterTable,
                                       const GGS_ConstantMap constin_inConstantMap,
                                       GGS_StringSet & io_ioUsedRegisters,
                                       const GGS_BitSliceTable constin_inBitSliceTable,
                                       GGS_U_33__32_ & out_outBitNumber,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outBitNumber.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_BitNumberExpression) ;
    inObject->method_getBitNumber (constin_inRegisterTable, constin_inConstantMap, io_ioUsedRegisters, constin_inBitSliceTable, out_outBitNumber, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Midrange_intermediate_instruction.setCurrentAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction::method_setCurrentAddress (GGS_U_33__32_ & ioArgument_ioCurrentAddress,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction temp_0 = this ;
  ioArgument_ioCurrentAddress = ioArgument_ioCurrentAddress.add_operation (callExtensionGetter_instructionLength ((const cPtr_Midrange_5F_intermediate_5F_instruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_set_current_address.galgas4", 6)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_set_current_address.galgas4", 6)) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_setCurrentAddress (cPtr_Midrange_5F_intermediate_5F_instruction * inObject,
                                            GGS_U_33__32_ & io_ioCurrentAddress,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Midrange_5F_intermediate_5F_instruction) ;
    inObject->method_setCurrentAddress (io_ioCurrentAddress, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter Midrange_instruction_FD_base_code.basecode
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ extensionGetter_basecode (const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_addwf:
    {
      result = GGS_U_33__32_ (uint32_t (1792U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_andwf:
    {
      result = GGS_U_33__32_ (uint32_t (1280U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_comf:
    {
      result = GGS_U_33__32_ (uint32_t (2304U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decf:
    {
      result = GGS_U_33__32_ (uint32_t (768U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      result = GGS_U_33__32_ (uint32_t (2816U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incf:
    {
      result = GGS_U_33__32_ (uint32_t (2560U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      result = GGS_U_33__32_ (uint32_t (3840U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_iorwf:
    {
      result = GGS_U_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_movf:
    {
      result = GGS_U_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rlf:
    {
      result = GGS_U_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rrf:
    {
      result = GGS_U_33__32_ (uint32_t (3072U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_subwf:
    {
      result = GGS_U_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_swapf:
    {
      result = GGS_U_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_xorwf:
    {
      result = GGS_U_33__32_ (uint32_t (1536U)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Midrange_F_instruction_base_code.baseCode
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ extensionGetter_baseCode (const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      result = GGS_U_33__32_ (uint32_t (384U)) ;
    }
    break ;
  case GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      result = GGS_U_33__32_ (uint32_t (128U)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Midrange_bit_oriented_op.baseCode
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ extensionGetter_baseCode (const GGS_Midrange_5F_bit_5F_oriented_5F_op & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Midrange_5F_bit_5F_oriented_5F_op temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Midrange_5F_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      result = GGS_U_33__32_ (uint32_t (4096U)) ;
    }
    break ;
  case GGS_Midrange_5F_bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      result = GGS_U_33__32_ (uint32_t (5120U)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Midrange_literal_instruction_opcode.baseCode
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ extensionGetter_baseCode (const GGS_Midrange_5F_literal_5F_instruction_5F_opcode & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Midrange_5F_literal_5F_instruction_5F_opcode temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_addlw:
    {
      result = GGS_U_33__32_ (uint32_t (15872U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_andlw:
    {
      result = GGS_U_33__32_ (uint32_t (14592U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_iorlw:
    {
      result = GGS_U_33__32_ (uint32_t (14336U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_movlw:
    {
      result = GGS_U_33__32_ (uint32_t (12288U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_retlw:
    {
      result = GGS_U_33__32_ (uint32_t (13312U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_sublw:
    {
      result = GGS_U_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_Midrange_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_xorlw:
    {
      result = GGS_U_33__32_ (uint32_t (14848U)) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc RegisterExpression.resolveMidrangeAccess
//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::method_resolveMidrangeAccess (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                            const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                            GGS_Midrange_5F_intermediate_5F_registerExpression & outArgument_outIPICregisterDescription,
                                                            GGS_BitSliceTable & outArgument_outBitSliceTable,
                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_offset_652 ;
  const GGS_RegisterExpression temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_652, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 19)) ;
  const GGS_RegisterExpression temp_1 = this ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_1.readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 20)) ;
  const GGS_RegisterExpression temp_2 = this ;
  GGS_String var_assemblyString_761 = temp_2.readProperty_mRegisterName ().readProperty_string () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_offset_652.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_assemblyString_761.plusAssignOperation(GGS_String (" + ").add_operation (var_offset_652.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 24)).getter_hexString (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 24)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 24)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 24)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_965 ;
  GGS_U_33__32_ var_size_999 ;
  GGS_RegisterProtection var_protection_1045 ;
  const GGS_RegisterExpression temp_4 = this ;
  GGS_String joker_1032 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_4.readProperty_mRegisterName (), var_registerAddressList_965, var_size_999, outArgument_outBitSliceTable, joker_1032, var_protection_1045, inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 27)) ;
  const GGS_RegisterExpression temp_5 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_5.readProperty_mRegisterName (), GGS_Bool (true), var_protection_1045, inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 35)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_652.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 37)).objectCompare (var_size_999)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_RegisterExpression temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfOffsetExpression (), GGS_String ("maximum index value is ").add_operation (var_size_999.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 38)).getter_string (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 38)), fixItArray8  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 38)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_acceptableBanks_1304 = GGS__5B_U_33__32__5D_::init (HERE) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_1341 (var_registerAddressList_965) ;
  while (enumerator_1341.hasCurrentObject ()) {
    var_acceptableBanks_1304.plusPlusAssignOperation (enumerator_1341.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 43))  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 43)) ;
    enumerator_1341.gotoNextObject () ;
  }
  GGS_U_33__32_ var_registerAddress_1413 = GGS_U_33__32_ (uint32_t (0U)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::equal, constinArgument_inCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 47)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      GGS_U_33__32_ var_bank_1549 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_Bool var_ok_1572 = GGS_Bool (true) ;
      bool loop_1593 = true ;
      while (loop_1593) {
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = GGS_Bool (ComparisonKind::lowerThan, var_bank_1549.objectCompare (constinArgument_inTotalBankCount)).operator_and (var_ok_1572 COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 51)).boolEnum () ;
          loop_1593 = test_10 == GalgasBool::boolTrue ;
          if (loop_1593) {
            var_ok_1572 = GGS_Bool (false) ;
            UpEnumerator__5B_U_33__32__5D_ enumerator_1670 (var_registerAddressList_965) ;
            bool bool_11 = var_ok_1572.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 53)).isValidAndTrue () ;
            if (enumerator_1670.hasCurrentObject () && bool_11) {
              while (enumerator_1670.hasCurrentObject () && bool_11) {
                var_ok_1572 = GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_1670.current (HERE).objectCompare (var_bank_1549.multiply_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 54)))).operator_and (GGS_Bool (ComparisonKind::lowerThan, enumerator_1670.current (HERE).objectCompare (var_bank_1549.multiply_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 54)).add_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 54)))) COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 54)) ;
                var_registerAddress_1413 = enumerator_1670.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 55)) ;
                enumerator_1670.gotoNextObject () ;
                if (enumerator_1670.hasCurrentObject ()) {
                  bool_11 = var_ok_1572.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 53)).isValidAndTrue () ;
                }
              }
            }
            var_bank_1549.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 57)) ;
          }
        }
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = var_ok_1572.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 59)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          GGS_String var_acceptableBankMessage_1864 = GGS_String::makeEmptyString () ;
          UpEnumerator__5B_U_33__32__5D_ enumerator_1916 (var_registerAddressList_965) ;
          while (enumerator_1916.hasCurrentObject ()) {
            var_acceptableBankMessage_1864.plusAssignOperation(enumerator_1916.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 62)).getter_string (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 62)) ;
            enumerator_1916.gotoNextObject () ;
            if (enumerator_1916.hasCurrentObject ()) {
              var_acceptableBankMessage_1864.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 63)) ;
            }
          }
          const GGS_RegisterExpression temp_13 = this ;
          const GGS_RegisterExpression temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mRegisterName ().readProperty_location (), GGS_String ("as no bank is currently known, the '").add_operation (temp_14.readProperty_mRegisterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 65)).add_operation (GGS_String ("' register accessible from bank "), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 65)).add_operation (var_acceptableBankMessage_1864, inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 65)).add_operation (GGS_String (", but should be able to be accessed from any bank setting"), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 65)), fixItArray15  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 65)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GGS_Bool var_found_2277 = GGS_Bool (false) ;
    UpEnumerator__5B_U_33__32__5D_ enumerator_2311 (var_registerAddressList_965) ;
    bool bool_16 = var_found_2277.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 69)).isValidAndTrue () ;
    if (enumerator_2311.hasCurrentObject () && bool_16) {
      while (enumerator_2311.hasCurrentObject () && bool_16) {
        var_found_2277 = GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_2311.current (HERE).objectCompare (constinArgument_inCurrentBank.multiply_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 70)))).operator_and (GGS_Bool (ComparisonKind::lowerThan, enumerator_2311.current (HERE).objectCompare (constinArgument_inCurrentBank.multiply_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 70)).add_operation (GGS_U_33__32_ (uint32_t (128U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 70)))) COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 70)) ;
        var_registerAddress_1413 = enumerator_2311.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 71)) ;
        enumerator_2311.gotoNextObject () ;
        if (enumerator_2311.hasCurrentObject ()) {
          bool_16 = var_found_2277.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 69)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = var_found_2277.operator_not (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 73)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GGS_String var_acceptableBankMessage_2502 = GGS_String::makeEmptyString () ;
        UpEnumerator__5B_U_33__32__5D_ enumerator_2553 (var_registerAddressList_965) ;
        while (enumerator_2553.hasCurrentObject ()) {
          var_acceptableBankMessage_2502.plusAssignOperation(enumerator_2553.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 76)).getter_string (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 76)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 76)) ;
          enumerator_2553.gotoNextObject () ;
          if (enumerator_2553.hasCurrentObject ()) {
            var_acceptableBankMessage_2502.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 77)) ;
          }
        }
        const GGS_RegisterExpression temp_18 = this ;
        const GGS_RegisterExpression temp_19 = this ;
        GenericArray <FixItDescription> fixItArray20 ;
        inCompiler->emitSemanticError (temp_18.readProperty_mRegisterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_19.readProperty_mRegisterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)).add_operation (GGS_String ("' register cannot be accessed from bank "), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)).add_operation (constinArgument_inCurrentBank.getter_string (SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)).add_operation (GGS_String (" (valid bank setting: "), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)).add_operation (var_acceptableBankMessage_2502, inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)), fixItArray20  COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 79)) ;
      }
    }
  }
  outArgument_outIPICregisterDescription = GGS_Midrange_5F_intermediate_5F_registerExpression::init_21__21_ (var_assemblyString_761, var_registerAddress_1413.add_operation (var_offset_652.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_classes.galgas4", 85)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_resolveMidrangeAccess (cPtr_RegisterExpression * inObject,
                                                const GGS_U_33__32_ constin_inTotalBankCount,
                                                const GGS_U_33__32_ constin_inCurrentBank,
                                                const GGS_RegisterTable constin_inRegisterTable,
                                                const GGS_ConstantMap constin_inConstantMap,
                                                GGS_Midrange_5F_intermediate_5F_registerExpression & out_outIPICregisterDescription,
                                                GGS_BitSliceTable & out_outBitSliceTable,
                                                GGS_StringSet & io_ioUsedRegisters,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  out_outIPICregisterDescription.drop () ;
  out_outBitSliceTable.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_RegisterExpression) ;
    inObject->method_resolveMidrangeAccess (constin_inTotalBankCount, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, out_outIPICregisterDescription, out_outBitSliceTable, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_part::GGS_Midrange_5F_part (void) :
mProperty_mCondition (),
mProperty_mInstructionList (),
mProperty_mEndOfPartLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_part::GGS_Midrange_5F_part (const GGS_Midrange_5F_part & inSource) :
mProperty_mCondition (inSource.mProperty_mCondition),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfPartLocation (inSource.mProperty_mEndOfPartLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_part & GGS_Midrange_5F_part::operator = (const GGS_Midrange_5F_part & inSource) {
  mProperty_mCondition = inSource.mProperty_mCondition ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfPartLocation = inSource.mProperty_mEndOfPartLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Midrange_5F_part GGS_Midrange_5F_part::init_21__21__21_ (const GGS_Midrange_5F_conditionExpression & in_mCondition,
                                                             const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                                             const GGS_Location & in_mEndOfPartLocation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_part result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mCondition = in_mCondition ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfPartLocation = in_mEndOfPartLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_part::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_part::GGS_Midrange_5F_part (const GGS_Midrange_5F_conditionExpression & inOperand0,
                                            const GGS__5B_Midrange_5F_instruction_5D_ & inOperand1,
                                            const GGS_Location & inOperand2) :
mProperty_mCondition (inOperand0),
mProperty_mInstructionList (inOperand1),
mProperty_mEndOfPartLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Midrange_5F_part::isValid (void) const {
  return mProperty_mCondition.isValid () && mProperty_mInstructionList.isValid () && mProperty_mEndOfPartLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Midrange_5F_part::drop (void) {
  mProperty_mCondition.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfPartLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Midrange_5F_part::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Midrange_part" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_banksel_5F_register reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_banksel_5F_register::objectCompare (const GGS_Midrange_5F_instruction_5F_banksel_5F_register & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_banksel_5F_register::GGS_Midrange_5F_instruction_5F_banksel_5F_register (void) :
GGS_Midrange_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_banksel_5F_register GGS_Midrange_5F_instruction_5F_banksel_5F_register::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_RegisterExpression & in_mRegister,
                  const GGS_Bool & in_mWarningOnUselessBanksel,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_banksel_5F_register * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_banksel_5F_register (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_banksel_5F_register_init_21__21__21_ (in_mInstructionLocation, in_mRegister, in_mWarningOnUselessBanksel, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_banksel_5F_register result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_banksel_5F_register::
Midrange_5F_instruction_5F_banksel_5F_register_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                 const GGS_RegisterExpression & in_mRegister,
                                                                 const GGS_Bool & in_mWarningOnUselessBanksel,
                                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_banksel_5F_register::GGS_Midrange_5F_instruction_5F_banksel_5F_register (const cPtr_Midrange_5F_instruction_5F_banksel_5F_register * inSourcePtr) :
GGS_Midrange_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_banksel_5F_register) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_banksel_5F_register::readProperty_mRegister (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_banksel_5F_register * p = (cPtr_Midrange_5F_instruction_5F_banksel_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_banksel_5F_register) ;
    return p->mProperty_mRegister ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_instruction_5F_banksel_5F_register::readProperty_mWarningOnUselessBanksel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_banksel_5F_register * p = (cPtr_Midrange_5F_instruction_5F_banksel_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_banksel_5F_register) ;
    return p->mProperty_mWarningOnUselessBanksel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_banksel_register class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_banksel_5F_register::cPtr_Midrange_5F_instruction_5F_banksel_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mWarningOnUselessBanksel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_banksel_5F_register::cPtr_Midrange_5F_instruction_5F_banksel_5F_register (const GGS_Location & in_mInstructionLocation,
                                                                                                          const GGS_RegisterExpression & in_mRegister,
                                                                                                          const GGS_Bool & in_mWarningOnUselessBanksel,
                                                                                                          Compiler * inCompiler
                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mWarningOnUselessBanksel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_banksel_5F_register::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_banksel_5F_register (mProperty_mInstructionLocation, mProperty_mRegister, mProperty_mWarningOnUselessBanksel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_savebank reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_savebank::objectCompare (const GGS_Midrange_5F_instruction_5F_savebank & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_savebank::GGS_Midrange_5F_instruction_5F_savebank (void) :
GGS_Midrange_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_savebank GGS_Midrange_5F_instruction_5F_savebank::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_RegisterExpression & in_mRegister,
                      const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                      const GGS_Location & in_mEndOfSaveBankInstruction,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_savebank * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_savebank (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_savebank_init_21__21__21__21_ (in_mInstructionLocation, in_mRegister, in_mInstructionList, in_mEndOfSaveBankInstruction, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_savebank result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_savebank::
Midrange_5F_instruction_5F_savebank_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_RegisterExpression & in_mRegister,
                                                          const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                                          const GGS_Location & in_mEndOfSaveBankInstruction,
                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfSaveBankInstruction = in_mEndOfSaveBankInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_savebank::GGS_Midrange_5F_instruction_5F_savebank (const cPtr_Midrange_5F_instruction_5F_savebank * inSourcePtr) :
GGS_Midrange_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_savebank) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_savebank::readProperty_mRegister (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_savebank * p = (cPtr_Midrange_5F_instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_savebank) ;
    return p->mProperty_mRegister ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Midrange_5F_instruction_5D_ GGS_Midrange_5F_instruction_5F_savebank::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Midrange_5F_instruction_5D_ () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_savebank * p = (cPtr_Midrange_5F_instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_savebank) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Midrange_5F_instruction_5F_savebank::readProperty_mEndOfSaveBankInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_savebank * p = (cPtr_Midrange_5F_instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_savebank) ;
    return p->mProperty_mEndOfSaveBankInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_savebank class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_savebank::cPtr_Midrange_5F_instruction_5F_savebank (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mInstructionList (),
mProperty_mEndOfSaveBankInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_savebank::cPtr_Midrange_5F_instruction_5F_savebank (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_RegisterExpression & in_mRegister,
                                                                                    const GGS__5B_Midrange_5F_instruction_5D_ & in_mInstructionList,
                                                                                    const GGS_Location & in_mEndOfSaveBankInstruction,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mInstructionList (),
mProperty_mEndOfSaveBankInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfSaveBankInstruction = in_mEndOfSaveBankInstruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_savebank::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_savebank (mProperty_mInstructionLocation, mProperty_mRegister, mProperty_mInstructionList, mProperty_mEndOfSaveBankInstruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_FD::objectCompare (const GGS_Midrange_5F_instruction_5F_FD & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_FD::GGS_Midrange_5F_instruction_5F_FD (void) :
GGS_Midrange_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_FD GGS_Midrange_5F_instruction_5F_FD::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                      const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_FD * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_FD (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_FD_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction_5F_FD_5F_base_5F_code, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_FD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FD::
Midrange_5F_instruction_5F_FD_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                    const GGS_RegisterExpression & in_mRegisterExpression,
                                                    const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FD_5F_base_5F_code = in_mInstruction_5F_FD_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_FD::GGS_Midrange_5F_instruction_5F_FD (const cPtr_Midrange_5F_instruction_5F_FD * inSourcePtr) :
GGS_Midrange_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_FD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code GGS_Midrange_5F_instruction_5F_FD::readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FD * p = (cPtr_Midrange_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FD) ;
    return p->mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_FD::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FD * p = (cPtr_Midrange_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FD) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_instruction_5F_FD::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FD * p = (cPtr_Midrange_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FD) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_FD class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_FD::cPtr_Midrange_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FD_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_FD::cPtr_Midrange_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FD_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FD_5F_base_5F_code = in_mInstruction_5F_FD_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_FD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_FD (mProperty_mInstructionLocation, mProperty_mInstruction_5F_FD_5F_base_5F_code, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_F::objectCompare (const GGS_Midrange_5F_instruction_5F_F & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_F::GGS_Midrange_5F_instruction_5F_F (void) :
GGS_Midrange_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_F GGS_Midrange_5F_instruction_5F_F::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                  const GGS_RegisterExpression & in_mRegisterExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_F * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_F (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_F_init_21__21__21_ (in_mInstructionLocation, in_mFAinstruction, in_mRegisterExpression, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_F result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_F::
Midrange_5F_instruction_5F_F_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                               const GGS_RegisterExpression & in_mRegisterExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_F::GGS_Midrange_5F_instruction_5F_F (const cPtr_Midrange_5F_instruction_5F_F * inSourcePtr) :
GGS_Midrange_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_F) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code GGS_Midrange_5F_instruction_5F_F::readProperty_mFAinstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_F * p = (cPtr_Midrange_5F_instruction_5F_F *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_F) ;
    return p->mProperty_mFAinstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_F::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_F * p = (cPtr_Midrange_5F_instruction_5F_F *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_F) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_F class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_F::cPtr_Midrange_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_F::cPtr_Midrange_5F_instruction_5F_F (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                      const GGS_RegisterExpression & in_mRegisterExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_F::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_F (mProperty_mInstructionLocation, mProperty_mFAinstruction, mProperty_mRegisterExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_FB::objectCompare (const GGS_Midrange_5F_instruction_5F_FB & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_FB::GGS_Midrange_5F_instruction_5F_FB (void) :
GGS_Midrange_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_FB GGS_Midrange_5F_instruction_5F_FB::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                      const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_BitNumberExpression & in_mBitNumber,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_FB * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_FB (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_FB_init_21__21__21__21_ (in_mInstructionLocation, in_mBitOrientedOp, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_FB result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FB::
Midrange_5F_instruction_5F_FB_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_Midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                    const GGS_RegisterExpression & in_mRegisterExpression,
                                                    const GGS_BitNumberExpression & in_mBitNumber,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_FB::GGS_Midrange_5F_instruction_5F_FB (const cPtr_Midrange_5F_instruction_5F_FB * inSourcePtr) :
GGS_Midrange_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_FB) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_bit_5F_oriented_5F_op GGS_Midrange_5F_instruction_5F_FB::readProperty_mBitOrientedOp (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Midrange_5F_bit_5F_oriented_5F_op () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FB * p = (cPtr_Midrange_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FB) ;
    return p->mProperty_mBitOrientedOp ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_FB::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FB * p = (cPtr_Midrange_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FB) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Midrange_5F_instruction_5F_FB::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_FB * p = (cPtr_Midrange_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_FB) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_FB class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_FB::cPtr_Midrange_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_FB::cPtr_Midrange_5F_instruction_5F_FB (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_Midrange_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                                        const GGS_BitNumberExpression & in_mBitNumber,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_FB::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_FB (mProperty_mInstructionLocation, mProperty_mBitOrientedOp, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::objectCompare (const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::GGS_Midrange_5F_instruction_5F_IF_5F_BitTest (void) :
GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_IF_5F_BitTest GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Midrange_5F_instruction & in_mInstruction,
                          const GGS_Bool & in_mSkipIfSet,
                          const GGS_RegisterExpression & in_mRegisterExpression,
                          const GGS_BitNumberExpression & in_mBitNumber,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (in_mInstructionLocation, in_mInstruction, in_mSkipIfSet, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::
Midrange_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_Midrange_5F_instruction & in_mInstruction,
                                                                   const GGS_Bool & in_mSkipIfSet,
                                                                   const GGS_RegisterExpression & in_mRegisterExpression,
                                                                   const GGS_BitNumberExpression & in_mBitNumber,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::GGS_Midrange_5F_instruction_5F_IF_5F_BitTest (const cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * inSourcePtr) :
GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::readProperty_mSkipIfSet (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mSkipIfSet ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (const GGS_Location & in_mInstructionLocation,
                                                                                              const GGS_Midrange_5F_instruction & in_mInstruction,
                                                                                              const GGS_Bool & in_mSkipIfSet,
                                                                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                              const GGS_BitNumberExpression & in_mBitNumber,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mInstruction, inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest (mProperty_mInstructionLocation, mProperty_mInstruction, mProperty_mSkipIfSet, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Midrange_instruction_IF_BitTest.getBaseCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::method_getBaseCode (GGS_U_33__32_ & outArgument_outBaseCode,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outBaseCode = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outBaseCode = GGS_U_33__32_ (uint32_t (6144U)) ;
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getBaseCode (cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * inObject,
                                      GGS_U_33__32_ & out_outBaseCode,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  out_outBaseCode.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
    inObject->method_getBaseCode (out_outBaseCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Midrange_instruction_IF_BitTest.getMnemonic
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::method_getMnemonic (GGS_String & outArgument_outMnemonic,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outMnemonic = GGS_String ("BTFSS") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMnemonic = GGS_String ("BTFSC") ;
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getMnemonic (cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest * inObject,
                                      GGS_String & out_outMnemonic,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  out_outMnemonic.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest) ;
    inObject->method_getMnemonic (out_outMnemonic, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::objectCompare (const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec & inOperand) const {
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

GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::GGS_Midrange_5F_instruction_5F_IF_5F_IncDec (void) :
GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_IF_5F_IncDec GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Midrange_5F_instruction & in_mInstruction,
                          const GGS_Bool & in_mIncrement,
                          const GGS_RegisterExpression & in_mRegisterExpression,
                          const GGS_Bool & in_m_5F_W_5F_isDestination,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (in_mInstructionLocation, in_mInstruction, in_mIncrement, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec::
Midrange_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_Midrange_5F_instruction & in_mInstruction,
                                                                  const GGS_Bool & in_mIncrement,
                                                                  const GGS_RegisterExpression & in_mRegisterExpression,
                                                                  const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::GGS_Midrange_5F_instruction_5F_IF_5F_IncDec (const cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * inSourcePtr) :
GGS_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec::cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec::cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_Midrange_5F_instruction & in_mInstruction,
                                                                                            const GGS_Bool & in_mIncrement,
                                                                                            const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                            const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mInstruction, inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec (mProperty_mInstructionLocation, mProperty_mInstruction, mProperty_mIncrement, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Midrange_conditionExpression.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildIPICinstructionForCondition (cPtr_Midrange_5F_conditionExpression * inObject,
                                                           const GGS_U_33__32_ constin_inTotalBankCount,
                                                           const GGS_U_33__32_ constin_inCurrentBank,
                                                           const GGS_RegisterTable constin_inRegisterTable,
                                                           const GGS_ConstantMap constin_inConstantMap,
                                                           GGS_U_33__32_ & io_ioLocalLabelIndex,
                                                           const GGS_Bool constin_inComplementaryBranch,
                                                           const GGS_Location constin_inInstructionLocation,
                                                           const GGS_String constin_inTargetLabel,
                                                           GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                                           GGS_String & io__5F_ioListFileContents,
                                                           GGS_StringSet & io_ioUsedRegisters,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Midrange_5F_conditionExpression) ;
    inObject->method_buildIPICinstructionForCondition (constin_inTotalBankCount, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, io_ioLocalLabelIndex, constin_inComplementaryBranch, constin_inInstructionLocation, constin_inTargetLabel, io_ioGeneratedInstructionList, io__5F_ioListFileContents, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_incDecRegisterInCondition::objectCompare (const GGS_Midrange_5F_incDecRegisterInCondition & inOperand) const {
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

GGS_Midrange_5F_incDecRegisterInCondition::GGS_Midrange_5F_incDecRegisterInCondition (void) :
GGS_Midrange_5F_conditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_incDecRegisterInCondition GGS_Midrange_5F_incDecRegisterInCondition::
init_21__21__21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_Bool & in_mIncrement,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      const GGS_Bool & in_mBranchIfZero,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_incDecRegisterInCondition * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_incDecRegisterInCondition (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_incDecRegisterInCondition_init_21__21__21__21_ (in_mRegisterExpression, in_mIncrement, in_m_5F_W_5F_isDestination, in_mBranchIfZero, inCompiler) ;
  const GGS_Midrange_5F_incDecRegisterInCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_incDecRegisterInCondition::
Midrange_5F_incDecRegisterInCondition_init_21__21__21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                                                            const GGS_Bool & in_mIncrement,
                                                            const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                            const GGS_Bool & in_mBranchIfZero,
                                                            Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_incDecRegisterInCondition::GGS_Midrange_5F_incDecRegisterInCondition (const cPtr_Midrange_5F_incDecRegisterInCondition * inSourcePtr) :
GGS_Midrange_5F_conditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_incDecRegisterInCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_incDecRegisterInCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_incDecRegisterInCondition * p = (cPtr_Midrange_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_incDecRegisterInCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_incDecRegisterInCondition::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_incDecRegisterInCondition * p = (cPtr_Midrange_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_incDecRegisterInCondition) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_incDecRegisterInCondition::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_incDecRegisterInCondition * p = (cPtr_Midrange_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_incDecRegisterInCondition) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Midrange_5F_incDecRegisterInCondition::readProperty_mBranchIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Midrange_5F_incDecRegisterInCondition * p = (cPtr_Midrange_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_incDecRegisterInCondition) ;
    return p->mProperty_mBranchIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_incDecRegisterInCondition::cPtr_Midrange_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_incDecRegisterInCondition::cPtr_Midrange_5F_incDecRegisterInCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                        const GGS_Bool & in_mIncrement,
                                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                        const GGS_Bool & in_mBranchIfZero,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_incDecRegisterInCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_incDecRegisterInCondition (mProperty_mRegisterExpression, mProperty_mIncrement, mProperty_m_5F_W_5F_isDestination, mProperty_mBranchIfZero, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::objectCompare (const GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition & inOperand) const {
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

GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (void) :
GGS_Midrange_5F_conditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::
init_21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
              const GGS_BitNumberExpression & in_mBitNumber,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * object = nullptr ;
  macroMyNew (object, cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (inCompiler COMMA_THERE)) ;
  object->Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::
Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                         const GGS_BitNumberExpression & in_mBitNumber,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * inSourcePtr) :
GGS_Midrange_5F_conditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * p = (cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * p = (cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Midrange_bitTest_in_structured_if_condition class
//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                                                                  const GGS_BitNumberExpression & in_mBitNumber,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Midrange_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Baseline_assembly_instruction.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ callExtensionGetter_length (const cPtr_Baseline_5F_assembly_5F_instruction * inObject,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  GGS_U_33__32_ result ;
  if (nullptr != inObject) {
    result = inObject->getter_length (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_assembly_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_assembly_5F_instruction_5F_FD::objectCompare (const GGS_Baseline_5F_assembly_5F_instruction_5F_FD & inOperand) const {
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

GGS_Baseline_5F_assembly_5F_instruction_5F_FD::GGS_Baseline_5F_assembly_5F_instruction_5F_FD (void) :
GGS_Baseline_5F_assembly_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_assembly_5F_instruction_5F_FD GGS_Baseline_5F_assembly_5F_instruction_5F_FD::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction,
                      const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_assembly_5F_instruction_5F_FD * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_assembly_5F_instruction_5F_FD_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction, in_mRegisterDescription, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_instruction_5F_FD::
Baseline_5F_assembly_5F_instruction_5F_FD_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction,
                                                                const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_assembly_5F_instruction_5F_FD::GGS_Baseline_5F_assembly_5F_instruction_5F_FD (const cPtr_Baseline_5F_assembly_5F_instruction_5F_FD * inSourcePtr) :
GGS_Baseline_5F_assembly_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code GGS_Baseline_5F_assembly_5F_instruction_5F_FD::readProperty_mInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code () ;
  }else{
    cPtr_Baseline_5F_assembly_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_assembly_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD) ;
    return p->mProperty_mInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_registerExpression GGS_Baseline_5F_assembly_5F_instruction_5F_FD::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Baseline_5F_assembly_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_assembly_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_assembly_5F_instruction_5F_FD::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_assembly_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_assembly_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_assembly_instruction_FD class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_assembly_5F_instruction_5F_FD::cPtr_Baseline_5F_assembly_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_assembly_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mInstruction (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_assembly_5F_instruction_5F_FD::cPtr_Baseline_5F_assembly_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction,
                                                                                                const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_assembly_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_assembly_5F_instruction_5F_FD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_assembly_5F_instruction_5F_FD (mProperty_mInstructionLocation, mProperty_mInstruction, mProperty_mRegisterDescription, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Baseline_intermediate_instruction.setCurrentAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction::method_setCurrentAddress (GGS_U_33__32_ & ioArgument_ioCurrentWordAdress,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction temp_0 = this ;
  ioArgument_ioCurrentWordAdress = ioArgument_ioCurrentWordAdress.add_operation (callExtensionGetter_length ((const cPtr_Baseline_5F_intermediate_5F_instruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 18)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 18)) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_setCurrentAddress (cPtr_Baseline_5F_intermediate_5F_instruction * inObject,
                                            GGS_U_33__32_ & io_ioCurrentWordAdress,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Baseline_5F_intermediate_5F_instruction) ;
    inObject->method_setCurrentAddress (io_ioCurrentWordAdress, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_GOTO reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_GOTO::objectCompare (const GGS_Baseline_5F_intermediate_5F_GOTO & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_GOTO::GGS_Baseline_5F_intermediate_5F_GOTO (void) :
GGS_Baseline_5F_intermediate_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_GOTO GGS_Baseline_5F_intermediate_5F_GOTO::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedString & in_mTargetLabel,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_GOTO * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_GOTO (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_GOTO_init_21__21_ (in_mInstructionLocation, in_mTargetLabel, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_GOTO result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_GOTO::
Baseline_5F_intermediate_5F_GOTO_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mTargetLabel,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_GOTO::GGS_Baseline_5F_intermediate_5F_GOTO (const cPtr_Baseline_5F_intermediate_5F_GOTO * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_GOTO) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Baseline_5F_intermediate_5F_GOTO::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_GOTO * p = (cPtr_Baseline_5F_intermediate_5F_GOTO *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_GOTO) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_GOTO class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_GOTO::cPtr_Baseline_5F_intermediate_5F_GOTO (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_GOTO::cPtr_Baseline_5F_intermediate_5F_GOTO (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_LocatedString & in_mTargetLabel,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_GOTO::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_GOTO (mProperty_mInstructionLocation, mProperty_mTargetLabel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_JUMP reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_JUMP::objectCompare (const GGS_Baseline_5F_intermediate_5F_JUMP & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_JUMP::GGS_Baseline_5F_intermediate_5F_JUMP (void) :
GGS_Baseline_5F_intermediate_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_JUMP GGS_Baseline_5F_intermediate_5F_JUMP::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetLabel,
                      const GGS_U_33__32_ & in_mCurrentPage,
                      const GGS_U_33__32_ & in_mTargetPage,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_JUMP * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_JUMP (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_JUMP_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mCurrentPage, in_mTargetPage, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_JUMP result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JUMP::
Baseline_5F_intermediate_5F_JUMP_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_LocatedString & in_mTargetLabel,
                                                       const GGS_U_33__32_ & in_mCurrentPage,
                                                       const GGS_U_33__32_ & in_mTargetPage,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mCurrentPage = in_mCurrentPage ;
  mProperty_mTargetPage = in_mTargetPage ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_JUMP::GGS_Baseline_5F_intermediate_5F_JUMP (const cPtr_Baseline_5F_intermediate_5F_JUMP * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_JUMP) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Baseline_5F_intermediate_5F_JUMP::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JUMP * p = (cPtr_Baseline_5F_intermediate_5F_JUMP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JUMP) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Baseline_5F_intermediate_5F_JUMP::readProperty_mCurrentPage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JUMP * p = (cPtr_Baseline_5F_intermediate_5F_JUMP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JUMP) ;
    return p->mProperty_mCurrentPage ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Baseline_5F_intermediate_5F_JUMP::readProperty_mTargetPage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JUMP * p = (cPtr_Baseline_5F_intermediate_5F_JUMP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JUMP) ;
    return p->mProperty_mTargetPage ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_JUMP class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_JUMP::cPtr_Baseline_5F_intermediate_5F_JUMP (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mCurrentPage (),
mProperty_mTargetPage () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_JUMP::cPtr_Baseline_5F_intermediate_5F_JUMP (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_LocatedString & in_mTargetLabel,
                                                                              const GGS_U_33__32_ & in_mCurrentPage,
                                                                              const GGS_U_33__32_ & in_mTargetPage,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mCurrentPage (),
mProperty_mTargetPage () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mCurrentPage = in_mCurrentPage ;
  mProperty_mTargetPage = in_mTargetPage ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_JUMP::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_JUMP (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mCurrentPage, mProperty_mTargetPage, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_CALL reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_CALL::objectCompare (const GGS_Baseline_5F_intermediate_5F_CALL & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_CALL::GGS_Baseline_5F_intermediate_5F_CALL (void) :
GGS_Baseline_5F_intermediate_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_CALL GGS_Baseline_5F_intermediate_5F_CALL::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedString & in_mTargetLabel,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_CALL * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_CALL (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_CALL_init_21__21_ (in_mInstructionLocation, in_mTargetLabel, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_CALL result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_CALL::
Baseline_5F_intermediate_5F_CALL_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mTargetLabel,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_CALL::GGS_Baseline_5F_intermediate_5F_CALL (const cPtr_Baseline_5F_intermediate_5F_CALL * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_CALL) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Baseline_5F_intermediate_5F_CALL::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_CALL * p = (cPtr_Baseline_5F_intermediate_5F_CALL *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_CALL) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_CALL class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_CALL::cPtr_Baseline_5F_intermediate_5F_CALL (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_CALL::cPtr_Baseline_5F_intermediate_5F_CALL (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_LocatedString & in_mTargetLabel,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_CALL::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_CALL (mProperty_mInstructionLocation, mProperty_mTargetLabel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_JSR::objectCompare (const GGS_Baseline_5F_intermediate_5F_JSR & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_JSR::GGS_Baseline_5F_intermediate_5F_JSR (void) :
GGS_Baseline_5F_intermediate_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_JSR GGS_Baseline_5F_intermediate_5F_JSR::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetLabel,
                      const GGS_U_33__32_ & in_mCurrentPage,
                      const GGS_U_33__32_ & in_mTargetPage,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_JSR * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_JSR (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_JSR_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mCurrentPage, in_mTargetPage, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_JSR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JSR::
Baseline_5F_intermediate_5F_JSR_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_LocatedString & in_mTargetLabel,
                                                      const GGS_U_33__32_ & in_mCurrentPage,
                                                      const GGS_U_33__32_ & in_mTargetPage,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mCurrentPage = in_mCurrentPage ;
  mProperty_mTargetPage = in_mTargetPage ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_JSR::GGS_Baseline_5F_intermediate_5F_JSR (const cPtr_Baseline_5F_intermediate_5F_JSR * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_JSR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Baseline_5F_intermediate_5F_JSR::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JSR * p = (cPtr_Baseline_5F_intermediate_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JSR) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Baseline_5F_intermediate_5F_JSR::readProperty_mCurrentPage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JSR * p = (cPtr_Baseline_5F_intermediate_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JSR) ;
    return p->mProperty_mCurrentPage ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Baseline_5F_intermediate_5F_JSR::readProperty_mTargetPage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_JSR * p = (cPtr_Baseline_5F_intermediate_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_JSR) ;
    return p->mProperty_mTargetPage ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_JSR class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_JSR::cPtr_Baseline_5F_intermediate_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mCurrentPage (),
mProperty_mTargetPage () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_JSR::cPtr_Baseline_5F_intermediate_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_LocatedString & in_mTargetLabel,
                                                                            const GGS_U_33__32_ & in_mCurrentPage,
                                                                            const GGS_U_33__32_ & in_mTargetPage,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mCurrentPage (),
mProperty_mTargetPage () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mCurrentPage = in_mCurrentPage ;
  mProperty_mTargetPage = in_mTargetPage ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_JSR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_JSR (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mCurrentPage, mProperty_mTargetPage, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::objectCompare (const GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (void) :
GGS_Baseline_5F_intermediate_5F_pseudo () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::
init_21__21_ (const GGS_LocatedString & in_mRoutineName,
              const GGS_Bool & in_mIsRegular,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE_init_21__21_ (in_mRoutineName, in_mIsRegular, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::
Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE_init_21__21_ (const GGS_LocatedString & in_mRoutineName,
                                                                     const GGS_Bool & in_mIsRegular,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mIsRegular = in_mIsRegular ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (const cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_pseudo (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::readProperty_mRoutineName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE * p = (cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE) ;
    return p->mProperty_mRoutineName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::readProperty_mIsRegular (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE * p = (cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE) ;
    return p->mProperty_mIsRegular ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_pseudo_BEGIN_ROUTINE class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_pseudo (inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mIsRegular () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (const GGS_LocatedString & in_mRoutineName,
                                                                                                                          const GGS_Bool & in_mIsRegular,
                                                                                                                          Compiler * inCompiler
                                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_pseudo (inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mIsRegular () {
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mIsRegular = in_mIsRegular ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE (mProperty_mRoutineName, mProperty_mIsRegular, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_intermediate_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::objectCompare (const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition & inOperand) const {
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

GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition (void) :
GGS_Baseline_5F_intermediate_5F_actualInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                              const GGS_String & in_mTargetLabel,
                              const GGS_Bool & in_mIncrement,
                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                              const GGS_Bool & in_mBranchIfZero,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_intermediate_5F_incDecRegisterInCondition_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mRegisterDescription, in_mTargetLabel, in_mIncrement, in_m_5F_W_5F_isDestination, in_mBranchIfZero, inCompiler) ;
  const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::
Baseline_5F_intermediate_5F_incDecRegisterInCondition_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                    const GGS_String & in_mTargetLabel,
                                                                                    const GGS_Bool & in_mIncrement,
                                                                                    const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                    const GGS_Bool & in_mBranchIfZero,
                                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition (const cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * inSourcePtr) :
GGS_Baseline_5F_intermediate_5F_actualInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_intermediate_5F_registerExpression GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::readProperty_mBranchIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    return p->mProperty_mBranchIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_intermediate_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mTargetLabel (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition (const GGS_Location & in_mInstructionLocation,
                                                                                                                        const GGS_Baseline_5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                        const GGS_String & in_mTargetLabel,
                                                                                                                        const GGS_Bool & in_mIncrement,
                                                                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                                                        const GGS_Bool & in_mBranchIfZero,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_intermediate_5F_actualInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mTargetLabel (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition (mProperty_mInstructionLocation, mProperty_mRegisterDescription, mProperty_mTargetLabel, mProperty_mIncrement, mProperty_m_5F_W_5F_isDestination, mProperty_mBranchIfZero, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Baseline_instruction.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addUsedRoutines (cPtr_Baseline_5F_instruction * inObject,
                                          GGS_StringSet & io_ioUsedRoutines,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Baseline_5F_instruction) ;
    inObject->method_addUsedRoutines (io_ioUsedRoutines, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_instruction_5F_FD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_instruction_5F_FD::objectCompare (const GGS_Baseline_5F_instruction_5F_FD & inOperand) const {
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

GGS_Baseline_5F_instruction_5F_FD::GGS_Baseline_5F_instruction_5F_FD (void) :
GGS_Baseline_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FD GGS_Baseline_5F_instruction_5F_FD::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                      const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_instruction_5F_FD * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_instruction_5F_FD (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_instruction_5F_FD_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction_5F_FD_5F_base_5F_code, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Baseline_5F_instruction_5F_FD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_FD::
Baseline_5F_instruction_5F_FD_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                    const GGS_RegisterExpression & in_mRegisterExpression,
                                                    const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FD_5F_base_5F_code = in_mInstruction_5F_FD_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FD::GGS_Baseline_5F_instruction_5F_FD (const cPtr_Baseline_5F_instruction_5F_FD * inSourcePtr) :
GGS_Baseline_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_instruction_5F_FD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code GGS_Baseline_5F_instruction_5F_FD::readProperty_mInstruction_5F_FD_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FD) ;
    return p->mProperty_mInstruction_5F_FD_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_instruction_5F_FD::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FD) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_instruction_5F_FD::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FD * p = (cPtr_Baseline_5F_instruction_5F_FD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FD) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_instruction_FD class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_FD::cPtr_Baseline_5F_instruction_5F_FD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FD_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_FD::cPtr_Baseline_5F_instruction_5F_FD (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code & in_mInstruction_5F_FD_5F_base_5F_code,
                                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FD_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FD_5F_base_5F_code = in_mInstruction_5F_FD_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_instruction_5F_FD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_instruction_5F_FD (mProperty_mInstructionLocation, mProperty_mInstruction_5F_FD_5F_base_5F_code, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_instruction_5F_F reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_instruction_5F_F::objectCompare (const GGS_Baseline_5F_instruction_5F_F & inOperand) const {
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

GGS_Baseline_5F_instruction_5F_F::GGS_Baseline_5F_instruction_5F_F (void) :
GGS_Baseline_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_F GGS_Baseline_5F_instruction_5F_F::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                  const GGS_RegisterExpression & in_mRegisterExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_instruction_5F_F * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_instruction_5F_F (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_instruction_5F_F_init_21__21__21_ (in_mInstructionLocation, in_mFAinstruction, in_mRegisterExpression, inCompiler) ;
  const GGS_Baseline_5F_instruction_5F_F result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_F::
Baseline_5F_instruction_5F_F_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                               const GGS_RegisterExpression & in_mRegisterExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_F::GGS_Baseline_5F_instruction_5F_F (const cPtr_Baseline_5F_instruction_5F_F * inSourcePtr) :
GGS_Baseline_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_instruction_5F_F) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code GGS_Baseline_5F_instruction_5F_F::readProperty_mFAinstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_F * p = (cPtr_Baseline_5F_instruction_5F_F *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_F) ;
    return p->mProperty_mFAinstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_instruction_5F_F::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_F * p = (cPtr_Baseline_5F_instruction_5F_F *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_F) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_instruction_F class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_F::cPtr_Baseline_5F_instruction_5F_F (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_F::cPtr_Baseline_5F_instruction_5F_F (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                      const GGS_RegisterExpression & in_mRegisterExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_instruction_5F_F::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_instruction_5F_F (mProperty_mInstructionLocation, mProperty_mFAinstruction, mProperty_mRegisterExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_instruction_5F_FB reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_instruction_5F_FB::objectCompare (const GGS_Baseline_5F_instruction_5F_FB & inOperand) const {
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

GGS_Baseline_5F_instruction_5F_FB::GGS_Baseline_5F_instruction_5F_FB (void) :
GGS_Baseline_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FB GGS_Baseline_5F_instruction_5F_FB::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Baseline_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                      const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_BitNumberExpression & in_mBitNumber,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_instruction_5F_FB * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_instruction_5F_FB (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_instruction_5F_FB_init_21__21__21__21_ (in_mInstructionLocation, in_mBitOrientedOp, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Baseline_5F_instruction_5F_FB result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_FB::
Baseline_5F_instruction_5F_FB_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_Baseline_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                    const GGS_RegisterExpression & in_mRegisterExpression,
                                                    const GGS_BitNumberExpression & in_mBitNumber,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_FB::GGS_Baseline_5F_instruction_5F_FB (const cPtr_Baseline_5F_instruction_5F_FB * inSourcePtr) :
GGS_Baseline_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_instruction_5F_FB) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_bit_5F_oriented_5F_op GGS_Baseline_5F_instruction_5F_FB::readProperty_mBitOrientedOp (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Baseline_5F_bit_5F_oriented_5F_op () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FB * p = (cPtr_Baseline_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FB) ;
    return p->mProperty_mBitOrientedOp ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_instruction_5F_FB::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FB * p = (cPtr_Baseline_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FB) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Baseline_5F_instruction_5F_FB::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_FB * p = (cPtr_Baseline_5F_instruction_5F_FB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_FB) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_instruction_FB class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_FB::cPtr_Baseline_5F_instruction_5F_FB (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_FB::cPtr_Baseline_5F_instruction_5F_FB (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_Baseline_5F_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                        const GGS_RegisterExpression & in_mRegisterExpression,
                                                                        const GGS_BitNumberExpression & in_mBitNumber,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_instruction_5F_FB::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_instruction_5F_FB (mProperty_mInstructionLocation, mProperty_mBitOrientedOp, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::objectCompare (const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest & inOperand) const {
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

GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::GGS_Baseline_5F_instruction_5F_IF_5F_BitTest (void) :
GGS_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_IF_5F_BitTest GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Baseline_5F_instruction & in_mInstruction,
                          const GGS_Bool & in_mSkipIfSet,
                          const GGS_RegisterExpression & in_mRegisterExpression,
                          const GGS_BitNumberExpression & in_mBitNumber,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (in_mInstructionLocation, in_mInstruction, in_mSkipIfSet, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::
Baseline_5F_instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_Baseline_5F_instruction & in_mInstruction,
                                                                   const GGS_Bool & in_mSkipIfSet,
                                                                   const GGS_RegisterExpression & in_mRegisterExpression,
                                                                   const GGS_BitNumberExpression & in_mBitNumber,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::GGS_Baseline_5F_instruction_5F_IF_5F_BitTest (const cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * inSourcePtr) :
GGS_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::readProperty_mSkipIfSet (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mSkipIfSet ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest (const GGS_Location & in_mInstructionLocation,
                                                                                              const GGS_Baseline_5F_instruction & in_mInstruction,
                                                                                              const GGS_Bool & in_mSkipIfSet,
                                                                                              const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                              const GGS_BitNumberExpression & in_mBitNumber,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mInstruction, inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest (mProperty_mInstructionLocation, mProperty_mInstruction, mProperty_mSkipIfSet, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Baseline_instruction_IF_BitTest.getBaseCode
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::method_getBaseCode (GGS_U_33__32_ & outArgument_outBaseCode,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outBaseCode = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outBaseCode = GGS_U_33__32_ (uint32_t (6144U)) ;
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getBaseCode (cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * inObject,
                                      GGS_U_33__32_ & out_outBaseCode,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  out_outBaseCode.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
    inObject->method_getBaseCode (out_outBaseCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Baseline_instruction_IF_BitTest.getMnemonic
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::method_getMnemonic (GGS_String & outArgument_outMnemonic,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outMnemonic = GGS_String ("BTFSS") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMnemonic = GGS_String ("BTFSC") ;
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getMnemonic (cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest * inObject,
                                      GGS_String & out_outMnemonic,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  out_outMnemonic.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest) ;
    inObject->method_getMnemonic (out_outMnemonic, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::objectCompare (const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec & inOperand) const {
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

GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::GGS_Baseline_5F_instruction_5F_IF_5F_IncDec (void) :
GGS_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_IF_5F_IncDec GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Baseline_5F_instruction & in_mInstruction,
                          const GGS_Bool & in_mIncrement,
                          const GGS_RegisterExpression & in_mRegisterExpression,
                          const GGS_Bool & in_m_5F_W_5F_isDestination,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (in_mInstructionLocation, in_mInstruction, in_mIncrement, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec::
Baseline_5F_instruction_5F_IF_5F_IncDec_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_Baseline_5F_instruction & in_mInstruction,
                                                                  const GGS_Bool & in_mIncrement,
                                                                  const GGS_RegisterExpression & in_mRegisterExpression,
                                                                  const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::GGS_Baseline_5F_instruction_5F_IF_5F_IncDec (const cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec * inSourcePtr) :
GGS_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec * p = (cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec::cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec::cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_Baseline_5F_instruction & in_mInstruction,
                                                                                            const GGS_Bool & in_mIncrement,
                                                                                            const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                            const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mInstruction, inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction = in_mInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec (mProperty_mInstructionLocation, mProperty_mInstruction, mProperty_mIncrement, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Baseline_conditionExpression.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions (cPtr_Baseline_5F_conditionExpression * inObject,
                                                                             const GGS_U_33__32_ constin_inCurrentPage,
                                                                             const GGS_RegisterTable constin_inRegisterTable,
                                                                             const GGS_ConstantMap constin_inConstantMap,
                                                                             GGS_U_33__32_ & io_ioLocalLabelIndex,
                                                                             const GGS_Bool constin_inComplementaryBranch,
                                                                             const GGS_Location constin_inInstructionLocation,
                                                                             const GGS_String constin_inTargetLabel,
                                                                             GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                                                             GGS_StringSet & io_ioUsedRegisters,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Baseline_5F_conditionExpression) ;
    inObject->method_build_5F_intermediate_5F_condition_5F_instructions (constin_inCurrentPage, constin_inRegisterTable, constin_inConstantMap, io_ioLocalLabelIndex, constin_inComplementaryBranch, constin_inInstructionLocation, constin_inTargetLabel, io_ioGeneratedInstructionList, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_incDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_incDecRegisterInCondition::objectCompare (const GGS_Baseline_5F_incDecRegisterInCondition & inOperand) const {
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

GGS_Baseline_5F_incDecRegisterInCondition::GGS_Baseline_5F_incDecRegisterInCondition (void) :
GGS_Baseline_5F_conditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_incDecRegisterInCondition GGS_Baseline_5F_incDecRegisterInCondition::
init_21__21__21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                      const GGS_Bool & in_mIncrement,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      const GGS_Bool & in_mBranchIfZero,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_incDecRegisterInCondition * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_incDecRegisterInCondition (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_incDecRegisterInCondition_init_21__21__21__21_ (in_mRegisterExpression, in_mIncrement, in_m_5F_W_5F_isDestination, in_mBranchIfZero, inCompiler) ;
  const GGS_Baseline_5F_incDecRegisterInCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_incDecRegisterInCondition::
Baseline_5F_incDecRegisterInCondition_init_21__21__21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                                                            const GGS_Bool & in_mIncrement,
                                                            const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                            const GGS_Bool & in_mBranchIfZero,
                                                            Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_incDecRegisterInCondition::GGS_Baseline_5F_incDecRegisterInCondition (const cPtr_Baseline_5F_incDecRegisterInCondition * inSourcePtr) :
GGS_Baseline_5F_conditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_incDecRegisterInCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_incDecRegisterInCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_incDecRegisterInCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_incDecRegisterInCondition::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_incDecRegisterInCondition) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_incDecRegisterInCondition::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_incDecRegisterInCondition) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Baseline_5F_incDecRegisterInCondition::readProperty_mBranchIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Baseline_5F_incDecRegisterInCondition * p = (cPtr_Baseline_5F_incDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_incDecRegisterInCondition) ;
    return p->mProperty_mBranchIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_incDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_incDecRegisterInCondition::cPtr_Baseline_5F_incDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_incDecRegisterInCondition::cPtr_Baseline_5F_incDecRegisterInCondition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                        const GGS_Bool & in_mIncrement,
                                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                        const GGS_Bool & in_mBranchIfZero,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_incDecRegisterInCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_incDecRegisterInCondition (mProperty_mRegisterExpression, mProperty_mIncrement, mProperty_m_5F_W_5F_isDestination, mProperty_mBranchIfZero, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::objectCompare (const GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition & inOperand) const {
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

GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (void) :
GGS_Baseline_5F_conditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::
init_21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
              const GGS_BitNumberExpression & in_mBitNumber,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * object = nullptr ;
  macroMyNew (object, cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (inCompiler COMMA_THERE)) ;
  object->Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::
Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition_init_21__21_ (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                         const GGS_BitNumberExpression & in_mBitNumber,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * inSourcePtr) :
GGS_Baseline_5F_conditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_RegisterExpression GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_RegisterExpression () ;
  }else{
    cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * p = (cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_BitNumberExpression GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_BitNumberExpression () ;
  }else{
    cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition * p = (cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Baseline_bitTest_in_structured_if_condition class
//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (const GGS_RegisterExpression & in_mRegisterExpression,
                                                                                                                                  const GGS_BitNumberExpression & in_mBitNumber,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Baseline_5F_conditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition (mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_section_5F_list_i0_ (GGS__5B_Baseline_5F_routineDefinition_5D_ & ioArgument_ioRoutineDefinitionList,
                                                                              GGS__5B_LocatedString_5D_ & ioArgument_ioUnusedRoutineList,
                                                                              GGS__5B_RamDefinition_5D_ & ioArgument_ioRamDefinitionList,
                                                                              GGS__5B_LocatedString_5D_ & ioArgument_unusedRegisterList,
                                                                              GGS__5B_ConfigDefinition_5D_ & ioArgument_ioConfigDefinitionList,
                                                                              GGS__5B_ConstantDefinition_5D_ & ioArgument_ioConstantDefinitionList,
                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 37)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 38)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_unusedRegister_1049 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 40)) ;
        ioArgument_unusedRegisterList.plusPlusAssignOperation (var_unusedRegister_1049  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 41)) ;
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
        GGS_LocatedString var_unusedRoutine_1224 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 49)) ;
        ioArgument_ioUnusedRoutineList.plusPlusAssignOperation (var_unusedRoutine_1224  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 50)) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_instruction_5F_list_i1_ (GGS__5B_Baseline_5F_instruction_5D_ & outArgument_outInstructionList,
                                                                                              GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  outArgument_outInstructionList = GGS__5B_Baseline_5F_instruction_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_baseline_5F_syntax_3 (inCompiler)) {
    case 2: {
      GGS_Baseline_5F_instruction var_instruction_1863 ;
      nt_baseline_5F_simple_5F_instruction_ (var_instruction_1863, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_1863  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 75)) ;
    } break ;
    case 3: {
      GGS_Baseline_5F_instruction var_instruction_1973 ;
      nt_baseline_5F_structured_5F_instruction_ (var_instruction_1973, ioArgument_ioLabelMap, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_1973  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 80)) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_routine_5F_definition_i2_ (GGS__5B_Baseline_5F_routineDefinition_5D_ & ioArgument_ioRoutineDefinitionList,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_Bool var_noreturn_2216 ;
  switch (select_baseline_5F_syntax_4 (inCompiler)) {
  case 1: {
    var_noreturn_2216 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 92)) ;
    var_noreturn_2216 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 95)) ;
  GGS_LocatedString var_routineName_2341 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 96)) ;
  GGS_LocatedU_33__32_ var_page_2416 ;
  switch (select_baseline_5F_syntax_5 (inCompiler)) {
  case 1: {
    var_page_2416 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 100)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_page COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 102)) ;
    var_page_2416 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 103)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 106)) ;
  GGS_LabelMap var_labelMap_2548 = GGS_LabelMap::init (HERE) ;
  GGS__5B_Baseline_5F_instruction_5D_ var_instructionList_2614 ;
  nt_baseline_5F_instruction_5F_list_ (var_instructionList_2614, var_labelMap_2548, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 111)) ;
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_Baseline_5F_routineDefinition::init_21__21__21__21__21_ (var_routineName_2341, var_page_2416, var_noreturn_2216, var_instructionList_2614, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 117)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 112)) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_instruction_i3_ (GGS_Baseline_5F_instruction & outArgument_outInstruction,
                                                                                                    GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 127)) ;
    GGS_LocatedString var_doLabel_2965 ;
    switch (select_baseline_5F_syntax_7 (inCompiler)) {
    case 1: {
      var_doLabel_2965 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 130)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_2965 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 132)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_2965, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 133)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_3116 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 135)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 136)) ;
    GGS_LocatedString var_constantName_3194 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 137)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 138)) ;
    GGS_ImmediatExpression var_lowBoundExpression_3268 ;
    nt_immediate_5F_expression_ (var_lowBoundExpression_3268, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 140)) ;
    GGS_ImmediatExpression var_highBoundExpression_3350 ;
    nt_immediate_5F_expression_ (var_highBoundExpression_3350, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 142)) ;
    GGS__5B_Baseline_5F_instruction_5D_ var_instructionList_3440 ;
    nt_baseline_5F_instruction_5F_list_ (var_instructionList_3440, ioArgument_ioLabelMap, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT::init_21__21__21__21__21__21_ (var_instructionLocation_3116, var_constantName_3194, var_lowBoundExpression_3268, var_highBoundExpression_3350, var_instructionList_3440, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 150)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 152)) ;
    GGS_LocatedString var_endDoLabel_3688 ;
    switch (select_baseline_5F_syntax_8 (inCompiler)) {
    case 1: {
      var_endDoLabel_3688 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 155)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_3688 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 157)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_2965.readProperty_string ().objectCompare (var_endDoLabel_3688.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_2965.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = var_doLabel_2965.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_endDoLabel_3688.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 160)), fixItArray3  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 160)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 164)) ;
    GGS_Location var_instructionLocation_4035 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 165)) ;
    GGS_LocatedString var_targetLabelName_4105 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 166)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_JUMP::init_21__21_ (var_instructionLocation_4035, var_targetLabelName_4105, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 171)) ;
    GGS_Location var_instructionLocation_4260 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 172)) ;
    GGS_LocatedString var_targetLabelName_4330 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 173)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_JSR::init_21__21_ (var_instructionLocation_4260, var_targetLabelName_4330, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 178)) ;
    GGS_LocatedString var_foreverLabel_4488 ;
    switch (select_baseline_5F_syntax_9 (inCompiler)) {
    case 1: {
      var_foreverLabel_4488 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 181)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_foreverLabel_4488 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 183)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_foreverLabel_4488, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 184)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_4659 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 186)) ;
    GGS__5B_Baseline_5F_instruction_5D_ var_instructionList_4733 ;
    nt_baseline_5F_instruction_5F_list_ (var_instructionList_4733, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 188)) ;
    GGS_LocatedString var_endForeverLabel_4782 ;
    switch (select_baseline_5F_syntax_10 (inCompiler)) {
    case 1: {
      var_endForeverLabel_4782 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 191)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endForeverLabel_4782 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 193)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_4488.readProperty_string ().objectCompare (var_endForeverLabel_4782.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_4488.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = var_foreverLabel_4488.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_endForeverLabel_4782.readProperty_location (), GGS_String ("'end' label does not match 'fovever' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 196)), fixItArray7  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 196)) ;
      }
    }
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_FOREVER::init_21__21__21_ (var_instructionLocation_4659, var_instructionList_4733, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 202)), inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 205)) ;
    GGS_Location var_instructionLocation_5300 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 206)) ;
    GGS_RegisterExpression var_registerExpression_5355 ;
    GGS_BitNumberExpression var_bitNumberExpression_5403 ;
    GGS_Bool var_skipIfSet_5453 ;
    switch (select_baseline_5F_syntax_11 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 211)) ;
      nt_register_5F_parsing_ (var_registerExpression_5355, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 213)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_5403, inCompiler) ;
      var_skipIfSet_5453 = GGS_Bool (true) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_ (var_registerExpression_5355, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 218)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_5403, inCompiler) ;
      var_skipIfSet_5453 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 222)) ;
    GGS_Baseline_5F_instruction var_instruction_5819 ;
    nt_baseline_5F_simple_5F_instruction_ (var_instruction_5819, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_IF_5F_BitTest::init_21__21__21__21__21_ (var_instructionLocation_5300, var_instruction_5819, var_skipIfSet_5453, var_registerExpression_5355, var_bitNumberExpression_5403, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 231)) ;
    GGS_Location var_instructionLocation_6025 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 232)) ;
    GGS_Bool var_increment_6080 ;
    switch (select_baseline_5F_syntax_12 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 235)) ;
      var_increment_6080 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 237)) ;
      var_increment_6080 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_6217 ;
    nt_register_5F_parsing_ (var_registerExpression_6217, inCompiler) ;
    GGS_Bool var_w_5F_isTarget_6245 ;
    switch (select_baseline_5F_syntax_13 (inCompiler)) {
    case 1: {
      var_w_5F_isTarget_6245 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 244)) ;
      var_w_5F_isTarget_6245 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_conditionString_6373 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 246)) ;
    GGS_String var_condition_6414 = var_conditionString_6373.readProperty_string ().getter_uppercased (SOURCE_FILE ("baseline_syntax.galgas4", 247)) ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::notEqual, var_condition_6414.objectCompare (GGS_String ("NZ"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (var_conditionString_6373.readProperty_location (), GGS_String ("invalid '").add_operation (var_condition_6414, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)).add_operation (GGS_String ("' condition; it should be 'nz'"), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)), fixItArray9  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 249)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 251)) ;
    GGS_Baseline_5F_instruction var_instruction_6642 ;
    nt_baseline_5F_simple_5F_instruction_ (var_instruction_6642, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_IF_5F_IncDec::init_21__21__21__21__21_ (var_instructionLocation_6025, var_instruction_6642, var_increment_6080, var_registerExpression_6217, var_w_5F_isTarget_6245, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 261)) ;
    GGS_LocatedString var_ifLabel_6843 ;
    switch (select_baseline_5F_syntax_14 (inCompiler)) {
    case 1: {
      var_ifLabel_6843 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 264)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_ifLabel_6843 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 266)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_ifLabel_6843, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 267)) ;
      }
    } break ;
    default:
      break ;
    }
    nt_baseline_5F_structured_5F_if_5F_instruction_ (var_ifLabel_6843, outArgument_outInstruction, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 270)) ;
    GGS_LocatedString var_endIfLabel_7086 ;
    switch (select_baseline_5F_syntax_15 (inCompiler)) {
    case 1: {
      var_endIfLabel_7086 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 273)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endIfLabel_7086 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 275)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_6843.readProperty_string ().objectCompare (var_endIfLabel_7086.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_String temp_11 ;
        const GalgasBool test_12 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_6843.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          temp_11 = var_ifLabel_6843.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_12) {
          temp_11 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (var_endIfLabel_7086.readProperty_location (), GGS_String ("'end' label does not match 'if' label, it should be ").add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 278)), fixItArray13  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 278)) ;
      }
    }
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 282)) ;
    GGS_LocatedString var_doLabel_7431 ;
    switch (select_baseline_5F_syntax_16 (inCompiler)) {
    case 1: {
      var_doLabel_7431 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 285)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_7431 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 287)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_7431, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 288)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_7582 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 290)) ;
    GGS__5B_Baseline_5F_instruction_5D_ var_repeatedInstructionList_7656 ;
    nt_baseline_5F_instruction_5F_list_ (var_repeatedInstructionList_7656, ioArgument_ioLabelMap, inCompiler) ;
    GGS_Location var_endOfRepeatedInstructionList_7703 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 292)) ;
    GGS__5B_Baseline_5F_part_5D_ var_whilePartList_7756 = GGS__5B_Baseline_5F_part_5D_::init (HERE) ;
    bool repeatFlag_14 = true ;
    while (repeatFlag_14) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 295)) ;
      GGS_LocatedString var_whileLabel_7826 ;
      switch (select_baseline_5F_syntax_18 (inCompiler)) {
      case 1: {
        var_whileLabel_7826 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 298)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_whileLabel_7826 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 300)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_7431.readProperty_string ().objectCompare (var_whileLabel_7826.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          GGS_String temp_16 ;
          const GalgasBool test_17 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_7431.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_doLabel_7431.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = GGS_String ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (var_whileLabel_7826.readProperty_location (), GGS_String ("'while' label does not match 'do' label, it should be ").add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 303)), fixItArray18  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 303)) ;
        }
      }
      GGS_Baseline_5F_conditionExpression var_whileCondition_8213 ;
      nt_baseline_5F_condition_5F_expression_ (var_whileCondition_8213, inCompiler) ;
      GGS__5B_Baseline_5F_instruction_5D_ var_instructionList_8269 ;
      nt_baseline_5F_instruction_5F_list_ (var_instructionList_8269, ioArgument_ioLabelMap, inCompiler) ;
      var_whilePartList_7756.plusPlusAssignOperation (GGS_Baseline_5F_part::init_21__21__21_ (var_whileCondition_8213, var_instructionList_8269, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 308)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 308)) ;
      if (select_baseline_5F_syntax_17 (inCompiler) == 2) {
      }else{
        repeatFlag_14 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 311)) ;
    GGS_LocatedString var_endDoLabel_8410 ;
    switch (select_baseline_5F_syntax_19 (inCompiler)) {
    case 1: {
      var_endDoLabel_8410 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 314)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_8410 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 316)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_7431.readProperty_string ().objectCompare (var_endDoLabel_8410.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GGS_String temp_20 ;
        const GalgasBool test_21 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_7431.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          temp_20 = var_doLabel_7431.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_21) {
          temp_20 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (var_endDoLabel_8410.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_20, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 319)), fixItArray22  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 319)) ;
      }
    }
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_do_5F_while::init_21__21__21__21_ (var_instructionLocation_7582, var_repeatedInstructionList_7656, var_endOfRepeatedInstructionList_7703, var_whilePartList_7756, inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 328)) ;
    GGS_Location var_instructionLocation_8925 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 329)) ;
    GGS_LocatedU_33__32_ var_occurrenceFactor_8992 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 330)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_MNOP::init_21__21_ (var_instructionLocation_8925, var_occurrenceFactor_8992, inCompiler COMMA_HERE) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_structured_5F_if_5F_instruction_i4_ (const GGS_LocatedString constinArgument_ifLabel,
                                                                                                          GGS_Baseline_5F_instruction & outArgument_outInstruction,
                                                                                                          GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_9330 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 342)) ;
  GGS_Baseline_5F_conditionExpression var_structured_5F_if_5F_condition_9417 ;
  nt_baseline_5F_condition_5F_expression_ (var_structured_5F_if_5F_condition_9417, inCompiler) ;
  GGS__5B_Baseline_5F_instruction_5D_ var_thenInstructionList_9478 ;
  nt_baseline_5F_instruction_5F_list_ (var_thenInstructionList_9478, ioArgument_ioLabelMap, inCompiler) ;
  GGS__5B_Baseline_5F_instruction_5D_ var_elseInstructionList_9519 ;
  switch (select_baseline_5F_syntax_20 (inCompiler)) {
  case 1: {
    var_elseInstructionList_9519 = GGS__5B_Baseline_5F_instruction_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 349)) ;
    GGS_LocatedString var_elsifIfLabel_9650 ;
    switch (select_baseline_5F_syntax_21 (inCompiler)) {
    case 1: {
      var_elsifIfLabel_9650 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 352)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elsifIfLabel_9650 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 354)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elsifIfLabel_9650.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_elsifIfLabel_9650.readProperty_location (), GGS_String ("'elsif' label does not match 'if' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 357)), fixItArray3  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 357)) ;
      }
    }
    GGS_Baseline_5F_instruction var_elsifPartInstruction_10041 ;
    nt_baseline_5F_structured_5F_if_5F_instruction_ (constinArgument_ifLabel, var_elsifPartInstruction_10041, ioArgument_ioLabelMap, inCompiler) ;
    var_elseInstructionList_9519 = GGS__5B_Baseline_5F_instruction_5D_::init (HERE) ;
    var_elseInstructionList_9519.plusPlusAssignOperation (var_elsifPartInstruction_10041  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 362)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 364)) ;
    GGS_LocatedString var_elseLabel_10202 ;
    switch (select_baseline_5F_syntax_22 (inCompiler)) {
    case 1: {
      var_elseLabel_10202 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 367)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elseLabel_10202 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 369)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elseLabel_10202.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_elseLabel_10202.readProperty_location (), GGS_String ("'else' label does not match 'if' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 372)), fixItArray7  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 372)) ;
      }
    }
    nt_baseline_5F_instruction_5F_list_ (var_elseInstructionList_9519, ioArgument_ioLabelMap, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfElsePartLocation_10602 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 377)) ;
  outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_structured_5F_if::init_21__21__21__21__21_ (var_instructionLocation_9330, var_structured_5F_if_5F_condition_9417, var_thenInstructionList_9478, var_elseInstructionList_9519, var_endOfElsePartLocation_10602, inCompiler COMMA_HERE) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_simple_5F_instruction_i5_ (GGS_Baseline_5F_instruction & outArgument_outInstruction,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_23 (inCompiler)) {
  case 1: {
    GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_10994 ;
    switch (select_baseline_5F_syntax_24 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 392)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_addwf (SOURCE_FILE ("baseline_syntax.galgas4", 393)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 395)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_andwf (SOURCE_FILE ("baseline_syntax.galgas4", 396)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 398)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_comf (SOURCE_FILE ("baseline_syntax.galgas4", 399)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 401)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_decf (SOURCE_FILE ("baseline_syntax.galgas4", 402)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 404)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_incf (SOURCE_FILE ("baseline_syntax.galgas4", 405)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 407)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_iorwf (SOURCE_FILE ("baseline_syntax.galgas4", 408)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 410)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("baseline_syntax.galgas4", 411)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 413)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_rlf (SOURCE_FILE ("baseline_syntax.galgas4", 414)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 416)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_rrf (SOURCE_FILE ("baseline_syntax.galgas4", 417)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 419)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_subwf (SOURCE_FILE ("baseline_syntax.galgas4", 420)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 422)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("baseline_syntax.galgas4", 423)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 425)) ;
      var_baseCode_10994 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_xorwf (SOURCE_FILE ("baseline_syntax.galgas4", 426)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_11583 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 428)) ;
    GGS_RegisterExpression var_registerExpression_11648 ;
    nt_register_5F_parsing_ (var_registerExpression_11648, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_11699 ;
    nt_optional_5F_w_5F_as_5F_dest_ (var_w_5F_isdestination_11699, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_11583, var_baseCode_10994, var_registerExpression_11648, var_w_5F_isdestination_11699, inCompiler COMMA_HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Bool test_1 = GGS_Bool (ComparisonKind::equal, var_baseCode_10994.objectCompare (GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("baseline_syntax.galgas4", 438)))) ;
      if (GalgasBool::boolTrue == test_1.boolEnum ()) {
        test_1 = var_w_5F_isdestination_11699.operator_not (SOURCE_FILE ("baseline_syntax.galgas4", 438)) ;
      }
      test_0 = test_1.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticWarning (var_instructionLocation_11583, GGS_String ("This instruction does not move data, it only sets flags. Use 'movf *, reg' instead of 'movf reg' to suppress this warning"), fixItArray2  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 439)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 443)) ;
    GGS_Location var_instructionLocation_12192 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 444)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 445)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 446)) ;
    GGS_RegisterExpression var_registerName_12276 ;
    nt_register_5F_parsing_ (var_registerName_12276, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_12192, GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("baseline_syntax.galgas4", 450)), var_registerName_12276, GGS_Bool (false), inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code var_fainstruction_12452 ;
    switch (select_baseline_5F_syntax_25 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 457)) ;
      var_fainstruction_12452 = GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("baseline_syntax.galgas4", 458)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 460)) ;
      var_fainstruction_12452 = GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("baseline_syntax.galgas4", 461)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_12685 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 463)) ;
    GGS_RegisterExpression var_registerExpression_12761 ;
    nt_register_5F_parsing_ (var_registerExpression_12761, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_F::init_21__21__21_ (var_instructionLocation_12685, var_fainstruction_12452, var_registerExpression_12761, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_Baseline_5F_bit_5F_oriented_5F_op var_bitOrientedOp_12914 ;
    switch (select_baseline_5F_syntax_26 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 472)) ;
      var_bitOrientedOp_12914 = GGS_Baseline_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("baseline_syntax.galgas4", 472)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 474)) ;
      var_bitOrientedOp_12914 = GGS_Baseline_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("baseline_syntax.galgas4", 474)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_13109 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 476)) ;
    GGS_RegisterExpression var_registerExpression_13185 ;
    nt_register_5F_parsing_ (var_registerExpression_13185, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 478)) ;
    GGS_BitNumberExpression var_bitNumberExpression_13244 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_13244, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_FB::init_21__21__21__21_ (var_instructionLocation_13109, var_bitOrientedOp_12914, var_registerExpression_13185, var_bitNumberExpression_13244, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 486)) ;
    GGS_Location var_instructionLocation_13437 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 487)) ;
    GGS_LocatedString var_targetLabelName_13507 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 488)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_GOTO::init_21__21_ (var_instructionLocation_13437, var_targetLabelName_13507, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 493)) ;
    GGS_Location var_instructionLocation_13686 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 494)) ;
    GGS_LocatedString var_targetLabelName_13756 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 495)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_CALL::init_21__21_ (var_instructionLocation_13686, var_targetLabelName_13756, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 500)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 501)), GGS_Baseline_5F_WO_5F_OPERAND_5F_group::class_func_clrw (SOURCE_FILE ("baseline_syntax.galgas4", 501)), inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 503)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 504)), GGS_Baseline_5F_WO_5F_OPERAND_5F_group::class_func_clrwdt (SOURCE_FILE ("baseline_syntax.galgas4", 504)), inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 506)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 507)), GGS_Baseline_5F_WO_5F_OPERAND_5F_group::class_func_nop (SOURCE_FILE ("baseline_syntax.galgas4", 507)), inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_option COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 509)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 510)), GGS_Baseline_5F_WO_5F_OPERAND_5F_group::class_func_option_5F_ (SOURCE_FILE ("baseline_syntax.galgas4", 510)), inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 512)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 513)), GGS_Baseline_5F_WO_5F_OPERAND_5F_group::class_func_sleep (SOURCE_FILE ("baseline_syntax.galgas4", 513)), inCompiler COMMA_HERE) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tris COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 515)) ;
    GGS_LocatedString var_operand_14554 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 516)) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_TRIS::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 517)), var_operand_14554, inCompiler COMMA_HERE) ;
  } break ;
  case 13: {
    GGS_Baseline_5F_literal_5F_instruction_5F_opcode var_literalInstruction_14665 ;
    switch (select_baseline_5F_syntax_27 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 521)) ;
      var_literalInstruction_14665 = GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_andlw (SOURCE_FILE ("baseline_syntax.galgas4", 521)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 523)) ;
      var_literalInstruction_14665 = GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_iorlw (SOURCE_FILE ("baseline_syntax.galgas4", 523)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 525)) ;
      var_literalInstruction_14665 = GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_syntax.galgas4", 525)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 527)) ;
      var_literalInstruction_14665 = GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_xorlw (SOURCE_FILE ("baseline_syntax.galgas4", 527)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_15090 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 529)) ;
    GGS_ImmediatExpression var_expression_15170 ;
    nt_immediate_5F_expression_ (var_expression_15170, inCompiler) ;
    outArgument_outInstruction = GGS_Baseline_5F_instruction_5F_literalOperation::init_21__21__21_ (var_instructionLocation_15090, var_literalInstruction_14665, var_expression_15170, inCompiler COMMA_HERE) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_ (GGS_Baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 542)) ;
  GGS_Baseline_5F_conditionExpression var_condition_15507 ;
  nt_baseline_5F_condition_5F_factor_ (var_condition_15507, inCompiler) ;
  outArgument_outCondition = GGS_Baseline_5F_negateCondition::init_21_ (var_condition_15507, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i6_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 542)) ;
  nt_baseline_5F_condition_5F_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_ (GGS_Baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_baseline_5F_condition_5F_expression_ (outArgument_outCondition, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_baseline_5F_condition_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_factor_i8_ (GGS_Baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  switch (select_baseline_5F_syntax_28 (inCompiler)) {
  case 1: {
    GGS_Bool var_isIncrement_15931 ;
    switch (select_baseline_5F_syntax_29 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 561)) ;
      var_isIncrement_15931 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 563)) ;
      var_isIncrement_15931 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_16074 ;
    nt_register_5F_parsing_ (var_registerExpression_16074, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_16102 ;
    switch (select_baseline_5F_syntax_30 (inCompiler)) {
    case 1: {
      var_w_5F_isdestination_16102 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 570)) ;
      var_w_5F_isdestination_16102 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_conditionString_16245 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 572)) ;
    GGS_String var_condition_16286 = var_conditionString_16245.readProperty_string ().getter_uppercased (SOURCE_FILE ("baseline_syntax.galgas4", 573)) ;
    GGS_Bool var_branchIfZero_16349 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_condition_16286.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_branchIfZero_16349 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::equal, var_condition_16286.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          var_branchIfZero_16349 = GGS_Bool (false) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_conditionString_16245.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_16245.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)).add_operation (GGS_String ("' condition; valid ones are: 'z' and 'nz'"), inCompiler COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)), fixItArray2  COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 580)) ;
        var_branchIfZero_16349.drop () ; // Release error dropped variable
      }
    }
    outArgument_outCondition = GGS_Baseline_5F_incDecRegisterInCondition::init_21__21__21__21_ (var_registerExpression_16074, var_isIncrement_15931, var_w_5F_isdestination_16102, var_branchIfZero_16349, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_RegisterExpression var_registerExpression_16815 ;
    nt_register_5F_parsing_ (var_registerExpression_16815, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 591)) ;
    GGS_BitNumberExpression var_bitNumberExpression_16874 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_16874, inCompiler) ;
    outArgument_outCondition = GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::init_21__21_ (var_registerExpression_16815, var_bitNumberExpression_16874, inCompiler COMMA_HERE) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_expression_i9_ (GGS_Baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 604)) ;
  nt_baseline_5F_condition_5F_term_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_31 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 608)) ;
      GGS_Baseline_5F_conditionExpression var_c_17285 ;
      nt_baseline_5F_condition_5F_term_ (var_c_17285, inCompiler) ;
      GGS_Baseline_5F_conditionExpression var_rc_17296 = GGS_Baseline_5F_negateCondition::init_21_ (var_c_17285, inCompiler COMMA_HERE) ;
      GGS_Baseline_5F_conditionExpression var_lc_17370 = GGS_Baseline_5F_negateCondition::init_21_ (outArgument_outCondition, inCompiler COMMA_HERE) ;
      outArgument_outCondition = GGS_Baseline_5F_negateCondition::init_21_ (GGS_Baseline_5F_andCondition::init_21__21_ (var_lc_17370, var_rc_17296, inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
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

void cParser_baseline_5F_syntax::rule_baseline_5F_syntax_baseline_5F_condition_5F_term_i10_ (GGS_Baseline_5F_conditionExpression & outArgument_outCondition,
                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_baseline_5F_condition_5F_factor_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_baseline_5F_syntax_32 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("baseline_syntax.galgas4", 624)) ;
      GGS_Baseline_5F_conditionExpression var_c_17791 ;
      nt_baseline_5F_condition_5F_factor_ (var_c_17791, inCompiler) ;
      outArgument_outCondition = GGS_Baseline_5F_andCondition::init_21__21_ (outArgument_outCondition, var_c_17791, inCompiler COMMA_HERE) ;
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

void cParser_communs::rule_communs_configuration_5F_definition_i0_ (GGS__5B_ConfigDefinition_5D_ & ioArgument_ioConfigDefinitionList,
                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("communs.galgas4", 6)) ;
  GGS_Location var_defLocation_199 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 7)) ;
  GGS__5B_ConfigSetting_5D_ var_settingList_233 = GGS__5B_ConfigSetting_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 9)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_0 (inCompiler) == 2) {
      GGS_LocatedString var_settingName_312 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 12)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 13)) ;
      GGS_LocatedString var_settingValue_357 ;
      switch (select_communs_1 (inCompiler)) {
      case 1: {
        var_settingValue_357 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 16)) ;
      } break ;
      case 2: {
        var_settingValue_357 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("communs.galgas4", 18)) ;
      } break ;
      default:
        break ;
      }
      var_settingList_233.plusPlusAssignOperation (GGS_ConfigSetting::init_21__21_ (var_settingName_312, var_settingValue_357, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 20)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 22)) ;
  ioArgument_ioConfigDefinitionList.plusPlusAssignOperation (GGS_ConfigDefinition::init_21__21_ (var_defLocation_199, var_settingList_233, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 23)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_configuration_5F_definition_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_configuration COMMA_SOURCE_FILE ("communs.galgas4", 6)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 9)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_0 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 12)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 13)) ;
      switch (select_communs_1 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 16)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("communs.galgas4", 18)) ;
      } break ;
      default:
        break ;
      }
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 22)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_declaration_5F_in_5F_ram_i1_ (GGS_DeclarationInRam & outArgument_outDeclaration,
                                                                 Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outDeclaration.drop () ; // Release 'out' argument
  GGS_RegisterProtection var_protection_738 ;
  switch (select_communs_2 (inCompiler)) {
  case 1: {
    var_protection_738 = GGS_RegisterProtection::class_func_publicRegister (SOURCE_FILE ("communs.galgas4", 31)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_protected COMMA_SOURCE_FILE ("communs.galgas4", 33)) ;
    var_protection_738 = GGS_RegisterProtection::class_func_protectedRegister (SOURCE_FILE ("communs.galgas4", 34)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_private COMMA_SOURCE_FILE ("communs.galgas4", 36)) ;
    var_protection_738 = GGS_RegisterProtection::class_func_privateRegister (SOURCE_FILE ("communs.galgas4", 37)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("communs.galgas4", 39)) ;
  GGS_LocatedString var_name_958 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 40)) ;
  GGS_ImmediatExpression var_sizeExpression_1017 ;
  switch (select_communs_3 (inCompiler)) {
  case 1: {
    var_sizeExpression_1017 = GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 43)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 45)) ;
    nt_immediate_5F_expression_ (var_sizeExpression_1017, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 47)) ;
  } break ;
  default:
    break ;
  }
  GGS_BitSliceTable var_bitSliceTable_1192 = GGS_BitSliceTable::init (HERE) ;
  GGS_String var_bitDefinitionString_1231 ;
  switch (select_communs_4 (inCompiler)) {
  case 1: {
    var_bitDefinitionString_1231 = GGS_String::makeEmptyString () ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 54)) ;
    var_bitDefinitionString_1231 = GGS_String (" <") ;
    GGS_S_33__32_ var_sliceIndex_1350 = GGS_S_33__32_ (int32_t (8L)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_communs_6 (inCompiler)) {
      case 1: {
        GGS_U_33__32_ var_sliceWidth_1406 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool repeatFlag_1 = true ;
        while (repeatFlag_1) {
          GGS_U_33__32_ var_sliceBase_1475 = GGS_U_33__32_ (uint32_t (0U)) ;
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::greaterOrEqual, var_sliceIndex_1350.objectCompare (GGS_S_33__32_ (int32_t (0L)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              var_sliceBase_1475 = var_sliceIndex_1350.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 63)) ;
            }
          }
          GGS_LocatedString var_sliceName_1611 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 65)) ;
          switch (select_communs_8 (inCompiler)) {
          case 1: {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_1406.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_1406.objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("communs.galgas4", 67)).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (var_sliceName_1611.readProperty_location (), GGS_String ("a slice of 1 bit is expected for '").add_operation (var_sliceName_1611.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 68)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 68)), fixItArray4  COMMA_SOURCE_FILE ("communs.galgas4", 68)) ;
              }
            }
            var_sliceWidth_1406 = GGS_U_33__32_ (uint32_t (1U)) ;
            var_bitDefinitionString_1231.plusAssignOperation(var_sliceName_1611.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 71)) ;
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 73)) ;
            GGS_LocatedU_33__32_ var_sliceSize_1950 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 74)) ;
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_1406.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_sliceWidth_1406.objectCompare (var_sliceSize_1950.readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("communs.galgas4", 75)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (var_sliceName_1611.readProperty_location (), GGS_String ("a slice of ").add_operation (var_sliceWidth_1406.getter_string (SOURCE_FILE ("communs.galgas4", 76)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 76)).add_operation (GGS_String (" bits is expected for '"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 76)).add_operation (var_sliceName_1611.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 76)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 76)), fixItArray6  COMMA_SOURCE_FILE ("communs.galgas4", 76)) ;
              }
            }
            var_sliceWidth_1406 = var_sliceSize_1950.readProperty_u_33__32_ () ;
            var_sliceBase_1475 = var_sliceBase_1475.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 79)).subtract_operation (var_sliceSize_1950.readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 79)) ;
            var_bitDefinitionString_1231.plusAssignOperation(var_sliceName_1611.readProperty_string ().add_operation (GGS_String ("["), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 80)).add_operation (var_sliceSize_1950.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("communs.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 80)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 80)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 81)) ;
          } break ;
          default:
            break ;
          }
          GGS_U_33__32_ var_base_2394 = GGS_U_33__32_ (uint32_t (0U)) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::greaterOrEqual, var_sliceIndex_1350.objectCompare (var_sliceWidth_1406.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 84)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              var_base_2394 = var_sliceIndex_1350.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 85)).subtract_operation (var_sliceWidth_1406, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 85)) ;
            }
          }
          {
          var_bitSliceTable_1192.setter_insertKey (var_sliceName_1611, var_base_2394, var_sliceWidth_1406, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 87)) ;
          }
          if (select_communs_7 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 89)) ;
            var_bitDefinitionString_1231.plusAssignOperation(GGS_String ("/"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 90)) ;
          }else{
            repeatFlag_1 = false ;
          }
        }
        var_sliceIndex_1350 = var_sliceIndex_1350.subtract_operation (var_sliceWidth_1406.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 92)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 94)) ;
        var_bitDefinitionString_1231.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 95)) ;
        var_sliceIndex_1350.minusAssignOperation(GGS_S_33__32_ (int32_t (1L)), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 96)) ;
      } break ;
      case 3: {
        GGS_LocatedU_33__32_ var_bitCount_2822 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 98)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_Bool (ComparisonKind::equal, var_bitCount_2822.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticError (var_bitCount_2822.readProperty_location (), GGS_String ("the bit count should be > 0"), fixItArray9  COMMA_SOURCE_FILE ("communs.galgas4", 100)) ;
          }
        }
        UpEnumerator_Range enumerator_2975 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), var_bitCount_2822.readProperty_u_33__32_ ().subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 102)))) ;
        while (enumerator_2975.hasCurrentObject ()) {
          var_bitDefinitionString_1231.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 103)) ;
          enumerator_2975.gotoNextObject () ;
          if (enumerator_2975.hasCurrentObject ()) {
            var_bitDefinitionString_1231.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 104)) ;
          }
        }
        var_sliceIndex_1350 = var_sliceIndex_1350.subtract_operation (var_bitCount_2822.readProperty_u_33__32_ ().getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 106)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 106)) ;
      } break ;
      default:
        break ;
      }
      if (select_communs_5 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 109)) ;
        var_bitDefinitionString_1231.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 110)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::notEqual, var_sliceIndex_1350.objectCompare (GGS_S_33__32_ (int32_t (0L)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticError (var_name_958.readProperty_location (), GGS_String ("Incorrect bit definition for register '").add_operation (var_name_958.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 113)).add_operation (GGS_String ("': "), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 113)).add_operation (GGS_S_33__32_ (int32_t (8L)).subtract_operation (var_sliceIndex_1350, inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 113)).getter_string (SOURCE_FILE ("communs.galgas4", 113)), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 113)).add_operation (GGS_String (" bits (s) are defined, instead of 8"), inCompiler COMMA_SOURCE_FILE ("communs.galgas4", 113)), fixItArray11  COMMA_SOURCE_FILE ("communs.galgas4", 113)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 115)) ;
    var_bitDefinitionString_1231.plusAssignOperation(GGS_String (">"), inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 116)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outDeclaration = GGS_ByteDeclarationInRam::init_21__21__21__21__21_ (var_name_958, var_sizeExpression_1017, var_bitSliceTable_1192, var_bitDefinitionString_1231, var_protection_738, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_declaration_5F_in_5F_ram_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_communs_2 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_protected COMMA_SOURCE_FILE ("communs.galgas4", 33)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_private COMMA_SOURCE_FILE ("communs.galgas4", 36)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("communs.galgas4", 39)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 40)) ;
  switch (select_communs_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 45)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 47)) ;
  } break ;
  default:
    break ;
  }
  switch (select_communs_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 54)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_communs_6 (inCompiler)) {
      case 1: {
        bool repeatFlag_1 = true ;
        while (repeatFlag_1) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 65)) ;
          switch (select_communs_8 (inCompiler)) {
          case 1: {
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 73)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 74)) ;
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 81)) ;
          } break ;
          default:
            break ;
          }
          if (select_communs_7 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 89)) ;
          }else{
            repeatFlag_1 = false ;
          }
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 94)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 98)) ;
      } break ;
      default:
        break ;
      }
      if (select_communs_5 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 109)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 115)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_ram_5F_definition_i2_ (GGS__5B_RamDefinition_5D_ & ioArgument_ioRamDefinitionList,
                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("communs.galgas4", 126)) ;
  GGS_LocatedString var_bankName_3690 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 127)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 128)) ;
  GGS__5B_DeclarationInRam_5D_ var_declarationInRamList_3728 = GGS__5B_DeclarationInRam_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_9 (inCompiler) == 2) {
      GGS_DeclarationInRam var_declaration_3838 ;
      nt_declaration_5F_in_5F_ram_ (var_declaration_3838, inCompiler) ;
      var_declarationInRamList_3728.plusPlusAssignOperation (var_declaration_3838  COMMA_SOURCE_FILE ("communs.galgas4", 133)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioRamDefinitionList.plusPlusAssignOperation (GGS_RamDefinition::init_21__21_ (var_bankName_3690, var_declarationInRamList_3728, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 135)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 136)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_ram_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("communs.galgas4", 126)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 127)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("communs.galgas4", 128)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_9 (inCompiler) == 2) {
      nt_declaration_5F_in_5F_ram_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("communs.galgas4", 136)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_constant_5F_definition_i3_ (GGS__5B_ConstantDefinition_5D_ & ioArgument_ioConstantDefinitionList,
                                                               Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_const COMMA_SOURCE_FILE ("communs.galgas4", 143)) ;
  GGS_LocatedString var_constantName_4139 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_constantDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 144)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 145)) ;
  GGS_ImmediatExpression var_expression_4256 ;
  nt_immediate_5F_expression_ (var_expression_4256, inCompiler) ;
  ioArgument_ioConstantDefinitionList.plusPlusAssignOperation (GGS_ConstantDefinition::init_21__21_ (var_constantName_4139, var_expression_4256, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 147)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_constant_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_const COMMA_SOURCE_FILE ("communs.galgas4", 143)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_constantDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 144)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 145)) ;
  nt_immediate_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_expression_i4_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_bitwise_5F_term_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_10 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("communs.galgas4", 156)) ;
      GGS_ImmediatExpression var_rightExpression_4579 ;
      nt_immediate_5F_bitwise_5F_term_ (var_rightExpression_4579, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatOr::init_21__21_ (outArgument_outExpression, var_rightExpression_4579, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5E_ COMMA_SOURCE_FILE ("communs.galgas4", 160)) ;
      GGS_ImmediatExpression var_rightExpression_4732 ;
      nt_immediate_5F_bitwise_5F_term_ (var_rightExpression_4732, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatXor::init_21__21_ (outArgument_outExpression, var_rightExpression_4732, inCompiler COMMA_HERE) ;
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
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("communs.galgas4", 156)) ;
      nt_immediate_5F_bitwise_5F_term_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5E_ COMMA_SOURCE_FILE ("communs.galgas4", 160)) ;
      nt_immediate_5F_bitwise_5F_term_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_term_i5_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                                     Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_bitwise_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_communs_11 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("communs.galgas4", 172)) ;
      GGS_ImmediatExpression var_rightExpression_5062 ;
      nt_immediate_5F_bitwise_5F_factor_ (var_rightExpression_5062, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatAnd::init_21__21_ (outArgument_outExpression, var_rightExpression_5062, inCompiler COMMA_HERE) ;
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
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("communs.galgas4", 172)) ;
      nt_immediate_5F_bitwise_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_bitwise_5F_factor_i6_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_term_ (outArgument_outExpression, inCompiler) ;
  switch (select_communs_12 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 184)) ;
    GGS_ImmediatExpression var_rightExpression_5371 ;
    nt_immediate_5F_term_ (var_rightExpression_5371, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5371, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 188)) ;
    GGS_ImmediatExpression var_rightExpression_5502 ;
    nt_immediate_5F_term_ (var_rightExpression_5502, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatNotEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5502, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 192)) ;
    GGS_ImmediatExpression var_rightExpression_5636 ;
    nt_immediate_5F_term_ (var_rightExpression_5636, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatGreaterOrEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5636, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 196)) ;
    GGS_ImmediatExpression var_rightExpression_5776 ;
    nt_immediate_5F_term_ (var_rightExpression_5776, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatLowerOrEqualTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5776, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 200)) ;
    GGS_ImmediatExpression var_rightExpression_5913 ;
    nt_immediate_5F_term_ (var_rightExpression_5913, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatGreaterTest::init_21__21_ (outArgument_outExpression, var_rightExpression_5913, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 204)) ;
    GGS_ImmediatExpression var_rightExpression_6045 ;
    nt_immediate_5F_term_ (var_rightExpression_6045, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatLowerTest::init_21__21_ (outArgument_outExpression, var_rightExpression_6045, inCompiler COMMA_HERE) ;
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
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 184)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 188)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 192)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("communs.galgas4", 196)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 200)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 204)) ;
    nt_immediate_5F_term_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_term_i7_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_13 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B_ COMMA_SOURCE_FILE ("communs.galgas4", 216)) ;
      GGS_ImmediatExpression var_rightExpression_6356 ;
      nt_immediate_5F_factor_ (var_rightExpression_6356, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatAdd::init_21__21_ (outArgument_outExpression, var_rightExpression_6356, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 220)) ;
      GGS_ImmediatExpression var_rightExpression_6485 ;
      nt_immediate_5F_factor_ (var_rightExpression_6485, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatSub::init_21__21_ (outArgument_outExpression, var_rightExpression_6485, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 224)) ;
      GGS_ImmediatExpression var_rightExpression_6615 ;
      nt_immediate_5F_factor_ (var_rightExpression_6615, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatLeftShift::init_21__21_ (outArgument_outExpression, var_rightExpression_6615, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 228)) ;
      GGS_ImmediatExpression var_rightExpression_6751 ;
      nt_immediate_5F_factor_ (var_rightExpression_6751, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatRightShift::init_21__21_ (outArgument_outExpression, var_rightExpression_6751, inCompiler COMMA_HERE) ;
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
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B_ COMMA_SOURCE_FILE ("communs.galgas4", 216)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 220)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3C_ COMMA_SOURCE_FILE ("communs.galgas4", 224)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3E_ COMMA_SOURCE_FILE ("communs.galgas4", 228)) ;
      nt_immediate_5F_factor_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_factor_i8_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                            Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_immediate_5F_primary_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_communs_14 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("communs.galgas4", 240)) ;
      GGS_ImmediatExpression var_rightExpression_7067 ;
      nt_immediate_5F_primary_ (var_rightExpression_7067, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatMul::init_21__21_ (outArgument_outExpression, var_rightExpression_7067, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__25_ COMMA_SOURCE_FILE ("communs.galgas4", 244)) ;
      GGS_ImmediatExpression var_rightExpression_7197 ;
      nt_immediate_5F_primary_ (var_rightExpression_7197, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatMod::init_21__21_ (outArgument_outExpression, var_rightExpression_7197, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 248)) ;
      GGS_ImmediatExpression var_rightExpression_7327 ;
      nt_immediate_5F_primary_ (var_rightExpression_7327, inCompiler) ;
      outArgument_outExpression = GGS_ImmediatDiv::init_21__21_ (outArgument_outExpression, var_rightExpression_7327, inCompiler COMMA_HERE) ;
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
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("communs.galgas4", 240)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__25_ COMMA_SOURCE_FILE ("communs.galgas4", 244)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2F_ COMMA_SOURCE_FILE ("communs.galgas4", 248)) ;
      nt_immediate_5F_primary_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_primary_i9_ (GGS_ImmediatExpression & outArgument_outExpression,
                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  switch (select_communs_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 259)) ;
    GGS_ImmediatExpression var_expression_7591 ;
    nt_immediate_5F_primary_ (var_expression_7591, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatNegate::init_21_ (var_expression_7591, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7E_ COMMA_SOURCE_FILE ("communs.galgas4", 263)) ;
    GGS_ImmediatExpression var_expression_7695 ;
    nt_immediate_5F_primary_ (var_expression_7695, inCompiler) ;
    outArgument_outExpression = GGS_ImmediatComplement::init_21_ (var_expression_7695, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_LocatedU_33__32_ var_constant_7785 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 267)) ;
    outArgument_outExpression = GGS_ImmediatInteger::init_21_ (var_constant_7785, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_LocatedChar var_literalCharValue_7886 = inCompiler->synthetizedAttribute_charValue () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_char COMMA_SOURCE_FILE ("communs.galgas4", 270)) ;
    outArgument_outExpression = GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (var_literalCharValue_7886.readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("communs.galgas4", 271)), var_literalCharValue_7886.readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    GGS_LocatedString var_registerName_8052 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 273)) ;
    GGS_ImmediatExpression var_offset_8113 ;
    GGS_Location var_endOfOffsetExpression_8149 ;
    switch (select_communs_16 (inCompiler)) {
    case 1: {
      var_offset_8113 = GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 277)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      var_endOfOffsetExpression_8149 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 278)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 280)) ;
      nt_immediate_5F_expression_ (var_offset_8113, inCompiler) ;
      var_endOfOffsetExpression_8149 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 282)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 283)) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_8393 = GGS_RegisterExpression::init_21__21__21_ (var_registerName_8052, var_offset_8113, var_endOfOffsetExpression_8149, inCompiler COMMA_HERE) ;
    outArgument_outExpression = GGS_ImmediatRegister::init_21_ (var_registerExpression_8393, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 292)) ;
    nt_immediate_5F_expression_ (outArgument_outExpression, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 294)) ;
  } break ;
  case 7: {
    GGS_LocatedString var_registerName_8655 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 296)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 297)) ;
    GGS__5B_ImmediatSliceExpression_5D_ var_sliceExpressionList_8701 = GGS__5B_ImmediatSliceExpression_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_sliceName_8788 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 300)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 301)) ;
      GGS_ImmediatExpression var_expression_8860 ;
      nt_immediate_5F_expression_ (var_expression_8860, inCompiler) ;
      var_sliceExpressionList_8701.plusPlusAssignOperation (GGS_ImmediatSliceExpression::init_21__21_ (var_sliceName_8788, var_expression_8860, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("communs.galgas4", 303)) ;
      if (select_communs_17 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 305)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 307)) ;
    outArgument_outExpression = GGS_ImmediatSlice::init_21__21_ (var_registerName_8655, var_sliceExpressionList_8701, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_immediate_5F_primary_i9_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_communs_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("communs.galgas4", 259)) ;
    nt_immediate_5F_primary_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7E_ COMMA_SOURCE_FILE ("communs.galgas4", 263)) ;
    nt_immediate_5F_primary_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 267)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_char COMMA_SOURCE_FILE ("communs.galgas4", 270)) ;
  } break ;
  case 5: {
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 273)) ;
    switch (select_communs_16 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 280)) ;
      nt_immediate_5F_expression_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 283)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 292)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 294)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 296)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 297)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 300)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("communs.galgas4", 301)) ;
      nt_immediate_5F_expression_indexing (inCompiler) ;
      if (select_communs_17 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 305)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 307)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_register_5F_parsing_i10_ (GGS_RegisterExpression & outArgument_outRegisterExpression,
                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outRegisterExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_registerName_9193 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 315)) ;
  GGS_ImmediatExpression var_offset_9252 ;
  GGS_Location var_endOfOffsetExpression_9286 ;
  switch (select_communs_18 (inCompiler)) {
  case 1: {
    var_offset_9252 = GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 319)), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    var_endOfOffsetExpression_9286 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 320)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 322)) ;
    nt_immediate_5F_expression_ (var_offset_9252, inCompiler) ;
    var_endOfOffsetExpression_9286 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 324)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 325)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outRegisterExpression = GGS_RegisterExpression::init_21__21__21_ (var_registerName_9193, var_offset_9252, var_endOfOffsetExpression_9286, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_register_5F_parsing_i10_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_variableUse, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 315)) ;
  switch (select_communs_18 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 322)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 325)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i11_ (GGS_BitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  GGS_LocatedString var_bitNumberLabel_9759 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 337)) ;
  GGS_LocatedU_33__32_ var_bitIndex_9797 ;
  switch (select_communs_19 (inCompiler)) {
  case 1: {
    var_bitIndex_9797 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 340)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 342)) ;
    var_bitIndex_9797 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 343)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 344)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outBitNumber = GGS_BitNumberLabelValue::init_21__21_ (var_bitNumberLabel_9759, var_bitIndex_9797, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i11_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("communs.galgas4", 337)) ;
  switch (select_communs_19 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("communs.galgas4", 342)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 343)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("communs.galgas4", 344)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i12_ (GGS_BitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  GGS_LocatedU_33__32_ var_bitIndex_10137 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 352)) ;
  outArgument_outBitNumber = GGS_BitNumberLiteralValue::init_21_ (var_bitIndex_10137, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i12_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("communs.galgas4", 352)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i13_ (GGS_BitNumberExpression & outArgument_outBitNumber,
                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBitNumber.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 359)) ;
  GGS_ImmediatExpression var_bitNumberExpression_10361 ;
  nt_immediate_5F_expression_ (var_bitNumberExpression_10361, inCompiler) ;
  GGS_Location var_endOfExpression_10388 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("communs.galgas4", 361)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 362)) ;
  outArgument_outBitNumber = GGS_BitNumberLiteralExpression::init_21__21_ (var_bitNumberExpression_10361, var_endOfExpression_10388, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_bit_5F_number_5F_parsing_i13_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("communs.galgas4", 359)) ;
  nt_immediate_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("communs.galgas4", 362)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_communs::rule_communs_optional_5F_w_5F_as_5F_dest_i14_ (GGS_Bool & outArgument_out_5F_W_5F_isDestination,
                                                                     Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_out_5F_W_5F_isDestination.drop () ; // Release 'out' argument
  switch (select_communs_20 (inCompiler)) {
  case 1: {
    outArgument_out_5F_W_5F_isDestination = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 372)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("communs.galgas4", 373)) ;
    outArgument_out_5F_W_5F_isDestination = GGS_Bool (true) ;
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
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("communs.galgas4", 372)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("communs.galgas4", 373)) ;
  } break ;
  default:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc RegisterExpression.resolveBaselineAccess
//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::method_resolveBaselineAccess (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                            GGS_Baseline_5F_intermediate_5F_registerExpression & outArgument_outIntermediateRegisterDescription,
                                                            GGS_BitSliceTable & outArgument_outBitSliceTable,
                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_offset_794 ;
  const GGS_RegisterExpression temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_794, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 19)) ;
  const GGS_RegisterExpression temp_1 = this ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_1.readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 20)) ;
  const GGS_RegisterExpression temp_2 = this ;
  GGS_String var_assemblyString_903 = temp_2.readProperty_mRegisterName ().readProperty_string () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_offset_794.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_assemblyString_903.plusAssignOperation(GGS_String (" + ").add_operation (var_offset_794.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 24)).getter_hexString (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 24)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 24)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 24)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_1121 ;
  GGS_RegisterProtection var_protection_1190 ;
  const GGS_RegisterExpression temp_4 = this ;
  GGS_U_33__32_ joker_1146 ; // Joker input parameter
  GGS_String joker_1177 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_4.readProperty_mRegisterName (), var_registerAddressList_1121, joker_1146, outArgument_outBitSliceTable, joker_1177, var_protection_1190, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 27)) ;
  const GGS_RegisterExpression temp_5 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_5.readProperty_mRegisterName (), GGS_Bool (true), var_protection_1190, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 35)) ;
  GGS_U_33__32_ var_registerAddress_1333 = GGS_U_33__32_ (uint32_t (0U)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterThan, var_registerAddressList_1121.getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 38)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GGS_Bool var_found_1407 = GGS_Bool (false) ;
      UpEnumerator__5B_U_33__32__5D_ enumerator_1441 (var_registerAddressList_1121) ;
      bool bool_7 = var_found_1407.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 40)).isValidAndTrue () ;
      if (enumerator_1441.hasCurrentObject () && bool_7) {
        while (enumerator_1441.hasCurrentObject () && bool_7) {
          var_registerAddress_1333 = enumerator_1441.current (HERE) ;
          var_found_1407 = GGS_Bool (ComparisonKind::lowerOrEqual, enumerator_1441.current (HERE).objectCompare (GGS_U_33__32_ (uint32_t (31U)))) ;
          enumerator_1441.gotoNextObject () ;
          if (enumerator_1441.hasCurrentObject ()) {
            bool_7 = var_found_1407.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 40)).isValidAndTrue () ;
          }
        }
      }
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_found_1407.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 44)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_RegisterExpression temp_9 = this ;
          GenericArray <FixItDescription> fixItArray10 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mRegisterName ().readProperty_location (), GGS_String ("the register cannot be accessed directly; use indirect addressing throught FSR register"), fixItArray10  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 45)) ;
        }
      }
    }
  }
  outArgument_outIntermediateRegisterDescription = GGS_Baseline_5F_intermediate_5F_registerExpression::init_21__21_ (var_assemblyString_903, var_registerAddress_1333.add_operation (var_offset_794.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 51)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 51)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_resolveBaselineAccess (cPtr_RegisterExpression * inObject,
                                                const GGS_RegisterTable constin_inRegisterTable,
                                                const GGS_ConstantMap constin_inConstantMap,
                                                GGS_Baseline_5F_intermediate_5F_registerExpression & out_outIntermediateRegisterDescription,
                                                GGS_BitSliceTable & out_outBitSliceTable,
                                                GGS_StringSet & io_ioUsedRegisters,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  out_outIntermediateRegisterDescription.drop () ;
  out_outBitSliceTable.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_RegisterExpression) ;
    inObject->method_resolveBaselineAccess (constin_inRegisterTable, constin_inConstantMap, out_outIntermediateRegisterDescription, out_outBitSliceTable, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block::GGS_Ipic_31__38_Block (void) :
mProperty_mAddress (),
mProperty_mLabel (),
mProperty_mInstructionList (),
mProperty_mTerminator (),
mProperty_mTerminatorMin (),
mProperty_mTerminatorMax () {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block::GGS_Ipic_31__38_Block (const GGS_Ipic_31__38_Block & inSource) :
mProperty_mAddress (inSource.mProperty_mAddress),
mProperty_mLabel (inSource.mProperty_mLabel),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mTerminator (inSource.mProperty_mTerminator),
mProperty_mTerminatorMin (inSource.mProperty_mTerminatorMin),
mProperty_mTerminatorMax (inSource.mProperty_mTerminatorMax) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block & GGS_Ipic_31__38_Block::operator = (const GGS_Ipic_31__38_Block & inSource) {
  mProperty_mAddress = inSource.mProperty_mAddress ;
  mProperty_mLabel = inSource.mProperty_mLabel ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mTerminator = inSource.mProperty_mTerminator ;
  mProperty_mTerminatorMin = inSource.mProperty_mTerminatorMin ;
  mProperty_mTerminatorMax = inSource.mProperty_mTerminatorMax ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Ipic_31__38_Block GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (const GGS_U_33__32_ & in_mAddress,
                                                                           const GGS_LocatedString & in_mLabel,
                                                                           const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mInstructionList,
                                                                           const GGS_Ipic_31__38_AbstractBlockTerminator & in_mTerminator,
                                                                           const GGS_U_33__32_ & in_mTerminatorMin,
                                                                           const GGS_U_33__32_ & in_mTerminatorMax,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_Block result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAddress = in_mAddress ;
  result.mProperty_mLabel = in_mLabel ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mTerminator = in_mTerminator ;
  result.mProperty_mTerminatorMin = in_mTerminatorMin ;
  result.mProperty_mTerminatorMax = in_mTerminatorMax ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38_Block::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block::GGS_Ipic_31__38_Block (const GGS_U_33__32_ & inOperand0,
                                              const GGS_LocatedString & inOperand1,
                                              const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand2,
                                              const GGS_Ipic_31__38_AbstractBlockTerminator & inOperand3,
                                              const GGS_U_33__32_ & inOperand4,
                                              const GGS_U_33__32_ & inOperand5) :
mProperty_mAddress (inOperand0),
mProperty_mLabel (inOperand1),
mProperty_mInstructionList (inOperand2),
mProperty_mTerminator (inOperand3),
mProperty_mTerminatorMin (inOperand4),
mProperty_mTerminatorMax (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Ipic_31__38_Block::isValid (void) const {
  return mProperty_mAddress.isValid () && mProperty_mLabel.isValid () && mProperty_mInstructionList.isValid () && mProperty_mTerminator.isValid () && mProperty_mTerminatorMin.isValid () && mProperty_mTerminatorMax.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38_Block::drop (void) {
  mProperty_mAddress.drop () ;
  mProperty_mLabel.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mTerminator.drop () ;
  mProperty_mTerminatorMin.drop () ;
  mProperty_mTerminatorMax.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38_Block::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Ipic18Block" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_buildCalledRoutineSetForStackComputations (GGS_StringSet & /* ioArgument__5F_ioRoutineCalledSet */,
                                                                                               Compiler * /* inCompiler */
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildCalledRoutineSetForStackComputations (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                                    GGS_StringSet & io__5F_ioRoutineCalledSet,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_buildCalledRoutineSetForStackComputations (io__5F_ioRoutineCalledSet, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.computeDuration
//--------------------------------------------------------------------------------------------------

void extensionMethod_computeDuration (const GGS_Ipic_31__38_Block inObject,
                                      GGS_BlockDurationMap & ioArgument_ioExploredBlockMap,
                                      const GGS_String constinArgument_inNextLabel,
                                      GGS_Ipic_31__38_Block & outArgument_outNewBlock,
                                      GGS_Bool & ioArgument_ioContinue,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNewBlock.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38_Block temp_1 = inObject ;
    const GGS_Ipic_31__38_Block temp_2 = inObject ;
    test_0 = GGS_Bool (ComparisonKind::lowerOrEqual, temp_1.readProperty_mTerminatorMin ().objectCompare (temp_2.readProperty_mTerminatorMax ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Ipic_31__38_Block temp_3 = inObject ;
      outArgument_outNewBlock = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_terminatorMin_21420 ;
    GGS_U_33__32_ var_terminatorMax_21440 ;
    const GGS_Ipic_31__38_Block temp_4 = inObject ;
    callExtensionMethod_terminatorMinMaxDuration ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_4.readProperty_mTerminator ().ptr (), ioArgument_ioExploredBlockMap, constinArgument_inNextLabel, var_terminatorMin_21420, var_terminatorMax_21440, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 573)) ;
    GGS_U_33__32_ var_min_21463 = var_terminatorMin_21420 ;
    GGS_U_33__32_ var_max_21491 = var_terminatorMax_21440 ;
    GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_computedInstructionList_21519 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    GGS_Bool var_ok_21599 = GGS_Bool (ComparisonKind::lowerOrEqual, var_min_21463.objectCompare (var_max_21491)) ;
    const GGS_Ipic_31__38_Block temp_5 = inObject ;
    DownEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_21639 (temp_5.readProperty_mInstructionList ()) ;
    while (enumerator_21639.hasCurrentObject ()) {
      GGS_U_33__32_ var_instructionMin_21746 ;
      GGS_U_33__32_ var_instructionMax_21779 ;
      callExtensionMethod_minMaxDuration ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_21639.current (HERE).readProperty_mInstruction ().ptr (), ioArgument_ioExploredBlockMap, var_instructionMin_21746, var_instructionMax_21779, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 579)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_Bool test_7 = var_ok_21599 ;
        if (GalgasBool::boolTrue == test_7.boolEnum ()) {
          test_7 = GGS_Bool (ComparisonKind::lowerOrEqual, var_instructionMin_21746.objectCompare (var_instructionMax_21779)) ;
        }
        test_6 = test_7.boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_min_21463 = var_min_21463.add_operation (var_instructionMin_21746, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 585)) ;
          var_max_21491 = var_max_21491.add_operation (var_instructionMax_21779, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 586)) ;
          {
          var_computedInstructionList_21519.setter_insert (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (enumerator_21639.current (HERE).readProperty_mInstruction (), var_min_21463, var_max_21491, inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 587)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        var_ok_21599 = GGS_Bool (false) ;
        {
        var_computedInstructionList_21519.setter_insert (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (enumerator_21639.current (HERE).readProperty_mInstruction (), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 590)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 590)) ;
        }
      }
      enumerator_21639.gotoNextObject () ;
    }
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_ok_21599.boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_Ipic_31__38_Block temp_9 = inObject ;
        const GGS_Ipic_31__38_Block temp_10 = inObject ;
        const GGS_Ipic_31__38_Block temp_11 = inObject ;
        outArgument_outNewBlock = GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (temp_9.readProperty_mAddress (), temp_10.readProperty_mLabel (), var_computedInstructionList_21519, temp_11.readProperty_mTerminator (), var_terminatorMin_21420, var_terminatorMax_21440, inCompiler COMMA_HERE) ;
        ioArgument_ioContinue = GGS_Bool (true) ;
        {
        const GGS_Ipic_31__38_Block temp_12 = inObject ;
        ioArgument_ioExploredBlockMap.setter_insertKey (temp_12.readProperty_mLabel (), var_min_21463, var_max_21491, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 603)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      const GGS_Ipic_31__38_Block temp_13 = inObject ;
      outArgument_outNewBlock = temp_13 ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Pic_31__38_SimpleConstantCaseItem reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_SimpleConstantCaseItem::objectCompare (const GGS_Pic_31__38_SimpleConstantCaseItem & inOperand) const {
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

GGS_Pic_31__38_SimpleConstantCaseItem::GGS_Pic_31__38_SimpleConstantCaseItem (void) :
GGS_Pic_31__38_AbstractCaseItem () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_SimpleConstantCaseItem GGS_Pic_31__38_SimpleConstantCaseItem::
init_21__21_ (const GGS_ImmediatExpression & in_mCaseExpression,
              const GGS_Location & in_mCaseExpressionLocation,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_SimpleConstantCaseItem * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_SimpleConstantCaseItem (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_SimpleConstantCaseItem_init_21__21_ (in_mCaseExpression, in_mCaseExpressionLocation, inCompiler) ;
  const GGS_Pic_31__38_SimpleConstantCaseItem result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_SimpleConstantCaseItem::
Pic_31__38_SimpleConstantCaseItem_init_21__21_ (const GGS_ImmediatExpression & in_mCaseExpression,
                                                const GGS_Location & in_mCaseExpressionLocation,
                                                Compiler * /* inCompiler */) {
  mProperty_mCaseExpression = in_mCaseExpression ;
  mProperty_mCaseExpressionLocation = in_mCaseExpressionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SimpleConstantCaseItem::GGS_Pic_31__38_SimpleConstantCaseItem (const cPtr_Pic_31__38_SimpleConstantCaseItem * inSourcePtr) :
GGS_Pic_31__38_AbstractCaseItem (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_SimpleConstantCaseItem) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_SimpleConstantCaseItem::readProperty_mCaseExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_SimpleConstantCaseItem * p = (cPtr_Pic_31__38_SimpleConstantCaseItem *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_SimpleConstantCaseItem) ;
    return p->mProperty_mCaseExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_SimpleConstantCaseItem::readProperty_mCaseExpressionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_SimpleConstantCaseItem * p = (cPtr_Pic_31__38_SimpleConstantCaseItem *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_SimpleConstantCaseItem) ;
    return p->mProperty_mCaseExpressionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18SimpleConstantCaseItem class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_SimpleConstantCaseItem::cPtr_Pic_31__38_SimpleConstantCaseItem (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_AbstractCaseItem (inCompiler COMMA_THERE),
mProperty_mCaseExpression (),
mProperty_mCaseExpressionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_SimpleConstantCaseItem::cPtr_Pic_31__38_SimpleConstantCaseItem (const GGS_ImmediatExpression & in_mCaseExpression,
                                                                                const GGS_Location & in_mCaseExpressionLocation,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_AbstractCaseItem (inCompiler COMMA_THERE),
mProperty_mCaseExpression (),
mProperty_mCaseExpressionLocation () {
  mProperty_mCaseExpression = in_mCaseExpression ;
  mProperty_mCaseExpressionLocation = in_mCaseExpressionLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_SimpleConstantCaseItem::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_SimpleConstantCaseItem (mProperty_mCaseExpression, mProperty_mCaseExpressionLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.display
//--------------------------------------------------------------------------------------------------

void extensionMethod_display (const GGS_Ipic_31__38_Block inObject,
                              const GGS_String constinArgument_inNextBlockLabel,
                              GGS_String & ioArgument_ioListFileContents,
                              Compiler * inCompiler
                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("LABEL ").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 10)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 10)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Ipic_31__38_Block temp_2 = inObject ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_display_block_list.galgas4", 11)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Ipic_31__38_Block temp_3 = inObject ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", ORG ").add_operation (temp_3.readProperty_mAddress ().getter_hexString (SOURCE_FILE ("ipic18_display_block_list.galgas4", 12)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 12)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 12)) ;
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (":\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 14)) ;
  const GGS_Ipic_31__38_Block temp_4 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_496 (temp_4.readProperty_mInstructionList ()) ;
  while (enumerator_496.hasCurrentObject ()) {
    GGS__5B_String_5D_ var_d_524 = callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_496.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 17)) ;
    UpEnumerator__5B_String_5D_ enumerator_591 (var_d_524) ;
    while (enumerator_591.hasCurrentObject ()) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_591.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 19)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 19)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 19)) ;
      enumerator_591.gotoNextObject () ;
    }
    enumerator_496.gotoNextObject () ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  "), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 23)) ;
  const GGS_Ipic_31__38_Block temp_5 = inObject ;
  ioArgument_ioListFileContents.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_5.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 24)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 24)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 25)) ;
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Ipic18AbstractBlockTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_terminatorDisplay (const cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                  const GGS_String in_inNextBlockLabel,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_terminatorDisplay (in_inNextBlockLabel, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18SingleInstructionTerminator.duration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_duration (cPtr_Ipic_31__38_SingleInstructionTerminator * inObject,
                                   const GGS_BlockDurationMap constin__5F_inExploredBlockMap,
                                   const GGS_String constin__5F_inNextLabel,
                                   GGS_U_33__32_ & out_outMin,
                                   GGS_U_33__32_ & out_outMax,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outMin.drop () ;
  out_outMax.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SingleInstructionTerminator) ;
    inObject->method_duration (constin__5F_inExploredBlockMap, constin__5F_inNextLabel, out_outMin, out_outMax, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_JumpTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_JumpTerminator::objectCompare (const GGS_Ipic_31__38_JumpTerminator & inOperand) const {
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

GGS_Ipic_31__38_JumpTerminator::GGS_Ipic_31__38_JumpTerminator (void) :
GGS_Ipic_31__38_SingleInstructionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_JumpTerminator GGS_Ipic_31__38_JumpTerminator::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mLabel,
                  const GGS_JumpInstructionKind & in_mKind,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_JumpTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_JumpTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_JumpTerminator_init_21__21__21_ (in_mInstructionLocation, in_mLabel, in_mKind, inCompiler) ;
  const GGS_Ipic_31__38_JumpTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_JumpTerminator::
Ipic_31__38_JumpTerminator_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                             const GGS_LocatedString & in_mLabel,
                                             const GGS_JumpInstructionKind & in_mKind,
                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_JumpTerminator::GGS_Ipic_31__38_JumpTerminator (const cPtr_Ipic_31__38_JumpTerminator * inSourcePtr) :
GGS_Ipic_31__38_SingleInstructionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_JumpTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Ipic_31__38_JumpTerminator::readProperty_mLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Ipic_31__38_JumpTerminator * p = (cPtr_Ipic_31__38_JumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_JumpTerminator) ;
    return p->mProperty_mLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_Ipic_31__38_JumpTerminator::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_JumpInstructionKind () ;
  }else{
    cPtr_Ipic_31__38_JumpTerminator * p = (cPtr_Ipic_31__38_JumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_JumpTerminator) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18JumpTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_JumpTerminator::cPtr_Ipic_31__38_JumpTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_JumpTerminator::cPtr_Ipic_31__38_JumpTerminator (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_LocatedString & in_mLabel,
                                                                  const GGS_JumpInstructionKind & in_mKind,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_JumpTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_JumpTerminator (mProperty_mInstructionLocation, mProperty_mLabel, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_ConditionalJumpTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_ConditionalJumpTerminator::objectCompare (const GGS_Ipic_31__38_ConditionalJumpTerminator & inOperand) const {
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

GGS_Ipic_31__38_ConditionalJumpTerminator::GGS_Ipic_31__38_ConditionalJumpTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_ConditionalJumpTerminator GGS_Ipic_31__38_ConditionalJumpTerminator::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_Conditional_5F_branch & in_mConditionalBranch,
                              const GGS_LocatedString & in_mTargetLabelWhenTrue,
                              const GGS_ConditionalBranchMode & in_mBranchModeOnTrueLabel,
                              const GGS_LocatedString & in_mTargetLabelWhenFalse,
                              const GGS_ConditionalBranchMode & in_mBranchModeOnFalseLabel,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_ConditionalJumpTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_ConditionalJumpTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_ConditionalJumpTerminator_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mConditionalBranch, in_mTargetLabelWhenTrue, in_mBranchModeOnTrueLabel, in_mTargetLabelWhenFalse, in_mBranchModeOnFalseLabel, inCompiler) ;
  const GGS_Ipic_31__38_ConditionalJumpTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ConditionalJumpTerminator::
Ipic_31__38_ConditionalJumpTerminator_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_Conditional_5F_branch & in_mConditionalBranch,
                                                                    const GGS_LocatedString & in_mTargetLabelWhenTrue,
                                                                    const GGS_ConditionalBranchMode & in_mBranchModeOnTrueLabel,
                                                                    const GGS_LocatedString & in_mTargetLabelWhenFalse,
                                                                    const GGS_ConditionalBranchMode & in_mBranchModeOnFalseLabel,
                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConditionalBranch = in_mConditionalBranch ;
  mProperty_mTargetLabelWhenTrue = in_mTargetLabelWhenTrue ;
  mProperty_mBranchModeOnTrueLabel = in_mBranchModeOnTrueLabel ;
  mProperty_mTargetLabelWhenFalse = in_mTargetLabelWhenFalse ;
  mProperty_mBranchModeOnFalseLabel = in_mBranchModeOnFalseLabel ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_ConditionalJumpTerminator::GGS_Ipic_31__38_ConditionalJumpTerminator (const cPtr_Ipic_31__38_ConditionalJumpTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Ipic_31__38_ConditionalJumpTerminator::readProperty_mConditionalBranch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Conditional_5F_branch () ;
  }else{
    cPtr_Ipic_31__38_ConditionalJumpTerminator * p = (cPtr_Ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mConditionalBranch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Ipic_31__38_ConditionalJumpTerminator::readProperty_mTargetLabelWhenTrue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Ipic_31__38_ConditionalJumpTerminator * p = (cPtr_Ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mTargetLabelWhenTrue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode GGS_Ipic_31__38_ConditionalJumpTerminator::readProperty_mBranchModeOnTrueLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ConditionalBranchMode () ;
  }else{
    cPtr_Ipic_31__38_ConditionalJumpTerminator * p = (cPtr_Ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mBranchModeOnTrueLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Ipic_31__38_ConditionalJumpTerminator::readProperty_mTargetLabelWhenFalse (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Ipic_31__38_ConditionalJumpTerminator * p = (cPtr_Ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mTargetLabelWhenFalse ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode GGS_Ipic_31__38_ConditionalJumpTerminator::readProperty_mBranchModeOnFalseLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ConditionalBranchMode () ;
  }else{
    cPtr_Ipic_31__38_ConditionalJumpTerminator * p = (cPtr_Ipic_31__38_ConditionalJumpTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ConditionalJumpTerminator) ;
    return p->mProperty_mBranchModeOnFalseLabel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18ConditionalJumpTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ConditionalJumpTerminator::cPtr_Ipic_31__38_ConditionalJumpTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mConditionalBranch (),
mProperty_mTargetLabelWhenTrue (),
mProperty_mBranchModeOnTrueLabel (),
mProperty_mTargetLabelWhenFalse (),
mProperty_mBranchModeOnFalseLabel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ConditionalJumpTerminator::cPtr_Ipic_31__38_ConditionalJumpTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                        const GGS_Conditional_5F_branch & in_mConditionalBranch,
                                                                                        const GGS_LocatedString & in_mTargetLabelWhenTrue,
                                                                                        const GGS_ConditionalBranchMode & in_mBranchModeOnTrueLabel,
                                                                                        const GGS_LocatedString & in_mTargetLabelWhenFalse,
                                                                                        const GGS_ConditionalBranchMode & in_mBranchModeOnFalseLabel,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_Ipic_31__38_ConditionalJumpTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_ConditionalJumpTerminator (mProperty_mInstructionLocation, mProperty_mConditionalBranch, mProperty_mTargetLabelWhenTrue, mProperty_mBranchModeOnTrueLabel, mProperty_mTargetLabelWhenFalse, mProperty_mBranchModeOnFalseLabel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_RegisterComparisonTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_RegisterComparisonTerminator::objectCompare (const GGS_Pic_31__38_RegisterComparisonTerminator & inOperand) const {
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

GGS_Pic_31__38_RegisterComparisonTerminator::GGS_Pic_31__38_RegisterComparisonTerminator (void) :
GGS_Ipic_31__38_AbstractConditionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparisonTerminator GGS_Pic_31__38_RegisterComparisonTerminator::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                          const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                          const GGS_Ipic_31__38_RegisterComparison & in_mComparison,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_RegisterComparisonTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_RegisterComparisonTerminator (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_RegisterComparisonTerminator_init_21__21__21__21__21_ (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, in_mRegisterDescription, in_mComparison, inCompiler) ;
  const GGS_Pic_31__38_RegisterComparisonTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_RegisterComparisonTerminator::
Pic_31__38_RegisterComparisonTerminator_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                  const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                  const GGS_Ipic_31__38_RegisterComparison & in_mComparison,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparisonTerminator::GGS_Pic_31__38_RegisterComparisonTerminator (const cPtr_Pic_31__38_RegisterComparisonTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractConditionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_RegisterComparisonTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Pic_31__38_RegisterComparisonTerminator::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Pic_31__38_RegisterComparisonTerminator * p = (cPtr_Pic_31__38_RegisterComparisonTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_RegisterComparisonTerminator) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparisonTerminator::readProperty_mComparison (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38_RegisterComparison () ;
  }else{
    cPtr_Pic_31__38_RegisterComparisonTerminator * p = (cPtr_Pic_31__38_RegisterComparisonTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_RegisterComparisonTerminator) ;
    return p->mProperty_mComparison ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18RegisterComparisonTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_RegisterComparisonTerminator::cPtr_Pic_31__38_RegisterComparisonTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mComparison () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_RegisterComparisonTerminator::cPtr_Pic_31__38_RegisterComparisonTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                                            const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                                            const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                            const GGS_Ipic_31__38_RegisterComparison & in_mComparison,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mComparison () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_RegisterComparisonTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_RegisterComparisonTerminator (mProperty_mInstructionLocation, mProperty_mSingleInstructionTerminatorIfConditionTrue, mProperty_mSingleInstructionTerminatorIfConditionFalse, mProperty_mRegisterDescription, mProperty_mComparison, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_InstructionWithNoOperand reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_InstructionWithNoOperand::objectCompare (const GGS_Ipic_31__38_InstructionWithNoOperand & inOperand) const {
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

GGS_Ipic_31__38_InstructionWithNoOperand::GGS_Ipic_31__38_InstructionWithNoOperand (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_InstructionWithNoOperand GGS_Ipic_31__38_InstructionWithNoOperand::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_InstructionWithNoOperand * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_InstructionWithNoOperand (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_InstructionWithNoOperand_init_21__21_ (in_mInstructionLocation, in_mKind, inCompiler) ;
  const GGS_Ipic_31__38_InstructionWithNoOperand result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_InstructionWithNoOperand::
Ipic_31__38_InstructionWithNoOperand_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_InstructionWithNoOperand::GGS_Ipic_31__38_InstructionWithNoOperand (const cPtr_Ipic_31__38_InstructionWithNoOperand * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_InstructionWithNoOperand) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Ipic_31__38_InstructionWithNoOperand::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_InstructionWithNoOperandKind () ;
  }else{
    cPtr_Ipic_31__38_InstructionWithNoOperand * p = (cPtr_Ipic_31__38_InstructionWithNoOperand *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_InstructionWithNoOperand) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18InstructionWithNoOperand class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_InstructionWithNoOperand::cPtr_Ipic_31__38_InstructionWithNoOperand (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_InstructionWithNoOperand::cPtr_Ipic_31__38_InstructionWithNoOperand (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_InstructionWithNoOperand::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_InstructionWithNoOperand (mProperty_mInstructionLocation, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction_5F_FDA_5F_base_5F_code, in_mRegisterDescription, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::
Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                         const GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                         const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                         const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_FDA class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (const GGS_Location & in_mInstructionLocation,
                                                                                                                  const GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                  const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FDA (mProperty_mInstructionLocation, mProperty_mInstruction_5F_FDA_5F_base_5F_code, mProperty_mRegisterDescription, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                  const GGS_U_33__32_ & in_mLiteralValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (in_mInstructionLocation, in_mLiteralInstruction, in_mLiteralValue, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::
Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                                  const GGS_U_33__32_ & in_mLiteralValue,
                                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::readProperty_mLiteralInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Literal_5F_instruction_5F_opcode () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
    return p->mProperty_mLiteralInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::readProperty_mLiteralValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation) ;
    return p->mProperty_mLiteralValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mLiteralValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (const GGS_Location & in_mInstructionLocation,
                                                                                                                                            const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                                                                                            const GGS_U_33__32_ & in_mLiteralValue,
                                                                                                                                            Compiler * inCompiler
                                                                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mLiteralValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation (mProperty_mInstructionLocation, mProperty_mLiteralInstruction, mProperty_mLiteralValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Bit_5F_oriented_5F_op & in_mBitOrientedOp,
                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      const GGS_U_33__32_ & in_mBitNumber,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA_init_21__21__21__21_ (in_mInstructionLocation, in_mBitOrientedOp, in_mRegisterDescription, in_mBitNumber, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::
Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                         const GGS_Bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                         const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                         const GGS_U_33__32_ & in_mBitNumber,
                                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bit_5F_oriented_5F_op GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mBitOrientedOp (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bit_5F_oriented_5F_op () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mBitOrientedOp ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_FBA class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (const GGS_Location & in_mInstructionLocation,
                                                                                                                  const GGS_Bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                  const GGS_U_33__32_ & in_mBitNumber,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FBA (mProperty_mInstructionLocation, mProperty_mBitOrientedOp, mProperty_mRegisterDescription, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_TableAccessOption & in_mOption,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD_init_21__21_ (in_mInstructionLocation, in_mOption, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::
Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_TableAccessOption & in_mOption,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::readProperty_mOption (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TableAccessOption () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD) ;
    return p->mProperty_mOption ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_TBLRD class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mOption () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (const GGS_Location & in_mInstructionLocation,
                                                                                                                      const GGS_TableAccessOption & in_mOption,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOption () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD (mProperty_mInstructionLocation, mProperty_mOption, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc BranchOverflowMap.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (GGS_BranchOverflowMap & ioObject,
                                const GGS_String constinArgument_inKey,
                                const GGS_String constinArgument_inValue,
                                Compiler * inCompiler
                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BranchOverflowMap temp_0 = ioObject ;
  GGS__5B_String_5D_ var_aList_17232 = temp_0.readProperty_dictionary ().readSubscript__3F__3F_default (constinArgument_inKey, GGS__5B_String_5D_::init (HERE), inCompiler COMMA_HERE) ;
  var_aList_17232.plusPlusAssignOperation (constinArgument_inValue  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 442)) ;
  ioObject.mProperty_dictionary.writeSubscript__3F_ (constinArgument_inKey, var_aList_17232, inCompiler COMMA_HERE) ; 
}


//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.performRelativesResolution
//--------------------------------------------------------------------------------------------------

void extensionMethod_performRelativesResolution (const GGS_Ipic_31__38_Block inObject,
                                                 const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                 const GGS_String constinArgument_inNextBlockLabel,
                                                 const GGS_U_33__32_ constinArgument_inBlockStartAddress,
                                                 GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                 GGS_String & ioArgument_ioListFileContents,
                                                 GGS_Ipic_31__38_Block & outArgument_outModifiedBlock,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outModifiedBlock.drop () ; // Release 'out' argument
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_modifiedInstructionList_375 = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GGS_U_33__32_ var_address_450 = constinArgument_inBlockStartAddress ;
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_502 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_502.hasCurrentObject ()) {
    GGS_Ipic_31__38_SequentialInstruction var_modifiedInstruction_742 ;
    const GGS_Ipic_31__38_Block temp_1 = inObject ;
    callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_502.current (HERE).readProperty_mInstruction ().ptr (), var_address_450, temp_1.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedInstruction_742, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 17)) ;
    var_modifiedInstructionList_375.plusPlusAssignOperation (GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_modifiedInstruction_742, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 25)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 25)) ;
    var_address_450 = var_address_450.add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_502.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 26)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 26)) ;
    enumerator_502.gotoNextObject () ;
  }
  GGS_Ipic_31__38_AbstractBlockTerminator var_modifiedTerminator_1143 ;
  const GGS_Ipic_31__38_Block temp_2 = inObject ;
  const GGS_Ipic_31__38_Block temp_3 = inObject ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_2.readProperty_mTerminator ().ptr (), var_address_450, temp_3.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedTerminator_1143, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 29)) ;
  const GGS_Ipic_31__38_Block temp_4 = inObject ;
  const GGS_Ipic_31__38_Block temp_5 = inObject ;
  outArgument_outModifiedBlock = GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (temp_4.readProperty_mAddress (), temp_5.readProperty_mLabel (), var_modifiedInstructionList_375, var_modifiedTerminator_1143, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 44)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
}


//--------------------------------------------------------------------------------------------------
//  Extension Getter Ipic18Block.blockSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ extensionGetter_blockSize (const GGS_Ipic_31__38_Block & inObject,
                                         const GGS_String & constinArgument_inNextBlockLabel,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  result = callExtensionGetter_terminatorSize ((const cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_0.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 92)) ;
  const GGS_Ipic_31__38_Block temp_1 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_2721 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_2721.hasCurrentObject ()) {
    result = result.add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_2721.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 94)) ;
    enumerator_2721.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.relativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void extensionMethod_relativeBranchOverflow (const GGS_Ipic_31__38_Block inObject,
                                             const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                             const GGS_String constinArgument_inNextBlockLabel,
                                             const GGS_U_33__32_ constinArgument_inBlockStartAddress,
                                             GGS_BranchOverflowMap & ioArgument_ioOverflowMap,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_address_5929 = constinArgument_inBlockStartAddress ;
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_5981 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_5981.hasCurrentObject ()) {
    const GGS_Ipic_31__38_Block temp_1 = inObject ;
    callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_5981.current (HERE).readProperty_mInstruction ().ptr (), var_address_5929, temp_1.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 194)) ;
    var_address_5929 = var_address_5929.add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_5981.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 200)) ;
    enumerator_5981.gotoNextObject () ;
  }
  const GGS_Ipic_31__38_Block temp_2 = inObject ;
  const GGS_Ipic_31__38_Block temp_3 = inObject ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_2.readProperty_mTerminator ().ptr (), var_address_5929, temp_3.readProperty_mLabel ().readProperty_string (), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 203)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.generateCodeForBlock
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateCodeForBlock (const GGS_Ipic_31__38_Block inObject,
                                           const GGS_SymbolTableForRelativesResolution constinArgument_inSymbolTable,
                                           const GGS_Pic_31__38__5F_dataAddressMap constinArgument_inDataMap,
                                           const GGS_U_33__32_ constinArgument_inBlockAddress,
                                           const GGS_String constinArgument_inNextBlockLabel,
                                           GGS_String & ioArgument_ioListFileContents,
                                           GGS_String & ioArgument_ioAssemblyString,
                                           GGS_GeneratedCodeMap & ioArgument_ioGeneratedCodeMap,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Addr.  Code       Duration    Assembly                                           Intermediate Representation\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 97)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Ipic_31__38_Block temp_1 = inObject ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 99)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      GGS__5B_Code_5D_ temp_2 = GGS__5B_Code_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 102)) ;
      const GGS_Ipic_31__38_Block temp_3 = inObject ;
      temp_2.plusPlusAssignOperation (GGS_Code::init_21__21_ (temp_3.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 102)), GGS__5B_U_33__32__5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 102)) ;
      GGS__5B_String_5D_ temp_4 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 103)) ;
      const GGS_Ipic_31__38_Block temp_5 = inObject ;
      temp_4.plusPlusAssignOperation (GGS_String ("LABEL ").add_operation (temp_5.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 103))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 103)) ;
      routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (constinArgument_inBlockAddress, temp_2, temp_4, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 104)), GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 100)) ;
      }
      const GGS_Ipic_31__38_Block temp_6 = inObject ;
      ioArgument_ioAssemblyString.plusAssignOperation(temp_6.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 108)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 108)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS__5B_Code_5D_ var_cd_3370 = GGS__5B_Code_5D_::init (HERE) ;
    var_cd_3370.plusPlusAssignOperation (GGS_Code::init_21__21_ (GGS_String ("ORG ").add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 111)), GGS__5B_U_33__32__5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 111)) ;
    const GGS_Ipic_31__38_Block temp_7 = inObject ;
    var_cd_3370.plusPlusAssignOperation (GGS_Code::init_21__21_ (temp_7.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 112)), GGS__5B_U_33__32__5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 112)) ;
    {
    GGS__5B_String_5D_ temp_8 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 116)) ;
    const GGS_Ipic_31__38_Block temp_9 = inObject ;
    temp_8.plusPlusAssignOperation (GGS_String ("LABEL ").add_operation (temp_9.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 116)).add_operation (GGS_String (", ORG "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 116)).add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 116))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 116)) ;
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (constinArgument_inBlockAddress, var_cd_3370, temp_8, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 117)), GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 113)) ;
    }
    ioArgument_ioAssemblyString.plusAssignOperation(GGS_String ("    ORG ").add_operation (constinArgument_inBlockAddress.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 121)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 121)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 121)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 121)) ;
    const GGS_Ipic_31__38_Block temp_10 = inObject ;
    ioArgument_ioAssemblyString.plusAssignOperation(temp_10.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 122)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 122)) ;
  }
  GGS_U_33__32_ var_address_3837 = constinArgument_inBlockAddress ;
  const GGS_Ipic_31__38_Block temp_11 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_3878 (temp_11.readProperty_mInstructionList ()) ;
  while (enumerator_3878.hasCurrentObject ()) {
    GGS__5B_Code_5D_ var_code_4002 ;
    callExtensionMethod_generateCode ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_3878.current (HERE).readProperty_mInstruction ().ptr (), var_address_3837, constinArgument_inSymbolTable, constinArgument_inDataMap, var_code_4002, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 127)) ;
    {
    ioArgument_ioGeneratedCodeMap.setter_insertKey (var_address_3837.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 133)).getter_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 133)), var_code_4002, enumerator_3878.current (HERE).readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 133)) ;
    }
    {
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_address_3837, var_code_4002, callExtensionGetter_instructionDisplay ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_3878.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 137)), enumerator_3878.current (HERE).readProperty_mMin (), enumerator_3878.current (HERE).readProperty_mMax (), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 134)) ;
    }
    UpEnumerator__5B_Code_5D_ enumerator_4264 (var_code_4002) ;
    while (enumerator_4264.hasCurrentObject ()) {
      UpEnumerator__5B_U_33__32__5D_ enumerator_4289 (enumerator_4264.current (HERE).readProperty_mBinaryCode ()) ;
      while (enumerator_4289.hasCurrentObject ()) {
        {
        routine_emitCode_3F_ (enumerator_4289.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 144)) ;
        }
        enumerator_4289.gotoNextObject () ;
      }
      ioArgument_ioAssemblyString.plusAssignOperation(enumerator_4264.current (HERE).readProperty_mAssemblyCode ().add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 146)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 146)) ;
      enumerator_4264.gotoNextObject () ;
    }
    var_address_3837 = var_address_3837.add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_3878.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 148)) ;
    GGS_U_33__32_ var_generatedCodeSize_4518 = GGS_U_33__32_ (uint32_t (0U)) ;
    UpEnumerator__5B_Code_5D_ enumerator_4559 (var_code_4002) ;
    while (enumerator_4559.hasCurrentObject ()) {
      var_generatedCodeSize_4518 = var_generatedCodeSize_4518.add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (enumerator_4559.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 152)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 152)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 152)) ;
      enumerator_4559.gotoNextObject () ;
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::notEqual, var_generatedCodeSize_4518.objectCompare (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_3878.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 154)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GGS_String var_s_4719 = GGS_String ("*** INTERNAL ERROR ** generated code size (").add_operation (var_generatedCodeSize_4518.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 155)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 155)).add_operation (GGS_String (") != instruction size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 156)).add_operation (callExtensionGetter_instructionSize ((const cPtr_Ipic_31__38_SequentialInstruction *) enumerator_3878.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 156)).getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 156)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 156)) ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 157)), var_s_4719, fixItArray13  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 157)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_4719.add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 158)) ;
      }
    }
    enumerator_3878.gotoNextObject () ;
  }
  GGS__5B_Code_5D_ var_code_5083 ;
  const GGS_Ipic_31__38_Block temp_14 = inObject ;
  callExtensionMethod_generateTerminatorCode ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_14.readProperty_mTerminator ().ptr (), var_address_3837, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_code_5083, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 162)) ;
  {
  GGS__5B_String_5D_ temp_15 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 171)) ;
  const GGS_Ipic_31__38_Block temp_16 = inObject ;
  temp_15.plusPlusAssignOperation (callExtensionGetter_terminatorDisplay ((const cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_16.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 171))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 171)) ;
  const GGS_Ipic_31__38_Block temp_17 = inObject ;
  const GGS_Ipic_31__38_Block temp_18 = inObject ;
  routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_address_3837, var_code_5083, temp_15, temp_17.readProperty_mTerminatorMin (), temp_18.readProperty_mTerminatorMax (), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 168)) ;
  }
  UpEnumerator__5B_Code_5D_ enumerator_5291 (var_code_5083) ;
  while (enumerator_5291.hasCurrentObject ()) {
    UpEnumerator__5B_U_33__32__5D_ enumerator_5314 (enumerator_5291.current (HERE).readProperty_mBinaryCode ()) ;
    while (enumerator_5314.hasCurrentObject ()) {
      {
      routine_emitCode_3F_ (enumerator_5314.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 178)) ;
      }
      enumerator_5314.gotoNextObject () ;
    }
    ioArgument_ioAssemblyString.plusAssignOperation(enumerator_5291.current (HERE).readProperty_mAssemblyCode ().add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 180)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 180)) ;
    enumerator_5291.gotoNextObject () ;
  }
  GGS_BigInt var_generatedCodeSize_5479 = GGS_BigInt::bigintFromU64 (0UL) ;
  UpEnumerator__5B_Code_5D_ enumerator_5514 (var_code_5083) ;
  while (enumerator_5514.hasCurrentObject ()) {
    var_generatedCodeSize_5479.plusAssignOperation(GGS_BigInt::bigintFromU64 (2UL).multiply_operation (enumerator_5514.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 185)).getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 185)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 185)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 185)) ;
    enumerator_5514.gotoNextObject () ;
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    const GGS_Ipic_31__38_Block temp_20 = inObject ;
    test_19 = GGS_Bool (ComparisonKind::notEqual, var_generatedCodeSize_5479.objectCompare (callExtensionGetter_terminatorSize ((const cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_20.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 187)).getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 187)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_Ipic_31__38_Block temp_21 = inObject ;
      GGS_String var_s_5689 = GGS_String ("*** INTERNAL ERROR ** generated code size (").add_operation (var_generatedCodeSize_5479.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 188)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 188)).add_operation (GGS_String (") != instruction size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 189)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_21.readProperty_mTerminator ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 189)).getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 189)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 189)) ;
      GenericArray <FixItDescription> fixItArray22 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_code_generation.galgas4", 190)), var_s_5689, fixItArray22  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 190)) ;
      ioArgument_ioListFileContents.plusAssignOperation(var_s_5689.add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 191)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 191)) ;
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 194)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.enterReferencedLabels
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterReferencedLabels (const GGS_Ipic_31__38_Block inObject,
                                            const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                            const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                            GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  extensionMethod_enterInstructionReferencedLabels (temp_0.readProperty_mInstructionList (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 936)) ;
  const GGS_Ipic_31__38_Block temp_1 = inObject ;
  callExtensionMethod_enterTerminatorReferencedLabels ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_1.readProperty_mTerminator ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 941)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18Block.optimize
//--------------------------------------------------------------------------------------------------

void extensionMethod_optimize (const GGS_Ipic_31__38_Block inObject,
                               const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                               const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                               const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                               GGS_Bool & ioArgument_ioOptimizationDone,
                               GGS_String & ioArgument_ioListFileContents,
                               GGS_Ipic_31__38_Block & outArgument_outOptimizedBlock,
                               Compiler * inCompiler
                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizedBlock.drop () ; // Release 'out' argument
  GGS_Bool var_optimized_35923 ;
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ var_optimizedInstructionList_36009 ;
  {
  const GGS_Ipic_31__38_Block temp_0 = inObject ;
  const GGS_Ipic_31__38_Block temp_1 = inObject ;
  routine_instructionListOptimization_3F__3F__3F__3F__3F__21__26__21_ (constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, temp_0.readProperty_mInstructionList (), temp_1.readProperty_mLabel (), var_optimized_35923, ioArgument_ioListFileContents, var_optimizedInstructionList_36009, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 958)) ;
  }
  const GGS_Ipic_31__38_Block temp_2 = inObject ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_optimizedTerminator_36086 = temp_2.readProperty_mTerminator () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Ipic_31__38_Block temp_4 = inObject ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_optimizedInstructionList_36009.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 970)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (temp_4.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 970)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_Ipic_31__38_SequentialInstruction var_lastInstruction_36259 = var_optimizedInstructionList_36009.getter_last (inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 971)).readProperty_mInstruction () ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation var_op_36361 (dynamic_cast <const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *> (var_lastInstruction_36259.ptr ())) ;
        if (nullptr == var_op_36361.ptr ()) {
          test_5 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_5) {
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = constinArgument_inOptimizeFlagStruct.readProperty_mMOVLWfollowedByRETreplacedByRETLW ().operator_and (GGS_Bool (ComparisonKind::equal, var_op_36361.readProperty_mLiteralInstruction ().objectCompare (GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_optimize_block.galgas4", 974)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 974)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              {
              GGS_Ipic_31__38_SequentialInstructionWithMinMax joker_36690 ; // Joker input parameter
              var_optimizedInstructionList_36009.setter_removeLast (joker_36690, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 975)) ;
              }
              var_optimizedTerminator_36086 = GGS_Ipic_31__38_RetlwTerminator::init_21__21_ (var_op_36361.readProperty_mInstructionLocation (), var_op_36361.readProperty_mLiteralValue (), inCompiler COMMA_HERE) ;
              var_optimized_35923 = GGS_Bool (true) ;
              const GGS_Ipic_31__38_Block temp_7 = inObject ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [M] ").add_operation (temp_7.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 978)).add_operation (GGS_String (": MOVLW k ; RETURN --> RETLW k\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 978)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 978)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          GGS_Ipic_31__38__5F_intermediate_5F_JSR var_jsr_36981 (dynamic_cast <const cPtr_Ipic_31__38__5F_intermediate_5F_JSR *> (var_lastInstruction_36259.ptr ())) ;
          if (nullptr == var_jsr_36981.ptr ()) {
            test_8 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_8) {
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRfollowedByRETreplacedByJUMP ().boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                {
                GGS_Ipic_31__38_SequentialInstructionWithMinMax joker_37195 ; // Joker input parameter
                var_optimizedInstructionList_36009.setter_removeLast (joker_37195, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 984)) ;
                }
                var_optimizedTerminator_36086 = GGS_Ipic_31__38_JumpTerminator::init_21__21__21_ (var_jsr_36981.readProperty_mInstructionLocation (), var_jsr_36981.readProperty_mTargetLabel (), var_jsr_36981.readProperty_mKind (), inCompiler COMMA_HERE) ;
                var_optimized_35923 = GGS_Bool (true) ;
                const GGS_Ipic_31__38_Block temp_10 = inObject ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [J] ").add_operation (temp_10.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)).add_operation (GGS_String (": JSR "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)).add_operation (var_jsr_36981.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)).add_operation (GGS_String (" ; RETURN --> JUMP "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)).add_operation (var_jsr_36981.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 987)) ;
              }
            }
          }
        }
      }
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = var_optimized_35923.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1006)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_Ipic_31__38_Block temp_12 = inObject ;
      const GGS_Ipic_31__38_Block temp_13 = inObject ;
      callExtensionMethod_optimizeTerminator ((cPtr_Ipic_31__38_AbstractBlockTerminator *) temp_12.readProperty_mTerminator ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, temp_13.readProperty_mLabel ().readProperty_string (), var_optimized_35923, ioArgument_ioListFileContents, var_optimizedTerminator_36086, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1007)) ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_optimized_35923.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      const GGS_Ipic_31__38_Block temp_15 = inObject ;
      const GGS_Ipic_31__38_Block temp_16 = inObject ;
      outArgument_outOptimizedBlock = GGS_Ipic_31__38_Block::init_21__21__21__21__21__21_ (temp_15.readProperty_mAddress (), temp_16.readProperty_mLabel (), var_optimizedInstructionList_36009, var_optimizedTerminator_36086, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1025)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    const GGS_Ipic_31__38_Block temp_17 = inObject ;
    outArgument_outOptimizedBlock = temp_17 ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc RegisterExpression.analyzeRegisterExpression
//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::method_analyzeRegisterExpression (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                const GGS_ConstantMap constinArgument_inConstantMap,
                                                                const GGS_Bool constinArgument_inWriteAccess,
                                                                GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & outArgument_outIPICregisterDescription,
                                                                GGS_BitSliceTable & outArgument_outBitSliceTable,
                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_offset_621 ;
  const GGS_RegisterExpression temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_621, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 17)) ;
  const GGS_RegisterExpression temp_1 = this ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_1.readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 18)) ;
  const GGS_RegisterExpression temp_2 = this ;
  GGS_String var_assemblyString_730 = temp_2.readProperty_mRegisterName ().readProperty_string () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_offset_621.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_assemblyString_730.plusAssignOperation(GGS_String (" + ").add_operation (var_offset_621.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 22)).getter_hexString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 22)) ;
    }
  }
  GGS_U_33__32_ var_registerAddress_872 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS__5B_U_33__32__5D_ var_registerAddressList_960 ;
  GGS_U_33__32_ var_size_994 ;
  GGS_RegisterProtection var_protection_1040 ;
  const GGS_RegisterExpression temp_4 = this ;
  GGS_String joker_1027 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_4.readProperty_mRegisterName (), var_registerAddressList_960, var_size_994, outArgument_outBitSliceTable, joker_1027, var_protection_1040, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 26)) ;
  const GGS_RegisterExpression temp_5 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_5.readProperty_mRegisterName (), constinArgument_inWriteAccess, var_protection_1040, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 34)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::lowerThan, var_offset_621.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_RegisterExpression temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfOffsetExpression (), GGS_String ("offset (").add_operation (var_offset_621.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 37)).add_operation (GGS_String (") should be >= 0"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 37)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 37)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_621.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 38)).objectCompare (var_size_994)).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_RegisterExpression temp_10 = this ;
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mEndOfOffsetExpression (), GGS_String ("this offset is too large: should be lower than ").add_operation (var_size_994.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 39)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 39)) ;
      }
    }
  }
  GGS_Bool var_found_1407 = GGS_Bool (false) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_1439 (var_registerAddressList_960) ;
  bool bool_12 = var_found_1407.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 43)).isValidAndTrue () ;
  if (enumerator_1439.hasCurrentObject () && bool_12) {
    while (enumerator_1439.hasCurrentObject () && bool_12) {
      var_found_1407 = GGS_Bool (ComparisonKind::lowerThan, enumerator_1439.current (HERE).objectCompare (constinArgument_inAccessBankSplitOffset)).operator_or (GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_1439.current (HERE).objectCompare (GGS_U_33__32_ (uint32_t (3840U)).add_operation (constinArgument_inAccessBankSplitOffset, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 44)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 44)) ;
      var_registerAddress_872 = enumerator_1439.current (HERE) ;
      enumerator_1439.gotoNextObject () ;
      if (enumerator_1439.hasCurrentObject ()) {
        bool_12 = var_found_1407.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 43)).isValidAndTrue () ;
      }
    }
  }
  GGS_Bool var_needsBSRaccess_1600 = GGS_Bool (false) ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_found_1407.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 48)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      var_needsBSRaccess_1600 = GGS_Bool (true) ;
      var_registerAddress_872 = var_registerAddressList_960.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 50)) ;
      GGS_U_33__32_ var_neededBank_1732 = var_registerAddress_872.right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 51)) ;
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = GGS_Bool (ComparisonKind::notEqual, var_neededBank_1732.objectCompare (constinArgument_inCurrentBank)).boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          const GGS_RegisterExpression temp_15 = this ;
          GGS_String var_errorMessage_1824 = GGS_String ("Accessing the '").add_operation (temp_15.readProperty_mRegisterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 53)).add_operation (GGS_String ("' needs the bank selection set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 53)).add_operation (var_neededBank_1732.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 53)) ;
          GalgasBool test_16 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_16) {
            test_16 = GGS_Bool (ComparisonKind::equal, constinArgument_inCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 54)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_16) {
              var_errorMessage_1824.plusAssignOperation(GGS_String (", but current bank selection cannot be known"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 55)) ;
            }
          }
          if (GalgasBool::boolFalse == test_16) {
            var_errorMessage_1824.plusAssignOperation(GGS_String (", but current bank selection is set to ").add_operation (constinArgument_inCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 57)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 57)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 57)) ;
          }
          const GGS_RegisterExpression temp_17 = this ;
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (temp_17.readProperty_mRegisterName ().readProperty_location (), var_errorMessage_1824, fixItArray18  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 59)) ;
        }
      }
    }
  }
  outArgument_outIPICregisterDescription = GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::init_21__21__21_ (var_assemblyString_730, var_registerAddress_872.add_operation (var_offset_621.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 65)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 65)), var_needsBSRaccess_1600, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeRegisterExpression (cPtr_RegisterExpression * inObject,
                                                    const GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                                    const GGS_U_33__32_ constin_inCurrentBank,
                                                    const GGS_RegisterTable constin_inRegisterTable,
                                                    const GGS_ConstantMap constin_inConstantMap,
                                                    const GGS_Bool constin_inWriteAccess,
                                                    GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & out_outIPICregisterDescription,
                                                    GGS_BitSliceTable & out_outBitSliceTable,
                                                    GGS_StringSet & io_ioUsedRegisters,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  out_outIPICregisterDescription.drop () ;
  out_outBitSliceTable.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_RegisterExpression) ;
    inObject->method_analyzeRegisterExpression (constin_inAccessBankSplitOffset, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, constin_inWriteAccess, out_outIPICregisterDescription, out_outBitSliceTable, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc RegisterExpression.analyzeRegisterExpressionWithoutCheckingBank
//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::method_analyzeRegisterExpressionWithoutCheckingBank (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                   const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                   const GGS_Bool constinArgument_inWriteAccess,
                                                                                   GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & outArgument_outIPICregisterDescription,
                                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_RegisterExpression temp_0 = this ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_0.readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 79)) ;
  const GGS_RegisterExpression temp_1 = this ;
  GGS_String var_assemblyString_2859 = temp_1.readProperty_mRegisterName ().readProperty_string () ;
  GGS_S_36__34_ var_offset_2973 ;
  const GGS_RegisterExpression temp_2 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_2.readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_2973, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 82)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_offset_2973.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_assemblyString_2859.plusAssignOperation(GGS_String (" + ").add_operation (var_offset_2973.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 84)).getter_hexString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 84)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_3144 ;
  GGS_U_33__32_ var_size_3174 ;
  GGS_RegisterProtection var_protection_3189 ;
  const GGS_RegisterExpression temp_4 = this ;
  GGS_BitSliceTable joker_3180_2 ; // Joker input parameter
  GGS_String joker_3180_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_4.readProperty_mRegisterName (), var_registerAddressList_3144, var_size_3174, joker_3180_2, joker_3180_1, var_protection_3189, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 87)) ;
  const GGS_RegisterExpression temp_5 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_5.readProperty_mRegisterName (), constinArgument_inWriteAccess, var_protection_3189, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 88)) ;
  GGS_U_33__32_ var_registerAddress_3299 = var_registerAddressList_3144.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 89)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_2973.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 91)).objectCompare (var_size_3174)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_RegisterExpression temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfOffsetExpression (), GGS_String ("this offset is too large: should be lower than ").add_operation (var_size_3174.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 92)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 92)) ;
    }
  }
  outArgument_outIPICregisterDescription = GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::init_21__21_ (var_assemblyString_2859, var_registerAddress_3299.add_operation (var_offset_2973.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 97)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 97)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank (cPtr_RegisterExpression * inObject,
                                                                       const GGS_RegisterTable constin_inRegisterTable,
                                                                       const GGS_ConstantMap constin_inConstantMap,
                                                                       const GGS_Bool constin_inWriteAccess,
                                                                       GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & out_outIPICregisterDescription,
                                                                       GGS_StringSet & io_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  out_outIPICregisterDescription.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_RegisterExpression) ;
    inObject->method_analyzeRegisterExpressionWithoutCheckingBank (constin_inRegisterTable, constin_inConstantMap, constin_inWriteAccess, out_outIPICregisterDescription, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc RegisterExpression.getRegisterAddress
//--------------------------------------------------------------------------------------------------

void cPtr_RegisterExpression::method_getRegisterAddress (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                         const GGS_Bool constinArgument_inWriteAccess,
                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                         GGS_U_33__32_ & outArgument_outRegisterAddress,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_registerAddressList_4016 ;
  GGS_U_33__32_ var_size_4046 ;
  GGS_RegisterProtection var_protection_4061 ;
  const GGS_RegisterExpression temp_0 = this ;
  GGS_BitSliceTable joker_4052_2 ; // Joker input parameter
  GGS_String joker_4052_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_0.readProperty_mRegisterName (), var_registerAddressList_4016, var_size_4046, joker_4052_2, joker_4052_1, var_protection_4061, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 110)) ;
  const GGS_RegisterExpression temp_1 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_1.readProperty_mRegisterName (), constinArgument_inWriteAccess, var_protection_4061, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 111)) ;
  GGS_S_36__34_ var_offset_4233 ;
  const GGS_RegisterExpression temp_2 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_2.readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_4233, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 113)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::lowerThan, var_offset_4233.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_RegisterExpression temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfOffsetExpression (), GGS_String ("offset (").add_operation (var_offset_4233.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 115)).add_operation (GGS_String (") should be >= 0"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 115)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 115)) ;
      outArgument_outRegisterAddress.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_4233.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 116)).objectCompare (var_size_4046)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_RegisterExpression temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_7.readProperty_mEndOfOffsetExpression (), GGS_String ("this offset is too large: should be lower than ").add_operation (var_size_4046.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 117)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 117)) ;
        outArgument_outRegisterAddress.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      outArgument_outRegisterAddress = var_registerAddressList_4016.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 119)) ;
      outArgument_outRegisterAddress.plusAssignOperation(var_offset_4233.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 120)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 120)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getRegisterAddress (cPtr_RegisterExpression * inObject,
                                             const GGS_RegisterTable constin_inRegisterTable,
                                             const GGS_ConstantMap constin_inConstantMap,
                                             const GGS_Bool constin_inWriteAccess,
                                             GGS_StringSet & io_ioUsedRegisters,
                                             GGS_U_33__32_ & out_outRegisterAddress,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  out_outRegisterAddress.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_RegisterExpression) ;
    inObject->method_getRegisterAddress (constin_inRegisterTable, constin_inConstantMap, constin_inWriteAccess, io_ioUsedRegisters, out_outRegisterAddress, inCompiler COMMA_THERE) ;
  }
}

