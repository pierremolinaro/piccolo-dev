#include "all-declarations-2.h"
//--------------------------------------------------------------------------------------------------
//  Map type BlockMapForStackComputation
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation::GGS_BlockMapForStackComputation (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation::~ GGS_BlockMapForStackComputation (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation::GGS_BlockMapForStackComputation (const GGS_BlockMapForStackComputation & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation & GGS_BlockMapForStackComputation::operator = (const GGS_BlockMapForStackComputation & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation GGS_BlockMapForStackComputation::init (LOCATION_ARGS) {
  GGS_BlockMapForStackComputation result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockMapForStackComputation::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BlockMapForStackComputation::getter_contains (const GGS_String & inKey
                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockMapForStackComputation::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BlockMapForStackComputation::getter_locationForKey (const GGS_String & inKey,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockMapForStackComputation::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockMapForStackComputation::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_BlockMapForStackComputation_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::performInsert (const GGS_BlockMapForStackComputation_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_BlockMapForStackComputation_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element>
GGS_BlockMapForStackComputation::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_BlockMapForStackComputation::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element>>
GGS_BlockMapForStackComputation::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_BlockMapForStackComputation::getter_keySet (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation_5F_element_3F_ GGS_BlockMapForStackComputation::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BlockMapForStackComputation_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_BlockMapForStackComputation_5F_element_3F_::init_nil () ;
    }else{
      GGS_BlockMapForStackComputation_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mBlock = info->mProperty_mBlock ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::setter_insertKey (GGS_LocatedString inLKey,
                                                        GGS_Ipic_31__38_Block inArgument0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  const GGS_BlockMapForStackComputation_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' block is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::method_searchKey (GGS_LocatedString inLKey,
                                                        GGS_Ipic_31__38_Block & outArgument0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_BlockMapForStackComputation_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' block is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mBlock ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockMapForStackComputation::setter_setMBlockForKey (GGS_Ipic_31__38_Block inValue,
                                                              GGS_String inKey,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockMapForStackComputation_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mBlock = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for BlockMapForStackComputation
//--------------------------------------------------------------------------------------------------

DownEnumerator_BlockMapForStackComputation::DownEnumerator_BlockMapForStackComputation (const GGS_BlockMapForStackComputation & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation_5F_element DownEnumerator_BlockMapForStackComputation::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_BlockMapForStackComputation::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block DownEnumerator_BlockMapForStackComputation::current_mBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBlock ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for BlockMapForStackComputation
//--------------------------------------------------------------------------------------------------

UpEnumerator_BlockMapForStackComputation::UpEnumerator_BlockMapForStackComputation (const GGS_BlockMapForStackComputation & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockMapForStackComputation_5F_element UpEnumerator_BlockMapForStackComputation::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_BlockMapForStackComputation::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block UpEnumerator_BlockMapForStackComputation::current_mBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBlock ;
}



//--------------------------------------------------------------------------------------------------
//  Map type RoutineCallMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap::GGS_RoutineCallMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap::~ GGS_RoutineCallMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap::GGS_RoutineCallMap (const GGS_RoutineCallMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap & GGS_RoutineCallMap::operator = (const GGS_RoutineCallMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap GGS_RoutineCallMap::init (LOCATION_ARGS) {
  GGS_RoutineCallMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineCallMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_RoutineCallMap::getter_contains (const GGS_String & inKey
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_RoutineCallMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RoutineCallMap::getter_locationForKey (const GGS_String & inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_RoutineCallMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineCallMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_RoutineCallMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::performInsert (const GGS_RoutineCallMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_RoutineCallMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element>
GGS_RoutineCallMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_RoutineCallMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element>>
GGS_RoutineCallMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_RoutineCallMap::getter_keySet (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element_3F_ GGS_RoutineCallMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_RoutineCallMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineCallMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_RoutineCallMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_RoutineCallMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mCalledRoutineSet = info->mProperty_mCalledRoutineSet ;
      element.mProperty_mTerminatorStackNeeds = info->mProperty_mTerminatorStackNeeds ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::setter_insertKey (GGS_LocatedString inLKey,
                                           GGS_StringSet inArgument0,
                                           GGS_U_33__32_ inArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_RoutineCallMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' entry is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::setter_setMCalledRoutineSetForKey (GGS_StringSet inValue,
                                                            GGS_String inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_RoutineCallMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mCalledRoutineSet = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_RoutineCallMap::setter_setMTerminatorStackNeedsForKey (GGS_U_33__32_ inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_RoutineCallMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mTerminatorStackNeeds = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for RoutineCallMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_RoutineCallMap::DownEnumerator_RoutineCallMap (const GGS_RoutineCallMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element DownEnumerator_RoutineCallMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_RoutineCallMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet DownEnumerator_RoutineCallMap::current_mCalledRoutineSet (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCalledRoutineSet ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_RoutineCallMap::current_mTerminatorStackNeeds (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminatorStackNeeds ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for RoutineCallMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_RoutineCallMap::UpEnumerator_RoutineCallMap (const GGS_RoutineCallMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineCallMap_5F_element UpEnumerator_RoutineCallMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_RoutineCallMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet UpEnumerator_RoutineCallMap::current_mCalledRoutineSet (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCalledRoutineSet ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_RoutineCallMap::current_mTerminatorStackNeeds (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminatorStackNeeds ;
}



//--------------------------------------------------------------------------------------------------
//  Map type RoutineStackRequirementMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap::GGS_RoutineStackRequirementMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap::~ GGS_RoutineStackRequirementMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap::GGS_RoutineStackRequirementMap (const GGS_RoutineStackRequirementMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap & GGS_RoutineStackRequirementMap::operator = (const GGS_RoutineStackRequirementMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap GGS_RoutineStackRequirementMap::init (LOCATION_ARGS) {
  GGS_RoutineStackRequirementMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_RoutineStackRequirementMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_RoutineStackRequirementMap::getter_contains (const GGS_String & inKey
                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_RoutineStackRequirementMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RoutineStackRequirementMap::getter_locationForKey (const GGS_String & inKey,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_RoutineStackRequirementMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_RoutineStackRequirementMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_RoutineStackRequirementMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::performInsert (const GGS_RoutineStackRequirementMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_RoutineStackRequirementMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element>
GGS_RoutineStackRequirementMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_RoutineStackRequirementMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element>>
GGS_RoutineStackRequirementMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_RoutineStackRequirementMap::getter_keySet (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element_3F_ GGS_RoutineStackRequirementMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_RoutineStackRequirementMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_RoutineStackRequirementMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_RoutineStackRequirementMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLevels = info->mProperty_mLevels ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::setter_insertKey (GGS_LocatedString inLKey,
                                                       GGS_U_33__32_ inArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  const GGS_RoutineStackRequirementMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' entry is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::method_searchKey (GGS_LocatedString inLKey,
                                                       GGS_U_33__32_ & outArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_RoutineStackRequirementMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' entry is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mLevels ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_RoutineStackRequirementMap::setter_setMLevelsForKey (GGS_U_33__32_ inValue,
                                                              GGS_String inKey,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_RoutineStackRequirementMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLevels = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for RoutineStackRequirementMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_RoutineStackRequirementMap::DownEnumerator_RoutineStackRequirementMap (const GGS_RoutineStackRequirementMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element DownEnumerator_RoutineStackRequirementMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_RoutineStackRequirementMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_RoutineStackRequirementMap::current_mLevels (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLevels ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for RoutineStackRequirementMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_RoutineStackRequirementMap::UpEnumerator_RoutineStackRequirementMap (const GGS_RoutineStackRequirementMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_RoutineStackRequirementMap_5F_element UpEnumerator_RoutineStackRequirementMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_RoutineStackRequirementMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_RoutineStackRequirementMap::current_mLevels (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLevels ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38_SequentialInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_SequentialInstruction::objectCompare (const GGS_Ipic_31__38_SequentialInstruction & inOperand) const {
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

GGS_Ipic_31__38_SequentialInstruction::GGS_Ipic_31__38_SequentialInstruction (void) :
AC_GALGAS_reference_class () {
}


void cPtr_Ipic_31__38_SequentialInstruction::
Ipic_31__38_SequentialInstruction_init_21_ (const GGS_Location & in_mInstructionLocation,
                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstruction::GGS_Ipic_31__38_SequentialInstruction (const cPtr_Ipic_31__38_SequentialInstruction * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_SequentialInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Ipic_31__38_SequentialInstruction::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Ipic_31__38_SequentialInstruction * p = (cPtr_Ipic_31__38_SequentialInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_SequentialInstruction) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18SequentialInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_SequentialInstruction::cPtr_Ipic_31__38_SequentialInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_SequentialInstruction::cPtr_Ipic_31__38_SequentialInstruction (const GGS_Location & in_mInstructionLocation,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Ipic_31__38_Block_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_::GGS__5B_Ipic_31__38_Block_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_::GGS__5B_Ipic_31__38_Block_5D_ (const GGS__5B_Ipic_31__38_Block_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ & GGS__5B_Ipic_31__38_Block_5D_::operator = (const GGS__5B_Ipic_31__38_Block_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ GGS__5B_Ipic_31__38_Block_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Ipic_31__38_Block_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::plusPlusAssignOperation (const GGS_Ipic_31__38_Block & inValue
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Ipic_31__38_Block_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Ipic_31__38_Block_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ GGS__5B_Ipic_31__38_Block_5D_::add_operation (const GGS__5B_Ipic_31__38_Block_5D_ & inOperand,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_Block_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::plusAssignOperation (const GGS__5B_Ipic_31__38_Block_5D_ inOperand,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_append (const GGS_Ipic_31__38_Block inValue,
                                                   Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_insert (const GGS_Ipic_31__38_Block inValue,
                                                   const GGS_U_33__32_ inInsertionIndex,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_remove (GGS_Ipic_31__38_Block & outValue,
                                                   const GGS_U_33__32_ inRemoveIndex,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_removeFirst (GGS_Ipic_31__38_Block & outValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::setter_removeLast (GGS_Ipic_31__38_Block & outValue,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ GGS__5B_Ipic_31__38_Block_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_Block_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ GGS__5B_Ipic_31__38_Block_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_Block_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_Block_5D_ GGS__5B_Ipic_31__38_Block_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                             const GGS_U_33__32_ & inLength,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_Block_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Ipic_31__38_Block_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block GGS__5B_Ipic_31__38_Block_5D_::getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_Block result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block GGS__5B_Ipic_31__38_Block_5D_::getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_Block result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block GGS__5B_Ipic_31__38_Block_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_Block result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_Block_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                         const GGS_Ipic_31__38_Block inValue,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Ipic_31__38_Block_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Ipic_31__38_Block_5D_::DownEnumerator__5B_Ipic_31__38_Block_5D_ (const GGS__5B_Ipic_31__38_Block_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block DownEnumerator__5B_Ipic_31__38_Block_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Ipic_31__38_Block_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Ipic_31__38_Block_5D_::UpEnumerator__5B_Ipic_31__38_Block_5D_ (const GGS__5B_Ipic_31__38_Block_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_Block UpEnumerator__5B_Ipic_31__38_Block_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type BlockDurationMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap::GGS_BlockDurationMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap::~ GGS_BlockDurationMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap::GGS_BlockDurationMap (const GGS_BlockDurationMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap & GGS_BlockDurationMap::operator = (const GGS_BlockDurationMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap GGS_BlockDurationMap::init (LOCATION_ARGS) {
  GGS_BlockDurationMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockDurationMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BlockDurationMap::getter_contains (const GGS_String & inKey
                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockDurationMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BlockDurationMap::getter_locationForKey (const GGS_String & inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockDurationMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockDurationMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_BlockDurationMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::performInsert (const GGS_BlockDurationMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_BlockDurationMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element>
GGS_BlockDurationMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_BlockDurationMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element>>
GGS_BlockDurationMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_BlockDurationMap::getter_keySet (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element_3F_ GGS_BlockDurationMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BlockDurationMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_BlockDurationMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_BlockDurationMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mMinDuration = info->mProperty_mMinDuration ;
      element.mProperty_mMaxDuration = info->mProperty_mMaxDuration ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::setter_insertKey (GGS_LocatedString inLKey,
                                             GGS_U_33__32_ inArgument0,
                                             GGS_U_33__32_ inArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  const GGS_BlockDurationMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' entry is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::method_searchKey (GGS_LocatedString inLKey,
                                             GGS_U_33__32_ & outArgument0,
                                             GGS_U_33__32_ & outArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_BlockDurationMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' entry is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mMinDuration ;
    outArgument1 = info->mProperty_mMaxDuration ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::setter_setMMinDurationForKey (GGS_U_33__32_ inValue,
                                                         GGS_String inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockDurationMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mMinDuration = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockDurationMap::setter_setMMaxDurationForKey (GGS_U_33__32_ inValue,
                                                         GGS_String inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockDurationMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mMaxDuration = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for BlockDurationMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_BlockDurationMap::DownEnumerator_BlockDurationMap (const GGS_BlockDurationMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element DownEnumerator_BlockDurationMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_BlockDurationMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_BlockDurationMap::current_mMinDuration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMinDuration ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_BlockDurationMap::current_mMaxDuration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMaxDuration ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for BlockDurationMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_BlockDurationMap::UpEnumerator_BlockDurationMap (const GGS_BlockDurationMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockDurationMap_5F_element UpEnumerator_BlockDurationMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_BlockDurationMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_BlockDurationMap::current_mMinDuration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMinDuration ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_BlockDurationMap::current_mMaxDuration (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMaxDuration ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_minMaxDuration (const GGS_BlockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                    GGS_U_33__32_ & outArgument_outMin,
                                                                    GGS_U_33__32_ & outArgument_outMax,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (1U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_minMaxDuration (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                         const GGS_BlockDurationMap constin__5F_inExploredBlockMap,
                                         GGS_U_33__32_ & out_outMin,
                                         GGS_U_33__32_ & out_outMax,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  out_outMin.drop () ;
  out_outMax.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_minMaxDuration (constin__5F_inExploredBlockMap, out_outMin, out_outMax, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::operator = (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::plusPlusAssignOperation (const GGS_Ipic_31__38_SequentialInstructionWithMinMax & inValue
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::add_operation (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand,
                                                                                                                                Compiler * /* inCompiler */
                                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::plusAssignOperation (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ inOperand,
                                                                                   Compiler * /* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_append (const GGS_Ipic_31__38_SequentialInstructionWithMinMax inValue,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_insert (const GGS_Ipic_31__38_SequentialInstructionWithMinMax inValue,
                                                                             const GGS_U_33__32_ inInsertionIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_remove (GGS_Ipic_31__38_SequentialInstructionWithMinMax & outValue,
                                                                             const GGS_U_33__32_ inRemoveIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_removeFirst (GGS_Ipic_31__38_SequentialInstructionWithMinMax & outValue,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::setter_removeLast (GGS_Ipic_31__38_SequentialInstructionWithMinMax & outValue,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_first (Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_SequentialInstructionWithMinMax result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::getter_last (Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_SequentialInstructionWithMinMax result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                             Compiler * inCompiler
                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_Ipic_31__38_SequentialInstructionWithMinMax result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                   const GGS_Ipic_31__38_SequentialInstructionWithMinMax inValue,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::DownEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax DownEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax::GGS_Ipic_31__38_SequentialInstructionWithMinMax (void) :
mProperty_mInstruction (),
mProperty_mMin (),
mProperty_mMax () {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax::GGS_Ipic_31__38_SequentialInstructionWithMinMax (const GGS_Ipic_31__38_SequentialInstructionWithMinMax & inSource) :
mProperty_mInstruction (inSource.mProperty_mInstruction),
mProperty_mMin (inSource.mProperty_mMin),
mProperty_mMax (inSource.mProperty_mMax) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax & GGS_Ipic_31__38_SequentialInstructionWithMinMax::operator = (const GGS_Ipic_31__38_SequentialInstructionWithMinMax & inSource) {
  mProperty_mInstruction = inSource.mProperty_mInstruction ;
  mProperty_mMin = inSource.mProperty_mMin ;
  mProperty_mMax = inSource.mProperty_mMax ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax GGS_Ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (const GGS_Ipic_31__38_SequentialInstruction & in_mInstruction,
                                                                                                                   const GGS_U_33__32_ & in_mMin,
                                                                                                                   const GGS_U_33__32_ & in_mMax,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_SequentialInstructionWithMinMax result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInstruction = in_mInstruction ;
  result.mProperty_mMin = in_mMin ;
  result.mProperty_mMax = in_mMax ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38_SequentialInstructionWithMinMax::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstructionWithMinMax::GGS_Ipic_31__38_SequentialInstructionWithMinMax (const GGS_Ipic_31__38_SequentialInstruction & inOperand0,
                                                                                                  const GGS_U_33__32_ & inOperand1,
                                                                                                  const GGS_U_33__32_ & inOperand2) :
mProperty_mInstruction (inOperand0),
mProperty_mMin (inOperand1),
mProperty_mMax (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Ipic_31__38_SequentialInstructionWithMinMax::isValid (void) const {
  return mProperty_mInstruction.isValid () && mProperty_mMin.isValid () && mProperty_mMax.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38_SequentialInstructionWithMinMax::drop (void) {
  mProperty_mInstruction.drop () ;
  mProperty_mMin.drop () ;
  mProperty_mMax.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38_SequentialInstructionWithMinMax::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Ipic18SequentialInstructionWithMinMax" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Code_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_::GGS__5B_Code_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_::GGS__5B_Code_5D_ (const GGS__5B_Code_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ & GGS__5B_Code_5D_::operator = (const GGS__5B_Code_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ GGS__5B_Code_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Code_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::plusPlusAssignOperation (const GGS_Code & inValue
                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Code_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Code_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ GGS__5B_Code_5D_::add_operation (const GGS__5B_Code_5D_ & inOperand,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Code_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::plusAssignOperation (const GGS__5B_Code_5D_ inOperand,
                                            Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_append (const GGS_Code inValue,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_insert (const GGS_Code inValue,
                                      const GGS_U_33__32_ inInsertionIndex,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_remove (GGS_Code & outValue,
                                      const GGS_U_33__32_ inRemoveIndex,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_removeFirst (GGS_Code & outValue,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::setter_removeLast (GGS_Code & outValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ GGS__5B_Code_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_Code_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Code_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Code_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ GGS__5B_Code_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_Code_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Code_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Code_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ GGS__5B_Code_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                   const GGS_U_33__32_ & inLength,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_Code_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Code_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Code_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Code GGS__5B_Code_5D_::getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_Code result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Code GGS__5B_Code_5D_::getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_Code result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Code GGS__5B_Code_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_Code result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Code_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                            const GGS_Code inValue,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Code_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Code_5D_::DownEnumerator__5B_Code_5D_ (const GGS__5B_Code_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Code DownEnumerator__5B_Code_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Code_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Code_5D_::UpEnumerator__5B_Code_5D_ (const GGS__5B_Code_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Code UpEnumerator__5B_Code_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Code::GGS_Code (void) :
mProperty_mAssemblyCode (),
mProperty_mBinaryCode () {
}

//--------------------------------------------------------------------------------------------------

GGS_Code::GGS_Code (const GGS_Code & inSource) :
mProperty_mAssemblyCode (inSource.mProperty_mAssemblyCode),
mProperty_mBinaryCode (inSource.mProperty_mBinaryCode) {
}

//--------------------------------------------------------------------------------------------------

GGS_Code & GGS_Code::operator = (const GGS_Code & inSource) {
  mProperty_mAssemblyCode = inSource.mProperty_mAssemblyCode ;
  mProperty_mBinaryCode = inSource.mProperty_mBinaryCode ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Code GGS_Code::init_21__21_ (const GGS_String & in_mAssemblyCode,
                                 const GGS__5B_U_33__32__5D_ & in_mBinaryCode,
                                 Compiler * inCompiler
                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Code result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAssemblyCode = in_mAssemblyCode ;
  result.mProperty_mBinaryCode = in_mBinaryCode ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Code::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Code::GGS_Code (const GGS_String & inOperand0,
                    const GGS__5B_U_33__32__5D_ & inOperand1) :
mProperty_mAssemblyCode (inOperand0),
mProperty_mBinaryCode (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Code::isValid (void) const {
  return mProperty_mAssemblyCode.isValid () && mProperty_mBinaryCode.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Code::drop (void) {
  mProperty_mAssemblyCode.drop () ;
  mProperty_mBinaryCode.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Code::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Code" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_AbstractCaseItem reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_AbstractCaseItem::objectCompare (const GGS_Pic_31__38_AbstractCaseItem & inOperand) const {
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

GGS_Pic_31__38_AbstractCaseItem::GGS_Pic_31__38_AbstractCaseItem (void) :
AC_GALGAS_reference_class () {
}


void cPtr_Pic_31__38_AbstractCaseItem::
Pic_31__38_AbstractCaseItem_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem::GGS_Pic_31__38_AbstractCaseItem (const cPtr_Pic_31__38_AbstractCaseItem * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_AbstractCaseItem) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18AbstractCaseItem class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_AbstractCaseItem::cPtr_Pic_31__38_AbstractCaseItem (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// Pic_31__38_IntervalCaseItem reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_IntervalCaseItem::objectCompare (const GGS_Pic_31__38_IntervalCaseItem & inOperand) const {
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

GGS_Pic_31__38_IntervalCaseItem::GGS_Pic_31__38_IntervalCaseItem (void) :
GGS_Pic_31__38_AbstractCaseItem () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_IntervalCaseItem GGS_Pic_31__38_IntervalCaseItem::
init_21__21__21_ (const GGS_ImmediatExpression & in_mMinExpression,
                  const GGS_ImmediatExpression & in_mMaxExpression,
                  const GGS_Location & in_mCaseExpressionLocation,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_IntervalCaseItem * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_IntervalCaseItem (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_IntervalCaseItem_init_21__21__21_ (in_mMinExpression, in_mMaxExpression, in_mCaseExpressionLocation, inCompiler) ;
  const GGS_Pic_31__38_IntervalCaseItem result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_IntervalCaseItem::
Pic_31__38_IntervalCaseItem_init_21__21__21_ (const GGS_ImmediatExpression & in_mMinExpression,
                                              const GGS_ImmediatExpression & in_mMaxExpression,
                                              const GGS_Location & in_mCaseExpressionLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mMinExpression = in_mMinExpression ;
  mProperty_mMaxExpression = in_mMaxExpression ;
  mProperty_mCaseExpressionLocation = in_mCaseExpressionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_IntervalCaseItem::GGS_Pic_31__38_IntervalCaseItem (const cPtr_Pic_31__38_IntervalCaseItem * inSourcePtr) :
GGS_Pic_31__38_AbstractCaseItem (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_IntervalCaseItem) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_IntervalCaseItem::readProperty_mMinExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_IntervalCaseItem * p = (cPtr_Pic_31__38_IntervalCaseItem *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_IntervalCaseItem) ;
    return p->mProperty_mMinExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_IntervalCaseItem::readProperty_mMaxExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_IntervalCaseItem * p = (cPtr_Pic_31__38_IntervalCaseItem *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_IntervalCaseItem) ;
    return p->mProperty_mMaxExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_IntervalCaseItem::readProperty_mCaseExpressionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_IntervalCaseItem * p = (cPtr_Pic_31__38_IntervalCaseItem *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_IntervalCaseItem) ;
    return p->mProperty_mCaseExpressionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18IntervalCaseItem class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_IntervalCaseItem::cPtr_Pic_31__38_IntervalCaseItem (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_AbstractCaseItem (inCompiler COMMA_THERE),
mProperty_mMinExpression (),
mProperty_mMaxExpression (),
mProperty_mCaseExpressionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_IntervalCaseItem::cPtr_Pic_31__38_IntervalCaseItem (const GGS_ImmediatExpression & in_mMinExpression,
                                                                    const GGS_ImmediatExpression & in_mMaxExpression,
                                                                    const GGS_Location & in_mCaseExpressionLocation,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_AbstractCaseItem (inCompiler COMMA_THERE),
mProperty_mMinExpression (),
mProperty_mMaxExpression (),
mProperty_mCaseExpressionLocation () {
  mProperty_mMinExpression = in_mMinExpression ;
  mProperty_mMaxExpression = in_mMaxExpression ;
  mProperty_mCaseExpressionLocation = in_mCaseExpressionLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_IntervalCaseItem::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_IntervalCaseItem (mProperty_mMinExpression, mProperty_mMaxExpression, mProperty_mCaseExpressionLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_AbstractCaseItem_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_::GGS__5B_Pic_31__38_AbstractCaseItem_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_::GGS__5B_Pic_31__38_AbstractCaseItem_5D_ (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & GGS__5B_Pic_31__38_AbstractCaseItem_5D_::operator = (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_AbstractCaseItem_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_AbstractCaseItem & inValue
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::add_operation (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inOperand,
                                                                                                Compiler * /* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_AbstractCaseItem_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ inOperand,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_append (const GGS_Pic_31__38_AbstractCaseItem inValue,
                                                             Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_insert (const GGS_Pic_31__38_AbstractCaseItem inValue,
                                                             const GGS_U_33__32_ inInsertionIndex,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_remove (GGS_Pic_31__38_AbstractCaseItem & outValue,
                                                             const GGS_U_33__32_ inRemoveIndex,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_removeFirst (GGS_Pic_31__38_AbstractCaseItem & outValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::setter_removeLast (GGS_Pic_31__38_AbstractCaseItem & outValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_AbstractCaseItem_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_AbstractCaseItem_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_AbstractCaseItem_5D_ GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_AbstractCaseItem_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_first (Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_AbstractCaseItem result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem GGS__5B_Pic_31__38_AbstractCaseItem_5D_::getter_last (Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_AbstractCaseItem result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem GGS__5B_Pic_31__38_AbstractCaseItem_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_AbstractCaseItem result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_AbstractCaseItem_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                   const GGS_Pic_31__38_AbstractCaseItem inValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_AbstractCaseItem_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_::DownEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_ (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem DownEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_AbstractCaseItem_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_::UpEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_ (const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AbstractCaseItem UpEnumerator__5B_Pic_31__38_AbstractCaseItem_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_PiccoloInstruction_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_::GGS__5B_Pic_31__38_PiccoloInstruction_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_::GGS__5B_Pic_31__38_PiccoloInstruction_5D_ (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & GGS__5B_Pic_31__38_PiccoloInstruction_5D_::operator = (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_PiccoloInstruction & inValue
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::add_operation (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand,
                                                                                                    Compiler * /* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ inOperand,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_append (const GGS_Pic_31__38_PiccoloInstruction inValue,
                                                               Compiler * /* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_insert (const GGS_Pic_31__38_PiccoloInstruction inValue,
                                                               const GGS_U_33__32_ inInsertionIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_remove (GGS_Pic_31__38_PiccoloInstruction & outValue,
                                                               const GGS_U_33__32_ inRemoveIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_removeFirst (GGS_Pic_31__38_PiccoloInstruction & outValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::setter_removeLast (GGS_Pic_31__38_PiccoloInstruction & outValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                          Compiler * inCompiler
                                                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                     const GGS_U_33__32_ & inLength,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_first (Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_PiccoloInstruction result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction GGS__5B_Pic_31__38_PiccoloInstruction_5D_::getter_last (Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_PiccoloInstruction result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction GGS__5B_Pic_31__38_PiccoloInstruction_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_PiccoloInstruction result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_PiccoloInstruction_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                     const GGS_Pic_31__38_PiccoloInstruction inValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_PiccoloInstruction_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_::DownEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_ (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction DownEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_PiccoloInstruction_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_::UpEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_ (const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction UpEnumerator__5B_Pic_31__38_PiccoloInstruction_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_PiccoloInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_PiccoloInstruction::objectCompare (const GGS_Pic_31__38_PiccoloInstruction & inOperand) const {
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

GGS_Pic_31__38_PiccoloInstruction::GGS_Pic_31__38_PiccoloInstruction (void) :
AC_GALGAS_reference_class () {
}


void cPtr_Pic_31__38_PiccoloInstruction::
Pic_31__38_PiccoloInstruction_init_21_ (const GGS_Location & in_mInstructionLocation,
                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloInstruction::GGS_Pic_31__38_PiccoloInstruction (const cPtr_Pic_31__38_PiccoloInstruction * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_PiccoloInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_PiccoloInstruction::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_PiccoloInstruction * p = (cPtr_Pic_31__38_PiccoloInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_PiccoloInstruction) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18PiccoloInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_PiccoloInstruction::cPtr_Pic_31__38_PiccoloInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_PiccoloInstruction::cPtr_Pic_31__38_PiccoloInstruction (const GGS_Location & in_mInstructionLocation,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase::GGS_Pic_31__38_SwitchInstructionCase (void) :
mProperty_mStartOfCase (),
mProperty_mCaseExpressionList (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase::GGS_Pic_31__38_SwitchInstructionCase (const GGS_Pic_31__38_SwitchInstructionCase & inSource) :
mProperty_mStartOfCase (inSource.mProperty_mStartOfCase),
mProperty_mCaseExpressionList (inSource.mProperty_mCaseExpressionList),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase & GGS_Pic_31__38_SwitchInstructionCase::operator = (const GGS_Pic_31__38_SwitchInstructionCase & inSource) {
  mProperty_mStartOfCase = inSource.mProperty_mStartOfCase ;
  mProperty_mCaseExpressionList = inSource.mProperty_mCaseExpressionList ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase GGS_Pic_31__38_SwitchInstructionCase::init_21__21__21_ (const GGS_Location & in_mStartOfCase,
                                                                                             const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & in_mCaseExpressionList,
                                                                                             const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_SwitchInstructionCase result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mStartOfCase = in_mStartOfCase ;
  result.mProperty_mCaseExpressionList = in_mCaseExpressionList ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_SwitchInstructionCase::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase::GGS_Pic_31__38_SwitchInstructionCase (const GGS_Location & inOperand0,
                                                                            const GGS__5B_Pic_31__38_AbstractCaseItem_5D_ & inOperand1,
                                                                            const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2) :
mProperty_mStartOfCase (inOperand0),
mProperty_mCaseExpressionList (inOperand1),
mProperty_mInstructionList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_SwitchInstructionCase::isValid (void) const {
  return mProperty_mStartOfCase.isValid () && mProperty_mCaseExpressionList.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_SwitchInstructionCase::drop (void) {
  mProperty_mStartOfCase.drop () ;
  mProperty_mCaseExpressionList.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_SwitchInstructionCase::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18SwitchInstructionCase" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_SwitchInstructionCase_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::operator = (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_SwitchInstructionCase & inValue
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::add_operation (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & inOperand,
                                                                                                          Compiler * /* inCompiler */
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_append (const GGS_Pic_31__38_SwitchInstructionCase inValue,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_insert (const GGS_Pic_31__38_SwitchInstructionCase inValue,
                                                                  const GGS_U_33__32_ inInsertionIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_remove (GGS_Pic_31__38_SwitchInstructionCase & outValue,
                                                                  const GGS_U_33__32_ inRemoveIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_removeFirst (GGS_Pic_31__38_SwitchInstructionCase & outValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::setter_removeLast (GGS_Pic_31__38_SwitchInstructionCase & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_first (Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_SwitchInstructionCase result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::getter_last (Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_SwitchInstructionCase result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_SwitchInstructionCase result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                        const GGS_Pic_31__38_SwitchInstructionCase inValue,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_SwitchInstructionCase_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_::DownEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_ (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase DownEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_SwitchInstructionCase_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_::UpEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_ (const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_SwitchInstructionCase UpEnumerator__5B_Pic_31__38_SwitchInstructionCase_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_switch reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_switch::objectCompare (const GGS_Pic_31__38_Instruction_5F_switch & inOperand) const {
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

GGS_Pic_31__38_Instruction_5F_switch::GGS_Pic_31__38_Instruction_5F_switch (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_switch GGS_Pic_31__38_Instruction_5F_switch::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & in_mCaseList,
                      const GGS_Location & in_mElseBranchStartLocation,
                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_switch * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_switch (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_switch_init_21__21__21__21_ (in_mInstructionLocation, in_mCaseList, in_mElseBranchStartLocation, in_mElseInstructionList, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_switch result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_switch::
Pic_31__38_Instruction_5F_switch_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & in_mCaseList,
                                                       const GGS_Location & in_mElseBranchStartLocation,
                                                       const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mCaseList = in_mCaseList ;
  mProperty_mElseBranchStartLocation = in_mElseBranchStartLocation ;
  mProperty_mElseInstructionList = in_mElseInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_switch::GGS_Pic_31__38_Instruction_5F_switch (const cPtr_Pic_31__38_Instruction_5F_switch * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_switch) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ GGS_Pic_31__38_Instruction_5F_switch::readProperty_mCaseList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_switch * p = (cPtr_Pic_31__38_Instruction_5F_switch *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_switch) ;
    return p->mProperty_mCaseList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_switch::readProperty_mElseBranchStartLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_switch * p = (cPtr_Pic_31__38_Instruction_5F_switch *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_switch) ;
    return p->mProperty_mElseBranchStartLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_switch::readProperty_mElseInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_switch * p = (cPtr_Pic_31__38_Instruction_5F_switch *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_switch) ;
    return p->mProperty_mElseInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_switch class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_switch::cPtr_Pic_31__38_Instruction_5F_switch (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mCaseList (),
mProperty_mElseBranchStartLocation (),
mProperty_mElseInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_switch::cPtr_Pic_31__38_Instruction_5F_switch (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ & in_mCaseList,
                                                                              const GGS_Location & in_mElseBranchStartLocation,
                                                                              const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mCaseList (),
mProperty_mElseBranchStartLocation (),
mProperty_mElseInstructionList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mCaseList = in_mCaseList ;
  mProperty_mElseBranchStartLocation = in_mElseBranchStartLocation ;
  mProperty_mElseInstructionList = in_mElseInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_switch::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_switch (mProperty_mInstructionLocation, mProperty_mCaseList, mProperty_mElseBranchStartLocation, mProperty_mElseInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type CaseConstantMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap::GGS_CaseConstantMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap::~ GGS_CaseConstantMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap::GGS_CaseConstantMap (const GGS_CaseConstantMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap & GGS_CaseConstantMap::operator = (const GGS_CaseConstantMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap GGS_CaseConstantMap::init (LOCATION_ARGS) {
  GGS_CaseConstantMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_CaseConstantMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_CaseConstantMap::getter_contains (const GGS_String & inKey
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_CaseConstantMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_CaseConstantMap::getter_locationForKey (const GGS_String & inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_CaseConstantMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_CaseConstantMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_CaseConstantMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap::performInsert (const GGS_CaseConstantMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_CaseConstantMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element>
GGS_CaseConstantMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_CaseConstantMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element>>
GGS_CaseConstantMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_CaseConstantMap::getter_keySet (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element_3F_ GGS_CaseConstantMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_CaseConstantMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_CaseConstantMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_CaseConstantMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_CaseConstantMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CaseConstantMap::setter_insertKey (GGS_LocatedString inLKey,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  const GGS_CaseConstantMap_5F_element element (inLKey) ;
  const char * kInsertErrorMessage = "the '%K' constant is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Down Enumerator for CaseConstantMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_CaseConstantMap::DownEnumerator_CaseConstantMap (const GGS_CaseConstantMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element DownEnumerator_CaseConstantMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_CaseConstantMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for CaseConstantMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_CaseConstantMap::UpEnumerator_CaseConstantMap (const GGS_CaseConstantMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_CaseConstantMap_5F_element UpEnumerator_CaseConstantMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_CaseConstantMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}



//--------------------------------------------------------------------------------------------------
//  Map type Pic_31__38__5F_dataMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap::GGS_Pic_31__38__5F_dataMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap::~ GGS_Pic_31__38__5F_dataMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap::GGS_Pic_31__38__5F_dataMap (const GGS_Pic_31__38__5F_dataMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap & GGS_Pic_31__38__5F_dataMap::operator = (const GGS_Pic_31__38__5F_dataMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap GGS_Pic_31__38__5F_dataMap::init (LOCATION_ARGS) {
  GGS_Pic_31__38__5F_dataMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38__5F_dataMap::getter_contains (const GGS_String & inKey
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Pic_31__38__5F_dataMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38__5F_dataMap::getter_locationForKey (const GGS_String & inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38__5F_dataMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_Pic_31__38__5F_dataMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::performInsert (const GGS_Pic_31__38__5F_dataMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38__5F_dataMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element>
GGS_Pic_31__38__5F_dataMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_Pic_31__38__5F_dataMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element>>
GGS_Pic_31__38__5F_dataMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_Pic_31__38__5F_dataMap::getter_keySet (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element_3F_ GGS_Pic_31__38__5F_dataMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Pic_31__38__5F_dataMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_Pic_31__38__5F_dataMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_Pic_31__38__5F_dataMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mData = info->mProperty_mData ;
      element.mProperty_mIsData_38_ = info->mProperty_mIsData_38_ ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::setter_insertKey (GGS_LocatedString inLKey,
                                                   GGS__5B_U_33__32__5D_ inArgument0,
                                                   GGS_Bool inArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  const GGS_Pic_31__38__5F_dataMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' data is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::method_searchKey (GGS_LocatedString inLKey,
                                                   GGS__5B_U_33__32__5D_ & outArgument0,
                                                   GGS_Bool & outArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' data is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mData ;
    outArgument1 = info->mProperty_mIsData_38_ ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::setter_setMDataForKey (GGS__5B_U_33__32__5D_ inValue,
                                                        GGS_String inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38__5F_dataMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mData = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataMap::setter_setMIsData_38_ForKey (GGS_Bool inValue,
                                                              GGS_String inKey,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38__5F_dataMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsData_38_ = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for Pic_31__38__5F_dataMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_Pic_31__38__5F_dataMap::DownEnumerator_Pic_31__38__5F_dataMap (const GGS_Pic_31__38__5F_dataMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element DownEnumerator_Pic_31__38__5F_dataMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_Pic_31__38__5F_dataMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ DownEnumerator_Pic_31__38__5F_dataMap::current_mData (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mData ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_Pic_31__38__5F_dataMap::current_mIsData_38_ (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsData_38_ ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for Pic_31__38__5F_dataMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_Pic_31__38__5F_dataMap::UpEnumerator_Pic_31__38__5F_dataMap (const GGS_Pic_31__38__5F_dataMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataMap_5F_element UpEnumerator_Pic_31__38__5F_dataMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_Pic_31__38__5F_dataMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ UpEnumerator_Pic_31__38__5F_dataMap::current_mData (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mData ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_Pic_31__38__5F_dataMap::current_mIsData_38_ (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsData_38_ ;
}



//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Ipic18SequentialInstruction.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ callExtensionGetter_instructionDisplay (const cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  GGS__5B_String_5D_ result ;
  if (nullptr != inObject) {
    result = inObject->getter_instructionDisplay (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18SequentialInstruction.generateCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateCode (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                       const GGS_U_33__32_ constin_inAddress,
                                       const GGS_SymbolTableForRelativesResolution constin_inSymbolTable,
                                       const GGS_Pic_31__38__5F_dataAddressMap constin_inDataMap,
                                       GGS__5B_Code_5D_ & out_outCode,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outCode.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_generateCode (constin_inAddress, constin_inSymbolTable, constin_inDataMap, out_outCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_AbstractBlockTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_AbstractBlockTerminator::objectCompare (const GGS_Ipic_31__38_AbstractBlockTerminator & inOperand) const {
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

GGS_Ipic_31__38_AbstractBlockTerminator::GGS_Ipic_31__38_AbstractBlockTerminator (void) :
AC_GALGAS_reference_class () {
}


void cPtr_Ipic_31__38_AbstractBlockTerminator::
Ipic_31__38_AbstractBlockTerminator_init_21_ (const GGS_Location & in_mInstructionLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_AbstractBlockTerminator::GGS_Ipic_31__38_AbstractBlockTerminator (const cPtr_Ipic_31__38_AbstractBlockTerminator * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Ipic_31__38_AbstractBlockTerminator::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Ipic_31__38_AbstractBlockTerminator * p = (cPtr_Ipic_31__38_AbstractBlockTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18AbstractBlockTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_AbstractBlockTerminator::cPtr_Ipic_31__38_AbstractBlockTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_AbstractBlockTerminator::cPtr_Ipic_31__38_AbstractBlockTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Ipic18AbstractBlockTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ callExtensionGetter_terminatorSize (const cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                  const GGS_String in_inNextBlockLabel,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  GGS_U_33__32_ result ;
  if (nullptr != inObject) {
    result = inObject->getter_terminatorSize (in_inNextBlockLabel, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Ipic18AbstractBlockTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_needToInsertJumpInstruction (const cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                          const GGS_String in_inNextBlockLabel,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_needToInsertJumpInstruction (in_inNextBlockLabel, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func "Ipic18AbstractBlockTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_isEqualToTerminator (const cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                  const GGS_Ipic_31__38_AbstractBlockTerminator in_inTerminator,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_isEqualToTerminator (in_inTerminator, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterTerminatorReferencedLabels (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                          const GGS_SymbolTableForBlockOptimization constin_inSymbolTable,
                                                          const GGS__5B_Ipic_31__38_Block_5D_ constin_inBlockList,
                                                          GGS_StringSet & io_ioReferencedBlockSet,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_enterTerminatorReferencedLabels (constin_inSymbolTable, constin_inBlockList, io_ioReferencedBlockSet, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeTerminator (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                             const GGS_SymbolTableForBlockOptimization constin_inSymbolTable,
                                             const GGS_OptimizeFlagStruct constin_inOptimizeFlagStruct,
                                             const GGS__5B_Ipic_31__38_Block_5D_ constin_inBlockList,
                                             const GGS_String constin__5F_inBlockLabel,
                                             GGS_Bool & io_ioOptimizationDone,
                                             GGS_String & io_ioListFileContents,
                                             GGS_Ipic_31__38_AbstractBlockTerminator & out_outOptimizedTerminator,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outOptimizedTerminator.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_optimizeTerminator (constin_inSymbolTable, constin_inOptimizeFlagStruct, constin_inBlockList, constin__5F_inBlockLabel, io_ioOptimizationDone, io_ioListFileContents, out_outOptimizedTerminator, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildTerminatorInvocationGraph (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                         const GGS_LocatedString constin_inBlockLabel,
                                                         GGS_String & io_ioGraphVizString,
                                                         const GGS_Bool constin_inDottedArrow,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_buildTerminatorInvocationGraph (constin_inBlockLabel, io_ioGraphVizString, constin_inDottedArrow, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateTerminatorCode (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                 const GGS_U_33__32_ constin_inAddress,
                                                 const GGS_SymbolTableForRelativesResolution constin_inSymbolTable,
                                                 const GGS_String constin_inNextBlockLabel,
                                                 GGS__5B_Code_5D_ & out_outCode,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outCode.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_generateTerminatorCode (constin_inAddress, constin_inSymbolTable, constin_inNextBlockLabel, out_outCode, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_terminatorMinMaxDuration (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                   const GGS_BlockDurationMap constin_inExploredBlockMap,
                                                   const GGS_String constin_inNextLabel,
                                                   GGS_U_33__32_ & out_outMin,
                                                   GGS_U_33__32_ & out_outMax,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outMin.drop () ;
  out_outMax.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_terminatorMinMaxDuration (constin_inExploredBlockMap, constin_inNextLabel, out_outMin, out_outMax, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Ipic18AbstractBlockTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_exploreAccessibleBlocksForStackComputations (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                                      GGS_StringSet & io__5F_ioBlockToExploreSet,
                                                                      GGS_StringSet & io__5F_ioExploredBlockSet,
                                                                      GGS_U_33__32_ & out_outStackNeeds,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outStackNeeds.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_exploreAccessibleBlocksForStackComputations (io__5F_ioBlockToExploreSet, io__5F_ioExploredBlockSet, out_outStackNeeds, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_SingleInstructionTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_SingleInstructionTerminator::objectCompare (const GGS_Ipic_31__38_SingleInstructionTerminator & inOperand) const {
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

GGS_Ipic_31__38_SingleInstructionTerminator::GGS_Ipic_31__38_SingleInstructionTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}


void cPtr_Ipic_31__38_SingleInstructionTerminator::
Ipic_31__38_SingleInstructionTerminator_init_21_ (const GGS_Location & in_mInstructionLocation,
                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SingleInstructionTerminator::GGS_Ipic_31__38_SingleInstructionTerminator (const cPtr_Ipic_31__38_SingleInstructionTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_SingleInstructionTerminator) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18SingleInstructionTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_SingleInstructionTerminator::cPtr_Ipic_31__38_SingleInstructionTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_SingleInstructionTerminator::cPtr_Ipic_31__38_SingleInstructionTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38_ReturnTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_ReturnTerminator::objectCompare (const GGS_Ipic_31__38_ReturnTerminator & inOperand) const {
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

GGS_Ipic_31__38_ReturnTerminator::GGS_Ipic_31__38_ReturnTerminator (void) :
GGS_Ipic_31__38_SingleInstructionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_ReturnTerminator GGS_Ipic_31__38_ReturnTerminator::
init_21_ (const GGS_Location & in_mInstructionLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_ReturnTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_ReturnTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_ReturnTerminator_init_21_ (in_mInstructionLocation, inCompiler) ;
  const GGS_Ipic_31__38_ReturnTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ReturnTerminator::
Ipic_31__38_ReturnTerminator_init_21_ (const GGS_Location & in_mInstructionLocation,
                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_ReturnTerminator::GGS_Ipic_31__38_ReturnTerminator (const cPtr_Ipic_31__38_ReturnTerminator * inSourcePtr) :
GGS_Ipic_31__38_SingleInstructionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_ReturnTerminator) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18ReturnTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ReturnTerminator::cPtr_Ipic_31__38_ReturnTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ReturnTerminator::cPtr_Ipic_31__38_ReturnTerminator (const GGS_Location & in_mInstructionLocation,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_ReturnTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_ReturnTerminator (mProperty_mInstructionLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_RetlwTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_RetlwTerminator::objectCompare (const GGS_Ipic_31__38_RetlwTerminator & inOperand) const {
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

GGS_Ipic_31__38_RetlwTerminator::GGS_Ipic_31__38_RetlwTerminator (void) :
GGS_Ipic_31__38_SingleInstructionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_RetlwTerminator GGS_Ipic_31__38_RetlwTerminator::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_U_33__32_ & in_mLiteralValue,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_RetlwTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_RetlwTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_RetlwTerminator_init_21__21_ (in_mInstructionLocation, in_mLiteralValue, inCompiler) ;
  const GGS_Ipic_31__38_RetlwTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_RetlwTerminator::
Ipic_31__38_RetlwTerminator_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                          const GGS_U_33__32_ & in_mLiteralValue,
                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RetlwTerminator::GGS_Ipic_31__38_RetlwTerminator (const cPtr_Ipic_31__38_RetlwTerminator * inSourcePtr) :
GGS_Ipic_31__38_SingleInstructionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_RetlwTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38_RetlwTerminator::readProperty_mLiteralValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38_RetlwTerminator * p = (cPtr_Ipic_31__38_RetlwTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_RetlwTerminator) ;
    return p->mProperty_mLiteralValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18RetlwTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_RetlwTerminator::cPtr_Ipic_31__38_RetlwTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (inCompiler COMMA_THERE),
mProperty_mLiteralValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_RetlwTerminator::cPtr_Ipic_31__38_RetlwTerminator (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_U_33__32_ & in_mLiteralValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLiteralValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralValue = in_mLiteralValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_RetlwTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_RetlwTerminator (mProperty_mInstructionLocation, mProperty_mLiteralValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_RetfieTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_RetfieTerminator::objectCompare (const GGS_Ipic_31__38_RetfieTerminator & inOperand) const {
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

GGS_Ipic_31__38_RetfieTerminator::GGS_Ipic_31__38_RetfieTerminator (void) :
GGS_Ipic_31__38_SingleInstructionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_RetfieTerminator GGS_Ipic_31__38_RetfieTerminator::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_Bool & in_mFastReturn,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_RetfieTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_RetfieTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_RetfieTerminator_init_21__21_ (in_mInstructionLocation, in_mFastReturn, inCompiler) ;
  const GGS_Ipic_31__38_RetfieTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_RetfieTerminator::
Ipic_31__38_RetfieTerminator_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                           const GGS_Bool & in_mFastReturn,
                                           Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFastReturn = in_mFastReturn ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RetfieTerminator::GGS_Ipic_31__38_RetfieTerminator (const cPtr_Ipic_31__38_RetfieTerminator * inSourcePtr) :
GGS_Ipic_31__38_SingleInstructionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_RetfieTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_RetfieTerminator::readProperty_mFastReturn (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_RetfieTerminator * p = (cPtr_Ipic_31__38_RetfieTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_RetfieTerminator) ;
    return p->mProperty_mFastReturn ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18RetfieTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_RetfieTerminator::cPtr_Ipic_31__38_RetfieTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (inCompiler COMMA_THERE),
mProperty_mFastReturn () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_RetfieTerminator::cPtr_Ipic_31__38_RetfieTerminator (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_Bool & in_mFastReturn,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SingleInstructionTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFastReturn () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFastReturn = in_mFastReturn ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_RetfieTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_RetfieTerminator (mProperty_mInstructionLocation, mProperty_mFastReturn, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum JumpInstructionKind (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind::GGS_JumpInstructionKind (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_JumpInstructionKind::class_func_ipicRelative (UNUSED_LOCATION_ARGS) {
  GGS_JumpInstructionKind result ;
  result.mEnumerationValue = Enumeration::enum_ipicRelative ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_JumpInstructionKind::class_func_relative (UNUSED_LOCATION_ARGS) {
  GGS_JumpInstructionKind result ;
  result.mEnumerationValue = Enumeration::enum_relative ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_JumpInstructionKind::class_func_absolute (UNUSED_LOCATION_ARGS) {
  GGS_JumpInstructionKind result ;
  result.mEnumerationValue = Enumeration::enum_absolute ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_JumpInstructionKind [4] = {
  "(not built)",
  "ipicRelative",
  "relative",
  "absolute"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_JumpInstructionKind::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_JumpInstructionKind::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_JumpInstructionKind [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_JumpInstructionKind::objectCompare (const GGS_JumpInstructionKind & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38_ComputedGotoTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_ComputedGotoTerminator::objectCompare (const GGS_Ipic_31__38_ComputedGotoTerminator & inOperand) const {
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

GGS_Ipic_31__38_ComputedGotoTerminator::GGS_Ipic_31__38_ComputedGotoTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_ComputedGotoTerminator GGS_Ipic_31__38_ComputedGotoTerminator::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                  const GGS_Bool & in_mUsesRCALL,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_ComputedGotoTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_ComputedGotoTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_ComputedGotoTerminator_init_21__21__21_ (in_mInstructionLocation, in_mTargetLabels, in_mUsesRCALL, inCompiler) ;
  const GGS_Ipic_31__38_ComputedGotoTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ComputedGotoTerminator::
Ipic_31__38_ComputedGotoTerminator_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                     const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                     const GGS_Bool & in_mUsesRCALL,
                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_ComputedGotoTerminator::GGS_Ipic_31__38_ComputedGotoTerminator (const cPtr_Ipic_31__38_ComputedGotoTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_ComputedGotoTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Ipic_31__38_ComputedGotoTerminator::readProperty_mTargetLabels (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Ipic_31__38_ComputedGotoTerminator * p = (cPtr_Ipic_31__38_ComputedGotoTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedGotoTerminator) ;
    return p->mProperty_mTargetLabels ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_ComputedGotoTerminator::readProperty_mUsesRCALL (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_ComputedGotoTerminator * p = (cPtr_Ipic_31__38_ComputedGotoTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedGotoTerminator) ;
    return p->mProperty_mUsesRCALL ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18ComputedGotoTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedGotoTerminator::cPtr_Ipic_31__38_ComputedGotoTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mTargetLabels (),
mProperty_mUsesRCALL () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedGotoTerminator::cPtr_Ipic_31__38_ComputedGotoTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                                  const GGS_Bool & in_mUsesRCALL,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabels (),
mProperty_mUsesRCALL () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_ComputedGotoTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_ComputedGotoTerminator (mProperty_mInstructionLocation, mProperty_mTargetLabels, mProperty_mUsesRCALL, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_ComputedRETLWTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_ComputedRETLWTerminator::objectCompare (const GGS_Ipic_31__38_ComputedRETLWTerminator & inOperand) const {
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

GGS_Ipic_31__38_ComputedRETLWTerminator::GGS_Ipic_31__38_ComputedRETLWTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_ComputedRETLWTerminator GGS_Ipic_31__38_ComputedRETLWTerminator::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_U_33__32__5D_ & in_mLiteralValues,
                  const GGS_Bool & in_mUsesRCALL,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_ComputedRETLWTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_ComputedRETLWTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_ComputedRETLWTerminator_init_21__21__21_ (in_mInstructionLocation, in_mLiteralValues, in_mUsesRCALL, inCompiler) ;
  const GGS_Ipic_31__38_ComputedRETLWTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ComputedRETLWTerminator::
Ipic_31__38_ComputedRETLWTerminator_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS__5B_U_33__32__5D_ & in_mLiteralValues,
                                                      const GGS_Bool & in_mUsesRCALL,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralValues = in_mLiteralValues ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_ComputedRETLWTerminator::GGS_Ipic_31__38_ComputedRETLWTerminator (const cPtr_Ipic_31__38_ComputedRETLWTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_ComputedRETLWTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS_Ipic_31__38_ComputedRETLWTerminator::readProperty_mLiteralValues (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_U_33__32__5D_ () ;
  }else{
    cPtr_Ipic_31__38_ComputedRETLWTerminator * p = (cPtr_Ipic_31__38_ComputedRETLWTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedRETLWTerminator) ;
    return p->mProperty_mLiteralValues ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_ComputedRETLWTerminator::readProperty_mUsesRCALL (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_ComputedRETLWTerminator * p = (cPtr_Ipic_31__38_ComputedRETLWTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedRETLWTerminator) ;
    return p->mProperty_mUsesRCALL ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18ComputedRETLWTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedRETLWTerminator::cPtr_Ipic_31__38_ComputedRETLWTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mLiteralValues (),
mProperty_mUsesRCALL () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedRETLWTerminator::cPtr_Ipic_31__38_ComputedRETLWTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS__5B_U_33__32__5D_ & in_mLiteralValues,
                                                                                    const GGS_Bool & in_mUsesRCALL,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLiteralValues (),
mProperty_mUsesRCALL () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralValues = in_mLiteralValues ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_ComputedRETLWTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_ComputedRETLWTerminator (mProperty_mInstructionLocation, mProperty_mLiteralValues, mProperty_mUsesRCALL, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum ConditionalBranchMode (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode::GGS_ConditionalBranchMode (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode GGS_ConditionalBranchMode::class_func_native (UNUSED_LOCATION_ARGS) {
  GGS_ConditionalBranchMode result ;
  result.mEnumerationValue = Enumeration::enum_native ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode GGS_ConditionalBranchMode::class_func_ipicBRA (UNUSED_LOCATION_ARGS) {
  GGS_ConditionalBranchMode result ;
  result.mEnumerationValue = Enumeration::enum_ipicBRA ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ConditionalBranchMode GGS_ConditionalBranchMode::class_func_ipicGOTO (UNUSED_LOCATION_ARGS) {
  GGS_ConditionalBranchMode result ;
  result.mEnumerationValue = Enumeration::enum_ipicGOTO ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_ConditionalBranchMode [4] = {
  "(not built)",
  "native",
  "ipicBRA",
  "ipicGOTO"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ConditionalBranchMode::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ConditionalBranchMode::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_ConditionalBranchMode [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ConditionalBranchMode::objectCompare (const GGS_ConditionalBranchMode & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
//  Enum Conditional_branch (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch::GGS_Conditional_5F_branch (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bz (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bnz (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bnz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bn (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bn ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bnn (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bnn ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bc (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bc ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bnc (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bnc ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bov (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bov ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Conditional_5F_branch::class_func_bnov (UNUSED_LOCATION_ARGS) {
  GGS_Conditional_5F_branch result ;
  result.mEnumerationValue = Enumeration::enum_bnov ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Conditional_5F_branch [9] = {
  "(not built)",
  "bz",
  "bnz",
  "bn",
  "bnn",
  "bc",
  "bnc",
  "bov",
  "bnov"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Conditional_5F_branch::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Conditional_5F_branch::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Conditional_5F_branch [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Conditional_5F_branch::objectCompare (const GGS_Conditional_5F_branch & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38_ComputedBraTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_ComputedBraTerminator::objectCompare (const GGS_Ipic_31__38_ComputedBraTerminator & inOperand) const {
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

GGS_Ipic_31__38_ComputedBraTerminator::GGS_Ipic_31__38_ComputedBraTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_ComputedBraTerminator GGS_Ipic_31__38_ComputedBraTerminator::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                  const GGS_Bool & in_mUsesRCALL,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_ComputedBraTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_ComputedBraTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_ComputedBraTerminator_init_21__21__21_ (in_mInstructionLocation, in_mTargetLabels, in_mUsesRCALL, inCompiler) ;
  const GGS_Ipic_31__38_ComputedBraTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_ComputedBraTerminator::
Ipic_31__38_ComputedBraTerminator_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                    const GGS_Bool & in_mUsesRCALL,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_ComputedBraTerminator::GGS_Ipic_31__38_ComputedBraTerminator (const cPtr_Ipic_31__38_ComputedBraTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_ComputedBraTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Ipic_31__38_ComputedBraTerminator::readProperty_mTargetLabels (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Ipic_31__38_ComputedBraTerminator * p = (cPtr_Ipic_31__38_ComputedBraTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedBraTerminator) ;
    return p->mProperty_mTargetLabels ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_ComputedBraTerminator::readProperty_mUsesRCALL (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_ComputedBraTerminator * p = (cPtr_Ipic_31__38_ComputedBraTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_ComputedBraTerminator) ;
    return p->mProperty_mUsesRCALL ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18ComputedBraTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedBraTerminator::cPtr_Ipic_31__38_ComputedBraTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mTargetLabels (),
mProperty_mUsesRCALL () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_ComputedBraTerminator::cPtr_Ipic_31__38_ComputedBraTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                                const GGS_Bool & in_mUsesRCALL,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabels (),
mProperty_mUsesRCALL () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_ComputedBraTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_ComputedBraTerminator (mProperty_mInstructionLocation, mProperty_mTargetLabels, mProperty_mUsesRCALL, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Ipic18RegisterComparison (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RegisterComparison::GGS_Ipic_31__38_RegisterComparison (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RegisterComparison GGS_Ipic_31__38_RegisterComparison::class_func_registerEqualsToW (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_registerEqualsToW ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RegisterComparison GGS_Ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_registerGreaterThanW ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_RegisterComparison GGS_Ipic_31__38_RegisterComparison::class_func_registerLowerThanW (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_registerLowerThanW ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Ipic_31__38_RegisterComparison [4] = {
  "(not built)",
  "registerEqualsToW",
  "registerGreaterThanW",
  "registerLowerThanW"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_RegisterComparison::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38_RegisterComparison::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Ipic_31__38_RegisterComparison [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_RegisterComparison::objectCompare (const GGS_Ipic_31__38_RegisterComparison & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38_AbstractConditionTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_AbstractConditionTerminator::objectCompare (const GGS_Ipic_31__38_AbstractConditionTerminator & inOperand) const {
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

GGS_Ipic_31__38_AbstractConditionTerminator::GGS_Ipic_31__38_AbstractConditionTerminator (void) :
GGS_Ipic_31__38_AbstractBlockTerminator () {
}


void cPtr_Ipic_31__38_AbstractConditionTerminator::
Ipic_31__38_AbstractConditionTerminator_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_AbstractConditionTerminator::GGS_Ipic_31__38_AbstractConditionTerminator (const cPtr_Ipic_31__38_AbstractConditionTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractBlockTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_AbstractConditionTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SingleInstructionTerminator GGS_Ipic_31__38_AbstractConditionTerminator::readProperty_mSingleInstructionTerminatorIfConditionTrue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38_SingleInstructionTerminator () ;
  }else{
    cPtr_Ipic_31__38_AbstractConditionTerminator * p = (cPtr_Ipic_31__38_AbstractConditionTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_AbstractConditionTerminator) ;
    return p->mProperty_mSingleInstructionTerminatorIfConditionTrue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SingleInstructionTerminator GGS_Ipic_31__38_AbstractConditionTerminator::readProperty_mSingleInstructionTerminatorIfConditionFalse (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38_SingleInstructionTerminator () ;
  }else{
    cPtr_Ipic_31__38_AbstractConditionTerminator * p = (cPtr_Ipic_31__38_AbstractConditionTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_AbstractConditionTerminator) ;
    return p->mProperty_mSingleInstructionTerminatorIfConditionFalse ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18AbstractConditionTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_AbstractConditionTerminator::cPtr_Ipic_31__38_AbstractConditionTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (inCompiler COMMA_THERE),
mProperty_mSingleInstructionTerminatorIfConditionTrue (),
mProperty_mSingleInstructionTerminatorIfConditionFalse () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_AbstractConditionTerminator::cPtr_Ipic_31__38_AbstractConditionTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                                            const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractBlockTerminator (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSingleInstructionTerminatorIfConditionTrue (),
mProperty_mSingleInstructionTerminatorIfConditionFalse () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
}


//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::GGS_Ipic_31__38__5F_intermediate_5F_registerExpression (void) :
mProperty_mAssemblyString (),
mProperty_mRegisterAddress (),
mProperty_mNeedsBSR () {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::GGS_Ipic_31__38__5F_intermediate_5F_registerExpression (const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & inSource) :
mProperty_mAssemblyString (inSource.mProperty_mAssemblyString),
mProperty_mRegisterAddress (inSource.mProperty_mRegisterAddress),
mProperty_mNeedsBSR (inSource.mProperty_mNeedsBSR) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::operator = (const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & inSource) {
  mProperty_mAssemblyString = inSource.mProperty_mAssemblyString ;
  mProperty_mRegisterAddress = inSource.mProperty_mRegisterAddress ;
  mProperty_mNeedsBSR = inSource.mProperty_mNeedsBSR ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::init_21__21__21_ (const GGS_String & in_mAssemblyString,
                                                                                                                                 const GGS_U_33__32_ & in_mRegisterAddress,
                                                                                                                                 const GGS_Bool & in_mNeedsBSR,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpression result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAssemblyString = in_mAssemblyString ;
  result.mProperty_mRegisterAddress = in_mRegisterAddress ;
  result.mProperty_mNeedsBSR = in_mNeedsBSR ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::GGS_Ipic_31__38__5F_intermediate_5F_registerExpression (const GGS_String & inOperand0,
                                                                                                                const GGS_U_33__32_ & inOperand1,
                                                                                                                const GGS_Bool & inOperand2) :
mProperty_mAssemblyString (inOperand0),
mProperty_mRegisterAddress (inOperand1),
mProperty_mNeedsBSR (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::isValid (void) const {
  return mProperty_mAssemblyString.isValid () && mProperty_mRegisterAddress.isValid () && mProperty_mNeedsBSR.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::drop (void) {
  mProperty_mAssemblyString.drop () ;
  mProperty_mRegisterAddress.drop () ;
  mProperty_mNeedsBSR.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38__5F_intermediate_5F_registerExpression::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Ipic18_intermediate_registerExpression" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38_IncDecRegisterTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38_IncDecRegisterTerminator::objectCompare (const GGS_Ipic_31__38_IncDecRegisterTerminator & inOperand) const {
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

GGS_Ipic_31__38_IncDecRegisterTerminator::GGS_Ipic_31__38_IncDecRegisterTerminator (void) :
GGS_Ipic_31__38_AbstractConditionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38_IncDecRegisterTerminator GGS_Ipic_31__38_IncDecRegisterTerminator::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                              const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                              const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                              const GGS_Bool & in_mIncrement,
                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38_IncDecRegisterTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38_IncDecRegisterTerminator (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38_IncDecRegisterTerminator_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, in_mRegisterDescription, in_mIncrement, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Ipic_31__38_IncDecRegisterTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_IncDecRegisterTerminator::
Ipic_31__38_IncDecRegisterTerminator_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                   const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                   const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                   const GGS_Bool & in_mIncrement,
                                                                   const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_IncDecRegisterTerminator::GGS_Ipic_31__38_IncDecRegisterTerminator (const cPtr_Ipic_31__38_IncDecRegisterTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractConditionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38_IncDecRegisterTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38_IncDecRegisterTerminator::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38_IncDecRegisterTerminator * p = (cPtr_Ipic_31__38_IncDecRegisterTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_IncDecRegisterTerminator) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_IncDecRegisterTerminator::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_IncDecRegisterTerminator * p = (cPtr_Ipic_31__38_IncDecRegisterTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_IncDecRegisterTerminator) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38_IncDecRegisterTerminator::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38_IncDecRegisterTerminator * p = (cPtr_Ipic_31__38_IncDecRegisterTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38_IncDecRegisterTerminator) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18IncDecRegisterTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_IncDecRegisterTerminator::cPtr_Ipic_31__38_IncDecRegisterTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38_IncDecRegisterTerminator::cPtr_Ipic_31__38_IncDecRegisterTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                      const GGS_Bool & in_mIncrement,
                                                                                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38_IncDecRegisterTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38_IncDecRegisterTerminator (mProperty_mInstructionLocation, mProperty_mSingleInstructionTerminatorIfConditionTrue, mProperty_mSingleInstructionTerminatorIfConditionFalse, mProperty_mRegisterDescription, mProperty_mIncrement, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_TestRegisterTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_TestRegisterTerminator::objectCompare (const GGS_Pic_31__38_TestRegisterTerminator & inOperand) const {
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

GGS_Pic_31__38_TestRegisterTerminator::GGS_Pic_31__38_TestRegisterTerminator (void) :
GGS_Ipic_31__38_AbstractConditionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_TestRegisterTerminator GGS_Pic_31__38_TestRegisterTerminator::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_TestRegisterTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_TestRegisterTerminator (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_TestRegisterTerminator_init_21__21__21__21_ (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, in_mRegisterDescription, inCompiler) ;
  const GGS_Pic_31__38_TestRegisterTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_TestRegisterTerminator::
Pic_31__38_TestRegisterTerminator_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                        const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                        const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_TestRegisterTerminator::GGS_Pic_31__38_TestRegisterTerminator (const cPtr_Pic_31__38_TestRegisterTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractConditionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_TestRegisterTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Pic_31__38_TestRegisterTerminator::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Pic_31__38_TestRegisterTerminator * p = (cPtr_Pic_31__38_TestRegisterTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_TestRegisterTerminator) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18TestRegisterTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_TestRegisterTerminator::cPtr_Pic_31__38_TestRegisterTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (inCompiler COMMA_THERE),
mProperty_mRegisterDescription () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_TestRegisterTerminator::cPtr_Pic_31__38_TestRegisterTerminator (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                                const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                                const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, inCompiler COMMA_THERE),
mProperty_mRegisterDescription () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_TestRegisterTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_TestRegisterTerminator (mProperty_mInstructionLocation, mProperty_mSingleInstructionTerminatorIfConditionTrue, mProperty_mSingleInstructionTerminatorIfConditionFalse, mProperty_mRegisterDescription, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_BitTestTerminator reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_BitTestTerminator::objectCompare (const GGS_Pic_31__38_BitTestTerminator & inOperand) const {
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

GGS_Pic_31__38_BitTestTerminator::GGS_Pic_31__38_BitTestTerminator (void) :
GGS_Ipic_31__38_AbstractConditionTerminator () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_BitTestTerminator GGS_Pic_31__38_BitTestTerminator::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                          const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                          const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                          const GGS_U_33__32_ & in_mBitNumber,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_BitTestTerminator * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_BitTestTerminator (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_BitTestTerminator_init_21__21__21__21__21_ (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, in_mRegisterDescription, in_mBitNumber, inCompiler) ;
  const GGS_Pic_31__38_BitTestTerminator result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_BitTestTerminator::
Pic_31__38_BitTestTerminator_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                       const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                       const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                       const GGS_U_33__32_ & in_mBitNumber,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BitTestTerminator::GGS_Pic_31__38_BitTestTerminator (const cPtr_Pic_31__38_BitTestTerminator * inSourcePtr) :
GGS_Ipic_31__38_AbstractConditionTerminator (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_BitTestTerminator) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Pic_31__38_BitTestTerminator::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Pic_31__38_BitTestTerminator * p = (cPtr_Pic_31__38_BitTestTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_BitTestTerminator) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Pic_31__38_BitTestTerminator::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Pic_31__38_BitTestTerminator * p = (cPtr_Pic_31__38_BitTestTerminator *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_BitTestTerminator) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18BitTestTerminator class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_BitTestTerminator::cPtr_Pic_31__38_BitTestTerminator (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_BitTestTerminator::cPtr_Pic_31__38_BitTestTerminator (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionTrue,
                                                                      const GGS_Ipic_31__38_SingleInstructionTerminator & in_mSingleInstructionTerminatorIfConditionFalse,
                                                                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                      const GGS_U_33__32_ & in_mBitNumber,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_AbstractConditionTerminator (in_mInstructionLocation, in_mSingleInstructionTerminatorIfConditionTrue, in_mSingleInstructionTerminatorIfConditionFalse, inCompiler COMMA_THERE),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSingleInstructionTerminatorIfConditionTrue = in_mSingleInstructionTerminatorIfConditionTrue ;
  mProperty_mSingleInstructionTerminatorIfConditionFalse = in_mSingleInstructionTerminatorIfConditionFalse ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_BitTestTerminator::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_BitTestTerminator (mProperty_mInstructionLocation, mProperty_mSingleInstructionTerminatorIfConditionTrue, mProperty_mSingleInstructionTerminatorIfConditionFalse, mProperty_mRegisterDescription, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Pic18InstructionWithNoOperandKind (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind::GGS_Pic_31__38_InstructionWithNoOperandKind (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_clrwdt (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_clrwdt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_daw (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_daw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_nop (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_nop ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_pop (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_pop ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_push (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_push ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_reset (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_reset ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_sleep (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InstructionWithNoOperandKind result ;
  result.mEnumerationValue = Enumeration::enum_sleep ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Pic_31__38_InstructionWithNoOperandKind [8] = {
  "(not built)",
  "clrwdt",
  "daw",
  "nop",
  "pop",
  "push",
  "reset",
  "sleep"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_InstructionWithNoOperandKind::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_InstructionWithNoOperandKind::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Pic_31__38_InstructionWithNoOperandKind [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Ipic18_intermediate_registerExpression.isEqualToRegister
//--------------------------------------------------------------------------------------------------

GGS_Bool extensionGetter_isEqualToRegister (const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & inObject,
                                            const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & constinArgument_inRegister,
                                            Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression temp_0 = inObject ;
  result = GGS_Bool (ComparisonKind::equal, temp_0.readProperty_mAssemblyString ().objectCompare (constinArgument_inRegister.readProperty_mAssemblyString ())) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression temp_2 = inObject ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mRegisterAddress ().objectCompare (constinArgument_inRegister.readProperty_mRegisterAddress ())) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression temp_4 = inObject ;
      result = GGS_Bool (ComparisonKind::equal, temp_4.readProperty_mNeedsBSR ().objectCompare (constinArgument_inRegister.readProperty_mNeedsBSR ())) ;
    }
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Enum Pic18Instruction_FDA_base_code_AST (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_addwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_addwfc ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_andwf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_andwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_comf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_comf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_decf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_decf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_incf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_incf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_iorwf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_iorwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_movf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_movf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rlcf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_rlcf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rlncf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_rlncf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rrcf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_rrcf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rrncf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_rrncf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subfwb (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_subfwb ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subwf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_subwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subwfb (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_subwfb ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_swapf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_swapf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_xorwf (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST result ;
  result.mEnumerationValue = Enumeration::enum_xorwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST [18] = {
  "(not built)",
  "addwf",
  "addwfc",
  "andwf",
  "comf",
  "decf",
  "incf",
  "iorwf",
  "movf",
  "rlcf",
  "rlncf",
  "rrcf",
  "rrncf",
  "subfwb",
  "subwf",
  "subwfb",
  "swapf",
  "xorwf"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::objectCompare (const GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
//  Enum FA_sequential_instruction_base_code (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_clrf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_movwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_mulwf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_mulwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_negf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_negf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_setf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_FA_5F_sequential_5F_instruction_5F_base_5F_code [6] = {
  "(not built)",
  "clrf",
  "movwf",
  "mulwf",
  "negf",
  "setf"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_FA_5F_sequential_5F_instruction_5F_base_5F_code [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_FA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_FA_init_21__21__21_ (in_mInstructionLocation, in_mFAinstruction, in_mRegisterDescription, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::
Ipic_31__38__5F_intermediate_5F_instruction_5F_FA_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                    const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::readProperty_mFAinstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA) ;
    return p->mProperty_mFAinstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_FA class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterDescription () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (const GGS_Location & in_mInstructionLocation,
                                                                                                                const GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                                                                const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterDescription () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FA (mProperty_mInstructionLocation, mProperty_mFAinstruction, mProperty_mRegisterDescription, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (void) :
mProperty_mAssemblyString (),
mProperty_mRegisterAddress () {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inSource) :
mProperty_mAssemblyString (inSource.mProperty_mAssemblyString),
mProperty_mRegisterAddress (inSource.mProperty_mRegisterAddress) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::operator = (const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & inSource) {
  mProperty_mAssemblyString = inSource.mProperty_mAssemblyString ;
  mProperty_mRegisterAddress = inSource.mProperty_mRegisterAddress ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::init_21__21_ (const GGS_String & in_mAssemblyString,
                                                                                                                                                                     const GGS_U_33__32_ & in_mRegisterAddress,
                                                                                                                                                                     Compiler * inCompiler
                                                                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAssemblyString = in_mAssemblyString ;
  result.mProperty_mRegisterAddress = in_mRegisterAddress ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication (const GGS_String & inOperand0,
                                                                                                                                                        const GGS_U_33__32_ & inOperand1) :
mProperty_mAssemblyString (inOperand0),
mProperty_mRegisterAddress (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::isValid (void) const {
  return mProperty_mAssemblyString.isValid () && mProperty_mRegisterAddress.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::drop (void) {
  mProperty_mAssemblyString.drop () ;
  mProperty_mRegisterAddress.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Ipic18_intermediate_registerExpressionWithoutBSRIndication" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mSourceRegisterDescription,
                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mDestinationRegisterDescription,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF_init_21__21__21_ (in_mInstructionLocation, in_mSourceRegisterDescription, in_mDestinationRegisterDescription, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::
Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                       const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mSourceRegisterDescription,
                                                                       const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mDestinationRegisterDescription,
                                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSourceRegisterDescription = in_mSourceRegisterDescription ;
  mProperty_mDestinationRegisterDescription = in_mDestinationRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::readProperty_mSourceRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF) ;
    return p->mProperty_mSourceRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::readProperty_mDestinationRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF) ;
    return p->mProperty_mDestinationRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_MOVFF class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mSourceRegisterDescription (),
mProperty_mDestinationRegisterDescription () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (const GGS_Location & in_mInstructionLocation,
                                                                                                                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mSourceRegisterDescription,
                                                                                                                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication & in_mDestinationRegisterDescription,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSourceRegisterDescription (),
mProperty_mDestinationRegisterDescription () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSourceRegisterDescription = in_mSourceRegisterDescription ;
  mProperty_mDestinationRegisterDescription = in_mDestinationRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF (mProperty_mInstructionLocation, mProperty_mSourceRegisterDescription, mProperty_mDestinationRegisterDescription, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Literal_instruction_opcode (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode::GGS_Literal_5F_instruction_5F_opcode (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_addlw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_addlw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_andlw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_andlw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_iorlw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_iorlw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_movlw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_mullw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_mullw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_sublw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_sublw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Literal_5F_instruction_5F_opcode::class_func_xorlw (UNUSED_LOCATION_ARGS) {
  GGS_Literal_5F_instruction_5F_opcode result ;
  result.mEnumerationValue = Enumeration::enum_xorlw ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Literal_5F_instruction_5F_opcode [8] = {
  "(not built)",
  "addlw",
  "andlw",
  "iorlw",
  "movlw",
  "mullw",
  "sublw",
  "xorlw"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Literal_5F_instruction_5F_opcode::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Literal_5F_instruction_5F_opcode::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Literal_5F_instruction_5F_opcode [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Literal_5F_instruction_5F_opcode::objectCompare (const GGS_Literal_5F_instruction_5F_opcode & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedU_33__32_ & in_mFSRindex,
                  const GGS_U_33__32_ & in_mValue,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR_init_21__21__21_ (in_mInstructionLocation, in_mFSRindex, in_mValue, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::
Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_LocatedU_33__32_ & in_mFSRindex,
                                                                      const GGS_U_33__32_ & in_mValue,
                                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFSRindex = in_mFSRindex ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::readProperty_mFSRindex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR) ;
    return p->mProperty_mFSRindex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::readProperty_mValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR) ;
    return p->mProperty_mValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_LFSR class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mFSRindex (),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_LocatedU_33__32_ & in_mFSRindex,
                                                                                                                    const GGS_U_33__32_ & in_mValue,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFSRindex (),
mProperty_mValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFSRindex = in_mFSRindex ;
  mProperty_mValue = in_mValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR (mProperty_mInstructionLocation, mProperty_mFSRindex, mProperty_mValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Bit_oriented_op (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Bit_5F_oriented_5F_op::GGS_Bit_5F_oriented_5F_op (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Bit_5F_oriented_5F_op GGS_Bit_5F_oriented_5F_op::class_func_bcf (UNUSED_LOCATION_ARGS) {
  GGS_Bit_5F_oriented_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_bcf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bit_5F_oriented_5F_op GGS_Bit_5F_oriented_5F_op::class_func_bsf (UNUSED_LOCATION_ARGS) {
  GGS_Bit_5F_oriented_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_bsf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bit_5F_oriented_5F_op GGS_Bit_5F_oriented_5F_op::class_func_btg (UNUSED_LOCATION_ARGS) {
  GGS_Bit_5F_oriented_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_btg ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Bit_5F_oriented_5F_op [4] = {
  "(not built)",
  "bcf",
  "bsf",
  "btg"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Bit_5F_oriented_5F_op::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Bit_5F_oriented_5F_op::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Bit_5F_oriented_5F_op [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_JSR::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_JSR & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_JSR::GGS_Ipic_31__38__5F_intermediate_5F_JSR (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_JSR GGS_Ipic_31__38__5F_intermediate_5F_JSR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mTargetLabel,
                  const GGS_JumpInstructionKind & in_mKind,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_JSR * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_JSR (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_JSR_init_21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mKind, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_JSR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_JSR::
Ipic_31__38__5F_intermediate_5F_JSR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_LocatedString & in_mTargetLabel,
                                                      const GGS_JumpInstructionKind & in_mKind,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_JSR::GGS_Ipic_31__38__5F_intermediate_5F_JSR (const cPtr_Ipic_31__38__5F_intermediate_5F_JSR * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_JSR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Ipic_31__38__5F_intermediate_5F_JSR::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_JSR * p = (cPtr_Ipic_31__38__5F_intermediate_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_JSR) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_Ipic_31__38__5F_intermediate_5F_JSR::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_JumpInstructionKind () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_JSR * p = (cPtr_Ipic_31__38__5F_intermediate_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_JSR) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_JSR class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_JSR::cPtr_Ipic_31__38__5F_intermediate_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_JSR::cPtr_Ipic_31__38__5F_intermediate_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_LocatedString & in_mTargetLabel,
                                                                                    const GGS_JumpInstructionKind & in_mKind,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_JSR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_JSR (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedU_33__32_ & in_mBankIndex,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB_init_21__21_ (in_mInstructionLocation, in_mBankIndex, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::
Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::readProperty_mBankIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB) ;
    return p->mProperty_mBankIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_MOVLB class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mBankIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (const GGS_Location & in_mInstructionLocation,
                                                                                                                      const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBankIndex () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB (mProperty_mInstructionLocation, mProperty_mBankIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_U_33__32_ & in_mBlankValue,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP_init_21__21_ (in_mInstructionLocation, in_mBlankValue, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::
Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_U_33__32_ & in_mBlankValue,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBlankValue = in_mBlankValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::readProperty_mBlankValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP) ;
    return p->mProperty_mBlankValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_FNOP class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mBlankValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_U_33__32_ & in_mBlankValue,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBlankValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBlankValue = in_mBlankValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP (mProperty_mInstructionLocation, mProperty_mBlankValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_U_33__32_ & in_mBlankValue,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK_init_21__21_ (in_mInstructionLocation, in_mBlankValue, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::
Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_U_33__32_ & in_mBlankValue,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBlankValue = in_mBlankValue ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::readProperty_mBlankValue (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK) ;
    return p->mProperty_mBlankValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_BLANK class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mBlankValue () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (const GGS_Location & in_mInstructionLocation,
                                                                                                                      const GGS_U_33__32_ & in_mBlankValue,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBlankValue () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBlankValue = in_mBlankValue ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK (mProperty_mInstructionLocation, mProperty_mBlankValue, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum TableAccessOption (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption::GGS_TableAccessOption (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_TableAccessOption::class_func_simpleAccess (UNUSED_LOCATION_ARGS) {
  GGS_TableAccessOption result ;
  result.mEnumerationValue = Enumeration::enum_simpleAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_TableAccessOption::class_func_postIncrement (UNUSED_LOCATION_ARGS) {
  GGS_TableAccessOption result ;
  result.mEnumerationValue = Enumeration::enum_postIncrement ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_TableAccessOption::class_func_postDecrement (UNUSED_LOCATION_ARGS) {
  GGS_TableAccessOption result ;
  result.mEnumerationValue = Enumeration::enum_postDecrement ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_TableAccessOption::class_func_preIncrement (UNUSED_LOCATION_ARGS) {
  GGS_TableAccessOption result ;
  result.mEnumerationValue = Enumeration::enum_preIncrement ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_TableAccessOption [5] = {
  "(not built)",
  "simpleAccess",
  "postIncrement",
  "postDecrement",
  "preIncrement"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_TableAccessOption::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TableAccessOption::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_TableAccessOption [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_TableAccessOption & in_mOption,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT_init_21__21_ (in_mInstructionLocation, in_mOption, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::
Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_TableAccessOption & in_mOption,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT) ;
}
//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::readProperty_mOption (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TableAccessOption () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT) ;
    return p->mProperty_mOption ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_TBLWT class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mOption () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (const GGS_Location & in_mInstructionLocation,
                                                                                                                      const GGS_TableAccessOption & in_mOption,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOption () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT (mProperty_mInstructionLocation, mProperty_mOption, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP_init_21__21_ (in_mInstructionLocation, in_mOccurrenceFactor, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::
Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::readProperty_mOccurrenceFactor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP) ;
    return p->mProperty_mOccurrenceFactor ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_MNOP class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP (mProperty_mInstructionLocation, mProperty_mOccurrenceFactor, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA_init_21__21_ (in_mInstructionLocation, in_mOccurrenceFactor, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::
Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::readProperty_mOccurrenceFactor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA) ;
    return p->mProperty_mOccurrenceFactor ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_NOPBRA class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (const GGS_Location & in_mInstructionLocation,
                                                                                                                        const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA (mProperty_mInstructionLocation, mProperty_mOccurrenceFactor, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mLabel,
                      const GGS_U_33__32_ & in_mOffset,
                      const GGS_U_33__32_ & in_mRightShift,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W_init_21__21__21__21_ (in_mInstructionLocation, in_mLabel, in_mOffset, in_mRightShift, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::
Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_LocatedString & in_mLabel,
                                                                        const GGS_U_33__32_ & in_mOffset,
                                                                        const GGS_U_33__32_ & in_mRightShift,
                                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mOffset = in_mOffset ;
  mProperty_mRightShift = in_mRightShift ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (const cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::readProperty_mLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * p = (cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W) ;
    return p->mProperty_mLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::readProperty_mOffset (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * p = (cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W) ;
    return p->mProperty_mOffset ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::readProperty_mRightShift (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W * p = (cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W) ;
    return p->mProperty_mRightShift ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_MOV_LABEL_W class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mOffset (),
mProperty_mRightShift () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (const GGS_Location & in_mInstructionLocation,
                                                                                                                const GGS_LocatedString & in_mLabel,
                                                                                                                const GGS_U_33__32_ & in_mOffset,
                                                                                                                const GGS_U_33__32_ & in_mRightShift,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLabel (),
mProperty_mOffset (),
mProperty_mRightShift () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLabel = in_mLabel ;
  mProperty_mOffset = in_mOffset ;
  mProperty_mRightShift = in_mRightShift ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W (mProperty_mInstructionLocation, mProperty_mLabel, mProperty_mOffset, mProperty_mRightShift, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::objectCompare (const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall & inOperand) const {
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

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mTargetInstructions,
                  const GGS_Bool & in_mUsesRCALL,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall_init_21__21__21_ (in_mInstructionLocation, in_mTargetInstructions, in_mUsesRCALL, inCompiler) ;
  const GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::
Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                   const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mTargetInstructions,
                                                                                   const GGS_Bool & in_mUsesRCALL,
                                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetInstructions = in_mTargetInstructions ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (const cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::readProperty_mTargetInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall) ;
    return p->mProperty_mTargetInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::readProperty_mUsesRCALL (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall * p = (cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall) ;
    return p->mProperty_mUsesRCALL ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_intermediate_instruction_computed_rcall class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mTargetInstructions (),
mProperty_mUsesRCALL () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (const GGS_Location & in_mInstructionLocation,
                                                                                                                                              const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & in_mTargetInstructions,
                                                                                                                                              const GGS_Bool & in_mUsesRCALL,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetInstructions (),
mProperty_mUsesRCALL () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetInstructions = in_mTargetInstructions ;
  mProperty_mUsesRCALL = in_mUsesRCALL ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall (mProperty_mInstructionLocation, mProperty_mTargetInstructions, mProperty_mUsesRCALL, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_condition_5F_skip_5F_instruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction::objectCompare (const GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction & inOperand) const {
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

GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction::GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction (void) :
GGS_Ipic_31__38_SequentialInstruction () {
}


void cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::
Ipic_31__38__5F_condition_5F_skip_5F_instruction_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                               const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction::GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction (const cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction * inSourcePtr) :
GGS_Ipic_31__38_SequentialInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstruction GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction::readProperty_mEmbeddedInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38_SequentialInstruction () ;
  }else{
    cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction * p = (cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction) ;
    return p->mProperty_mEmbeddedInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_condition_skip_instruction class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (inCompiler COMMA_THERE),
mProperty_mEmbeddedInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction::cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (const GGS_Location & in_mInstructionLocation,
                                                                                                              const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38_SequentialInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mEmbeddedInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
}


//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::objectCompare (const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip & inOperand) const {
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

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (void) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                          const GGS_Bool & in_mSkipIfSet,
                          const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                          const GGS_U_33__32_ & in_mBitNumber,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip_init_21__21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mSkipIfSet, in_mRegisterDescription, in_mBitNumber, inCompiler) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::
Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                             const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                             const GGS_Bool & in_mSkipIfSet,
                                                                             const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                             const GGS_U_33__32_ & in_mBitNumber,
                                                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (const cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * inSourcePtr) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::readProperty_mSkipIfSet (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip) ;
    return p->mProperty_mSkipIfSet ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_skip_instruction_BitTestSkip class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (const GGS_Location & in_mInstructionLocation,
                                                                                                                  const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                                                                  const GGS_Bool & in_mSkipIfSet,
                                                                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                  const GGS_U_33__32_ & in_mBitNumber,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterDescription (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mSkipIfSet, mProperty_mRegisterDescription, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Ipic18_compare_register_instruction_base_code (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfseq (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfseq ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfsgt (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfsgt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfslt (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfslt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_tstfsz (UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_tstfsz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code [5] = {
  "(not built)",
  "cpfseq",
  "cpfsgt",
  "cpfslt",
  "tstfsz"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::objectCompare (const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register & inOperand) const {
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

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (void) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                      const GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & in_mCompareInstruction,
                      const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register_init_21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mCompareInstruction, in_mRegisterDescription, inCompiler) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::
Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                 const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                                 const GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & in_mCompareInstruction,
                                                                                 const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mCompareInstruction = in_mCompareInstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (const cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register * inSourcePtr) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::readProperty_mCompareInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register) ;
    return p->mProperty_mCompareInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_skip_instruction_compare_register class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inCompiler COMMA_THERE),
mProperty_mCompareInstruction (),
mProperty_mRegisterDescription () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (const GGS_Location & in_mInstructionLocation,
                                                                                                                                  const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                                                                                  const GGS_Ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code & in_mCompareInstruction,
                                                                                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mCompareInstruction (),
mProperty_mRegisterDescription () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mCompareInstruction = in_mCompareInstruction ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mCompareInstruction, mProperty_mRegisterDescription, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Skip_instruction_FDA_base_code (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_decfsz (UNUSED_LOCATION_ARGS) {
  GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_decfsz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_dcfsnz (UNUSED_LOCATION_ARGS) {
  GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_dcfsnz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_incfsz (UNUSED_LOCATION_ARGS) {
  GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_incfsz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_infsnz (UNUSED_LOCATION_ARGS) {
  GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_infsnz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Skip_5F_instruction_5F_FDA_5F_base_5F_code [5] = {
  "(not built)",
  "decfsz",
  "dcfsnz",
  "incfsz",
  "infsnz"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Skip_5F_instruction_5F_FDA_5F_base_5F_code [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Ipic_31__38__5F_skip_5F_instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::objectCompare (const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA & inOperand) const {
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

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (void) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                          const GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code & in_mInstruction_5F_FDA_5F_base_5F_code,
                          const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                          const GGS_Bool & in_m_5F_W_5F_isDestination,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA * object = nullptr ;
  macroMyNew (object, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (inCompiler COMMA_THERE)) ;
  object->Ipic_31__38__5F_skip_5F_instruction_5F_FDA_init_21__21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mInstruction_5F_FDA_5F_base_5F_code, in_mRegisterDescription, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::
Ipic_31__38__5F_skip_5F_instruction_5F_FDA_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                     const GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                     const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                     const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (const cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA * inSourcePtr) :
GGS_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA) ;
    return p->mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38__5F_intermediate_5F_registerExpression GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::readProperty_mRegisterDescription (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Ipic_31__38__5F_intermediate_5F_registerExpression () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA) ;
    return p->mProperty_mRegisterDescription ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA * p = (cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Ipic18_skip_instruction_FDA class
//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS_Ipic_31__38_SequentialInstruction & in_mEmbeddedInstruction,
                                                                                                  const GGS_Skip_5F_instruction_5F_FDA_5F_base_5F_code & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                                                  const GGS_Ipic_31__38__5F_intermediate_5F_registerExpression & in_mRegisterDescription,
                                                                                                  const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Ipic_31__38__5F_condition_5F_skip_5F_instruction (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterDescription (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterDescription = in_mRegisterDescription ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Ipic_31__38__5F_skip_5F_instruction_5F_FDA (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mInstruction_5F_FDA_5F_base_5F_code, mProperty_mRegisterDescription, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type SymbolTableForBlockOptimization
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization::GGS_SymbolTableForBlockOptimization (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization::~ GGS_SymbolTableForBlockOptimization (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization::GGS_SymbolTableForBlockOptimization (const GGS_SymbolTableForBlockOptimization & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization & GGS_SymbolTableForBlockOptimization::operator = (const GGS_SymbolTableForBlockOptimization & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization GGS_SymbolTableForBlockOptimization::init (LOCATION_ARGS) {
  GGS_SymbolTableForBlockOptimization result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForBlockOptimization::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SymbolTableForBlockOptimization::getter_contains (const GGS_String & inKey
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SymbolTableForBlockOptimization::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SymbolTableForBlockOptimization::getter_locationForKey (const GGS_String & inKey,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SymbolTableForBlockOptimization::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForBlockOptimization::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_SymbolTableForBlockOptimization_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::performInsert (const GGS_SymbolTableForBlockOptimization_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForBlockOptimization_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element>
GGS_SymbolTableForBlockOptimization::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_SymbolTableForBlockOptimization::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element>>
GGS_SymbolTableForBlockOptimization::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_SymbolTableForBlockOptimization::getter_keySet (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element_3F_ GGS_SymbolTableForBlockOptimization::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_SymbolTableForBlockOptimization_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_SymbolTableForBlockOptimization_5F_element_3F_::init_nil () ;
    }else{
      GGS_SymbolTableForBlockOptimization_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mDefinitionBlockIndex = info->mProperty_mDefinitionBlockIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::setter_insertKey (GGS_LocatedString inLKey,
                                                            GGS_U_33__32_ inArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  const GGS_SymbolTableForBlockOptimization_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' label is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::method_searchKey (GGS_LocatedString inLKey,
                                                            GGS_U_33__32_ & outArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_SymbolTableForBlockOptimization_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' label is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mDefinitionBlockIndex ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForBlockOptimization::setter_setMDefinitionBlockIndexForKey (GGS_U_33__32_ inValue,
                                                                                 GGS_String inKey,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForBlockOptimization_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDefinitionBlockIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for SymbolTableForBlockOptimization
//--------------------------------------------------------------------------------------------------

DownEnumerator_SymbolTableForBlockOptimization::DownEnumerator_SymbolTableForBlockOptimization (const GGS_SymbolTableForBlockOptimization & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element DownEnumerator_SymbolTableForBlockOptimization::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SymbolTableForBlockOptimization::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_SymbolTableForBlockOptimization::current_mDefinitionBlockIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDefinitionBlockIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for SymbolTableForBlockOptimization
//--------------------------------------------------------------------------------------------------

UpEnumerator_SymbolTableForBlockOptimization::UpEnumerator_SymbolTableForBlockOptimization (const GGS_SymbolTableForBlockOptimization & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForBlockOptimization_5F_element UpEnumerator_SymbolTableForBlockOptimization::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SymbolTableForBlockOptimization::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_SymbolTableForBlockOptimization::current_mDefinitionBlockIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDefinitionBlockIndex ;
}



//--------------------------------------------------------------------------------------------------
//  Map type SymbolTableForClusterOrdering
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering::GGS_SymbolTableForClusterOrdering (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering::~ GGS_SymbolTableForClusterOrdering (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering::GGS_SymbolTableForClusterOrdering (const GGS_SymbolTableForClusterOrdering & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering & GGS_SymbolTableForClusterOrdering::operator = (const GGS_SymbolTableForClusterOrdering & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering GGS_SymbolTableForClusterOrdering::init (LOCATION_ARGS) {
  GGS_SymbolTableForClusterOrdering result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForClusterOrdering::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SymbolTableForClusterOrdering::getter_contains (const GGS_String & inKey
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SymbolTableForClusterOrdering::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SymbolTableForClusterOrdering::getter_locationForKey (const GGS_String & inKey,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SymbolTableForClusterOrdering::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForClusterOrdering::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_SymbolTableForClusterOrdering_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::performInsert (const GGS_SymbolTableForClusterOrdering_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForClusterOrdering_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element>
GGS_SymbolTableForClusterOrdering::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_SymbolTableForClusterOrdering::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element>>
GGS_SymbolTableForClusterOrdering::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_SymbolTableForClusterOrdering::getter_keySet (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element_3F_ GGS_SymbolTableForClusterOrdering::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_SymbolTableForClusterOrdering_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_SymbolTableForClusterOrdering_5F_element_3F_::init_nil () ;
    }else{
      GGS_SymbolTableForClusterOrdering_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mCluster = info->mProperty_mCluster ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::setter_insertKey (GGS_LocatedString inLKey,
                                                          GGS_U_33__32_ inArgument0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  const GGS_SymbolTableForClusterOrdering_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' label is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::method_searchKey (GGS_LocatedString inLKey,
                                                          GGS_U_33__32_ & outArgument0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_SymbolTableForClusterOrdering_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' label is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mCluster ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForClusterOrdering::setter_setMClusterForKey (GGS_U_33__32_ inValue,
                                                                  GGS_String inKey,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForClusterOrdering_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mCluster = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for SymbolTableForClusterOrdering
//--------------------------------------------------------------------------------------------------

DownEnumerator_SymbolTableForClusterOrdering::DownEnumerator_SymbolTableForClusterOrdering (const GGS_SymbolTableForClusterOrdering & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element DownEnumerator_SymbolTableForClusterOrdering::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SymbolTableForClusterOrdering::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_SymbolTableForClusterOrdering::current_mCluster (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCluster ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for SymbolTableForClusterOrdering
//--------------------------------------------------------------------------------------------------

UpEnumerator_SymbolTableForClusterOrdering::UpEnumerator_SymbolTableForClusterOrdering (const GGS_SymbolTableForClusterOrdering & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForClusterOrdering_5F_element UpEnumerator_SymbolTableForClusterOrdering::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SymbolTableForClusterOrdering::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_SymbolTableForClusterOrdering::current_mCluster (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCluster ;
}



//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_String_5D__5D_ GGS__5B_String_3A__5B_String_5D__5D_::buildEmptyDictionary (LOCATION_ARGS) {
  GGS__5B_String_3A__5B_String_5D__5D_ result ;
  result.build (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_3A__5B_String_5D__5D_ GGS__5B_String_3A__5B_String_5D__5D_::init (LOCATION_ARGS) {
  return GGS__5B_String_3A__5B_String_5D__5D_::buildEmptyDictionary (THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_3A__5B_String_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_String_3A__5B_String_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D__3F_ GGS__5B_String_3A__5B_String_5D__5D_::readSubscript__3F_ (const GGS_String & inKey,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D__3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_String_5D__3F_ (object->mProperty_value) ;
    }else{
      result = GGS__5B_String_5D__3F_::init_nil () ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS__5B_String_3A__5B_String_5D__5D_::readSubscript__3F__3F_default (const GGS_String & inKey,
                                                                                        const GGS__5B_String_5D_ & inDefaultValue,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNotNil ()) {
      result = GGS__5B_String_5D_ (object->mProperty_value) ;
    }else{
      result = inDefaultValue ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS__5B_String_3A__5B_String_5D__5D_::readSubscript__3F_unwrap (const GGS_String & inKey,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_> object = infoForKey (inKey) ;
    if (object.isNil ()) {
    //--- Build error message
     const String message = "unknown dictionary key" ;
//      String message = "dictionary does not contains the '" ;
//      message.appendString (inKey.stringValue ()) ;
//      message.appendString ("' key") ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      result = object->mProperty_value ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_String_5D__5D_::writeSubscript__3F_ (const GGS_String inKey,
                                                                const GGS__5B_String_5D_ inValue,
                                                                Compiler *
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_String_5D__5D_ object (inKey, inValue) ;
    insertOrReplace (inKey, object COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_String_5D__5D_::writeSubscript__3F_unique (const GGS_String inKey,
                                                                      const GGS__5B_String_5D_ inValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const Node__5B_String_3A__5B_String_5D__5D_ object (inKey, inValue) ;
    const bool overwrite = insertOrReplace (inKey, object COMMA_THERE) ;
    if (overwrite) {
    //--- Build error message
     const String message = "dictionary key overwrite" ;
//     String message = "dictionary '" ;
//     message.appendString (inKey.stringValue ()) ;
//     message.appendString ("' key overwrite") ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS__5B_String_3A__5B_String_5D__5D_::getter_contains (const GGS_String & inKey
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (hasKey (inKey)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_3A__5B_String_5D__5D_::setter_remove (GGS_String inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_String_5D__5D_> removedObject
                    = removeAndReturnRemovedInfo (inKey COMMA_THERE) ;
    if (removedObject.isNil ()) { // Not found
    //--- Build error message
      const String message = "cannot remove in dict: the key does not exist" ;
    //--- Emit error message
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_String_3A__5B_String_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_String_3A__5B_String_5D__5D_::UpEnumerator__5B_String_3A__5B_String_5D__5D_ (const GGS__5B_String_3A__5B_String_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator__5B_String_3A__5B_String_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ UpEnumerator__5B_String_3A__5B_String_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}

//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_String_3A__5B_String_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_String_3A__5B_String_5D__5D_::DownEnumerator__5B_String_3A__5B_String_5D__5D_ (const GGS__5B_String_3A__5B_String_5D__5D_ & inOperand) :
mArray (inOperand.sortedInfoArray ()),
mIndex () {
  mIndex = mArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator__5B_String_3A__5B_String_5D__5D_::current_key (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_key ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ DownEnumerator__5B_String_3A__5B_String_5D__5D_::current_value (UNUSED_LOCATION_ARGS) const {
  return mArray (mIndex COMMA_HERE)->mProperty_value ;
}



//--------------------------------------------------------------------------------------------------

GGS_BranchOverflowMap::GGS_BranchOverflowMap (void) :
mProperty_dictionary () {
}

//--------------------------------------------------------------------------------------------------

GGS_BranchOverflowMap::GGS_BranchOverflowMap (const GGS_BranchOverflowMap & inSource) :
mProperty_dictionary (inSource.mProperty_dictionary) {
}

//--------------------------------------------------------------------------------------------------

GGS_BranchOverflowMap & GGS_BranchOverflowMap::operator = (const GGS_BranchOverflowMap & inSource) {
  mProperty_dictionary = inSource.mProperty_dictionary ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BranchOverflowMap GGS_BranchOverflowMap::init (Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BranchOverflowMap result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BranchOverflowMap::setInitializedProperties (Compiler * /* inCompiler */) {
  mProperty_dictionary = GGS__5B_String_3A__5B_String_5D__5D_::init (HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BranchOverflowMap::GGS_BranchOverflowMap (const GGS__5B_String_3A__5B_String_5D__5D_ & inOperand0) :
mProperty_dictionary (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BranchOverflowMap::isValid (void) const {
  return mProperty_dictionary.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BranchOverflowMap::drop (void) {
  mProperty_dictionary.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BranchOverflowMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "BranchOverflowMap" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter BranchOverflowMap.listForKey
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ extensionGetter_listForKey (const GGS_BranchOverflowMap & inObject,
                                               const GGS_String & constinArgument_inKey,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_BranchOverflowMap temp_0 = inObject ;
  result = temp_0.readProperty_dictionary ().readSubscript__3F__3F_default (constinArgument_inKey, GGS__5B_String_5D_::init (HERE), inCompiler COMMA_HERE) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                       const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                                       const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                       GGS_BranchOverflowMap & /* ioArgument__5F_ioOverflowMap */,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_instructionRelativeBranchOverflow (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                            const GGS_U_33__32_ constin__5F_inAddress,
                                                            const GGS_String constin__5F_inBlockLabel,
                                                            const GGS_SymbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                            GGS_BranchOverflowMap & io__5F_ioOverflowMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_instructionRelativeBranchOverflow (constin__5F_inAddress, constin__5F_inBlockLabel, constin__5F_inSymbolTable, io__5F_ioOverflowMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18AbstractBlockTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_AbstractBlockTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                        const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                                        const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                        const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                        GGS_BranchOverflowMap & /* ioArgument__5F_ioOverflowMap */,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_terminatorRelativeBranchOverflow (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                           const GGS_U_33__32_ constin__5F_inAddress,
                                                           const GGS_String constin__5F_inBlockLabel,
                                                           const GGS_SymbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                           const GGS_String constin__5F_inNextBlockLabel,
                                                           GGS_BranchOverflowMap & io__5F_ioOverflowMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_terminatorRelativeBranchOverflow (constin__5F_inAddress, constin__5F_inBlockLabel, constin__5F_inSymbolTable, constin__5F_inNextBlockLabel, io__5F_ioOverflowMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18AbstractBlockTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_AbstractBlockTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                                 const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                                                 const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                                 const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioConversionCount */,
                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                 GGS_Ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                 Compiler * /* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_AbstractBlockTerminator temp_0 = this ;
  outArgument_outModifiedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performTerminatorRelativeBranchResolution (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                                    const GGS_U_33__32_ constin__5F_inAddress,
                                                                    const GGS_String constin__5F_inBlockLabel,
                                                                    const GGS_SymbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                                    const GGS_String constin__5F_inNextBlockLabel,
                                                                    GGS_U_33__32_ & io__5F_ioConversionCount,
                                                                    GGS_String & io__5F_ioListFileContents,
                                                                    GGS_Ipic_31__38_AbstractBlockTerminator & out_outModifiedTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  out_outModifiedTerminator.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_performTerminatorRelativeBranchResolution (constin__5F_inAddress, constin__5F_inBlockLabel, constin__5F_inSymbolTable, constin__5F_inNextBlockLabel, io__5F_ioConversionCount, io__5F_ioListFileContents, out_outModifiedTerminator, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Map type SymbolTableForRelativesResolution
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution::GGS_SymbolTableForRelativesResolution (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution::~ GGS_SymbolTableForRelativesResolution (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution::GGS_SymbolTableForRelativesResolution (const GGS_SymbolTableForRelativesResolution & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution & GGS_SymbolTableForRelativesResolution::operator = (const GGS_SymbolTableForRelativesResolution & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution GGS_SymbolTableForRelativesResolution::init (LOCATION_ARGS) {
  GGS_SymbolTableForRelativesResolution result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_SymbolTableForRelativesResolution::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SymbolTableForRelativesResolution::getter_contains (const GGS_String & inKey
                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SymbolTableForRelativesResolution::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SymbolTableForRelativesResolution::getter_locationForKey (const GGS_String & inKey,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SymbolTableForRelativesResolution::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SymbolTableForRelativesResolution::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_SymbolTableForRelativesResolution_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::performInsert (const GGS_SymbolTableForRelativesResolution_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForRelativesResolution_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element>
GGS_SymbolTableForRelativesResolution::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_SymbolTableForRelativesResolution::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element>>
GGS_SymbolTableForRelativesResolution::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_SymbolTableForRelativesResolution::getter_keySet (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element_3F_ GGS_SymbolTableForRelativesResolution::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_SymbolTableForRelativesResolution_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_SymbolTableForRelativesResolution_5F_element_3F_::init_nil () ;
    }else{
      GGS_SymbolTableForRelativesResolution_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLabelAddress = info->mProperty_mLabelAddress ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::setter_insertKey (GGS_LocatedString inLKey,
                                                              GGS_U_33__32_ inArgument0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  const GGS_SymbolTableForRelativesResolution_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' label is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::method_searchKey (GGS_LocatedString inLKey,
                                                              GGS_U_33__32_ & outArgument0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_SymbolTableForRelativesResolution_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' label is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mLabelAddress ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SymbolTableForRelativesResolution::setter_setMLabelAddressForKey (GGS_U_33__32_ inValue,
                                                                           GGS_String inKey,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SymbolTableForRelativesResolution_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLabelAddress = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for SymbolTableForRelativesResolution
//--------------------------------------------------------------------------------------------------

DownEnumerator_SymbolTableForRelativesResolution::DownEnumerator_SymbolTableForRelativesResolution (const GGS_SymbolTableForRelativesResolution & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element DownEnumerator_SymbolTableForRelativesResolution::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SymbolTableForRelativesResolution::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_SymbolTableForRelativesResolution::current_mLabelAddress (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelAddress ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for SymbolTableForRelativesResolution
//--------------------------------------------------------------------------------------------------

UpEnumerator_SymbolTableForRelativesResolution::UpEnumerator_SymbolTableForRelativesResolution (const GGS_SymbolTableForRelativesResolution & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SymbolTableForRelativesResolution_5F_element UpEnumerator_SymbolTableForRelativesResolution::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SymbolTableForRelativesResolution::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_SymbolTableForRelativesResolution::current_mLabelAddress (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelAddress ;
}



//--------------------------------------------------------------------------------------------------
//  Map type Pic_31__38__5F_dataAddressMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap::GGS_Pic_31__38__5F_dataAddressMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap::~ GGS_Pic_31__38__5F_dataAddressMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap::GGS_Pic_31__38__5F_dataAddressMap (const GGS_Pic_31__38__5F_dataAddressMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap & GGS_Pic_31__38__5F_dataAddressMap::operator = (const GGS_Pic_31__38__5F_dataAddressMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap GGS_Pic_31__38__5F_dataAddressMap::init (LOCATION_ARGS) {
  GGS_Pic_31__38__5F_dataAddressMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38__5F_dataAddressMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38__5F_dataAddressMap::getter_contains (const GGS_String & inKey
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Pic_31__38__5F_dataAddressMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38__5F_dataAddressMap::getter_locationForKey (const GGS_String & inKey,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38__5F_dataAddressMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38__5F_dataAddressMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_Pic_31__38__5F_dataAddressMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::performInsert (const GGS_Pic_31__38__5F_dataAddressMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38__5F_dataAddressMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element>
GGS_Pic_31__38__5F_dataAddressMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_Pic_31__38__5F_dataAddressMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element>>
GGS_Pic_31__38__5F_dataAddressMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_Pic_31__38__5F_dataAddressMap::getter_keySet (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ GGS_Pic_31__38__5F_dataAddressMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_Pic_31__38__5F_dataAddressMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_Pic_31__38__5F_dataAddressMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mDataAddress = info->mProperty_mDataAddress ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::setter_insertKey (GGS_LocatedString inLKey,
                                                          GGS_U_33__32_ inArgument0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  const GGS_Pic_31__38__5F_dataAddressMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' data is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::method_searchKey (GGS_LocatedString inLKey,
                                                          GGS_U_33__32_ & outArgument0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_Pic_31__38__5F_dataAddressMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' data is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mDataAddress ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38__5F_dataAddressMap::setter_setMDataAddressForKey (GGS_U_33__32_ inValue,
                                                                      GGS_String inKey,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38__5F_dataAddressMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDataAddress = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for Pic_31__38__5F_dataAddressMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_Pic_31__38__5F_dataAddressMap::DownEnumerator_Pic_31__38__5F_dataAddressMap (const GGS_Pic_31__38__5F_dataAddressMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element DownEnumerator_Pic_31__38__5F_dataAddressMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_Pic_31__38__5F_dataAddressMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_Pic_31__38__5F_dataAddressMap::current_mDataAddress (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDataAddress ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for Pic_31__38__5F_dataAddressMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_Pic_31__38__5F_dataAddressMap::UpEnumerator_Pic_31__38__5F_dataAddressMap (const GGS_Pic_31__38__5F_dataAddressMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38__5F_dataAddressMap_5F_element UpEnumerator_Pic_31__38__5F_dataAddressMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_Pic_31__38__5F_dataAddressMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_Pic_31__38__5F_dataAddressMap::current_mDataAddress (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDataAddress ;
}



//--------------------------------------------------------------------------------------------------
//'BlockInvocationGraph' graph
//--------------------------------------------------------------------------------------------------

class GraphNode_BlockInvocationGraph final {
  public: GraphNode_BlockInvocationGraph * mInfPtr ;
  public: GraphNode_BlockInvocationGraph * mSupPtr ;
  public: int32_t mBalance ;
  public: const String mKey ;
  public: const uint32_t mNodeID ;
  public: GGS_String mElement ;
  public: GGS_Location mDefinitionLocation ;
  public: GenericUniqueArray <GGS_Location> mReferenceLocationArray ;
  public: bool mIsDefined ;

//--- Constructors
  public: GraphNode_BlockInvocationGraph (const String & inKey,
                                        const uint32_t inNodeID) ;

  public: GraphNode_BlockInvocationGraph (GraphNode_BlockInvocationGraph * inNode) ;

  public: void accumulateNodes (GGS__5B_String_5D_ & outNodeList) const ;

//--- Destructor
  public: ~ GraphNode_BlockInvocationGraph (void) ;

//--- No copy
  private: GraphNode_BlockInvocationGraph (const GraphNode_BlockInvocationGraph &) = delete ;
  private: GraphNode_BlockInvocationGraph & operator = (const GraphNode_BlockInvocationGraph &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

GraphNode_BlockInvocationGraph::~ GraphNode_BlockInvocationGraph (void) {
  macroMyDelete (mInfPtr) ;
  macroMyDelete (mSupPtr) ;
}

//--------------------------------------------------------------------------------------------------

class SharedGraph_BlockInvocationGraph : public SharedObject {
//--------------------------------- Attributes
  private: GraphNode_BlockInvocationGraph * mRoot ;
  public: inline const GraphNode_BlockInvocationGraph * root (void) const { return mRoot ; }
  private: DirectedGraph mDirectedGraph ;
  private: GenericUniqueArray <GraphNode_BlockInvocationGraph *> mNodeArray ;

//--- Constructor
  public: SharedGraph_BlockInvocationGraph (LOCATION_ARGS) ;

//--- Destructor
  public: virtual ~ SharedGraph_BlockInvocationGraph (void) ;

//--- Count
  public: inline uint32_t allNodeCount (void) const { return (uint32_t) mNodeArray.count () ; }

//--- isNodeDefined
  public: bool isNodeDefined (const String & inKey) const ;

//--- locationForKey
  public: GGS_Location locationForKey (const String & inKey,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

//--- Internal methods
  public: String internalDescription (void) const ;

  public: void copyFrom (const SharedGraph_BlockInvocationGraph * inSource) ;

  public: void copyReversedGraphFrom (const SharedGraph_BlockInvocationGraph * inSource) ;

  public: int32_t graphCompare (const SharedGraph_BlockInvocationGraph * inOperand) const ;

  public: GraphNode_BlockInvocationGraph * findOrAddNodeForKey (const String & inKey) ;

  protected: GraphNode_BlockInvocationGraph * internalInsert (GraphNode_BlockInvocationGraph * & ioRootPtr,
                                          const String & inKey,
                                          bool & ioExtension) ;

  public: void internalAddNode (const GGS_LocatedString & inKey,
                                const char * inErrorMessage,
                                const GGS_String & inElement,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

  public: void addEdge (const String & inSourceNodeKey,
                        const GGS_Location & inSourceNodeLocation,
                        const String & inTargetNodeKey,
                        const GGS_Location & inTargetNodeLocation) ;

  public: void removeEdgesToDominators (LOCATION_ARGS) ;

  public: void removeEdgesToNode (const String & inNodeName,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void internalTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                        GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                        GGS__5B_String_5D_ & outUnsortedList,
                                        GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const ;


  public: void internalFindCircularities (GGS__5B_String_5D_ & outInfoList,
                                          GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalNodesWithNoPredecessor (GGS__5B_String_5D_ & outInfoList,
                                               GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalNodesWithNoSuccessor (GGS__5B_String_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList) const ;

  public: void internalDepthFirstTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                  GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                  GGS__5B_String_5D_ & outUnsortedList,
                                                  GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const ;

  public: void subGraph (GGS_BlockInvocationGraph & outResultingGraph,
                         const GGS__5B_LocatedString_5D_ & inStartNodes,
                         const GGS_StringSet & inNodesToExclude,
                         Compiler * inCompiler
                         COMMA_LOCATION_ARGS) const ;

  public: void graph (GGS__5B_String_5D_ & outNodeList) const ;

  public: GGS__5B_String_5D_ keyList (void) const ;

  public: GGS__5B_LocatedString_5D_ lkeyList (void) const ;

  public: String getter_graphviz (void) const ;

  public: void edges (GGS__5B_StringString_5D_ & ioList) const ;

  #ifndef DO_NOT_GENERATE_CHECKINGS
    public: void checkGraph (LOCATION_ARGS) const ;
  #endif

//--- No copy
  private: SharedGraph_BlockInvocationGraph (const SharedGraph_BlockInvocationGraph &) = delete ;
  private: SharedGraph_BlockInvocationGraph & operator = (const SharedGraph_BlockInvocationGraph &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

SharedGraph_BlockInvocationGraph::SharedGraph_BlockInvocationGraph (LOCATION_ARGS) :
SharedObject (THERE),
mRoot (nullptr),
mDirectedGraph (),
mNodeArray () {
}

//--------------------------------------------------------------------------------------------------

SharedGraph_BlockInvocationGraph::~ SharedGraph_BlockInvocationGraph (void) {
  macroMyDelete (mRoot) ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Copy
#endif

//--------------------------------------------------------------------------------------------------

GraphNode_BlockInvocationGraph::GraphNode_BlockInvocationGraph (GraphNode_BlockInvocationGraph * inNode) :
mInfPtr (nullptr),
mSupPtr (nullptr),
mBalance (inNode->mBalance),
mKey (inNode->mKey),
mNodeID (inNode->mNodeID),
mElement (inNode->mElement),
mDefinitionLocation (inNode->mDefinitionLocation),
mReferenceLocationArray (),
mIsDefined (inNode->mIsDefined) {
  mReferenceLocationArray.setCapacity (inNode->mReferenceLocationArray.count ()) ;
  for (int32_t i=0 ; i<inNode->mReferenceLocationArray.count () ; i++) {
    mReferenceLocationArray.appendObject (inNode->mReferenceLocationArray (i COMMA_HERE)) ;
  }
  if (nullptr != inNode->mInfPtr) {
    macroMyNew (mInfPtr, GraphNode_BlockInvocationGraph (inNode->mInfPtr)) ;
  }
  if (nullptr != inNode->mSupPtr) {
    macroMyNew (mSupPtr, GraphNode_BlockInvocationGraph (inNode->mSupPtr)) ;
  }
}

//--------------------------------------------------------------------------------------------------

static void buildNodeArray (GraphNode_BlockInvocationGraph * inNode,
                            GenericUniqueArray <GraphNode_BlockInvocationGraph *> & ioNodeArray) {
  if (nullptr != inNode) {
    macroAssert (ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) == nullptr, "ioNodeArray (%lld COMMA_HERE) != nullptr", inNode->mNodeID, 0) ;
    ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) = inNode ;
    buildNodeArray (inNode->mInfPtr, ioNodeArray) ;
    buildNodeArray (inNode->mSupPtr, ioNodeArray) ;
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::copyFrom (const SharedGraph_BlockInvocationGraph * inSource) {
  macroUniqueSharedObject (this) ;
  if (nullptr != inSource->mRoot) {
    macroMyNew (mRoot, GraphNode_BlockInvocationGraph (inSource->mRoot)) ;
    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, mNodeArray) ;
    mDirectedGraph = inSource->mDirectedGraph ;
  }
  #ifndef DO_NOT_GENERATE_CHECKINGS
    checkGraph (HERE) ;
  #endif
}

//--------------------------------------------------------------------------------------------------

String SharedGraph_BlockInvocationGraph::internalDescription (void) const {
  String s ;
  const uint32_t n = mDirectedGraph.nodeCount () ;
  s.appendUnsigned (n) ;
  s.appendCString (" node") ;
  if (n > 1) {
    s.appendCString ("s") ;
  }
  const uint32_t edgeCount = mDirectedGraph.edgeCount () ;
  s.appendCString (", ") ;
  s.appendUnsigned (edgeCount) ;
  s.appendCString (" edge") ;
  if (edgeCount > 1) {
    s.appendCString ("s") ;
  }
  return s ;
}

//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  void SharedGraph_BlockInvocationGraph::checkGraph (LOCATION_ARGS) const {
    GenericUniqueArray <GraphNode_BlockInvocationGraph *> nodeArray (mNodeArray.count () COMMA_HERE) ;
    nodeArray.appendObjects (mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, nodeArray) ;
    macroAssertThere (nodeArray.count() == mNodeArray.count (), "nodeArray.count() == %lld != mNodeArray.count () %lld", nodeArray.count(), mNodeArray.count ()) ;
    for (int32_t i=0 ; i<nodeArray.count() ; i++) {
      macroAssertThere (nodeArray (i COMMA_HERE) == mNodeArray (i COMMA_HERE), "nodeArray.(%lld) != mNodeArray.(%lld)", i, i) ;
      macroAssertThere (mDirectedGraph.isNodeDefined ((uint32_t) i), "! mDirectedGraph.isNodeDefined (i) : %lld != 0", i, 0) ;
    }
  }
#endif

//--------------------------------------------------------------------------------------------------
//    GGS_BlockInvocationGraph
//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph::GGS_BlockInvocationGraph (void) :
mSharedGraph (nullptr) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph::~ GGS_BlockInvocationGraph (void) {
  macroDetachSharedObject (mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph::GGS_BlockInvocationGraph (const GGS_BlockInvocationGraph & inSource) :
mSharedGraph (nullptr) {
  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph & GGS_BlockInvocationGraph::operator = (const GGS_BlockInvocationGraph & inSource) {
  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::makeNewEmptyGraph (LOCATION_ARGS) {
  macroMyNew (mSharedGraph, SharedGraph_BlockInvocationGraph (THERE)) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInvocationGraph::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = mSharedGraph->internalDescription () ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

uint32_t GGS_BlockInvocationGraph::count () const {
  uint32_t result = 0 ;
  if (isValid ()) {
    result = mSharedGraph->allNodeCount () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockInvocationGraph::getter_count (UNUSED_LOCATION_ARGS) const {
  return GGS_U_33__32_ (count ()) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::drop (void) {
  macroDetachSharedObject (mSharedGraph) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::insulateGraph (LOCATION_ARGS) {
  if ((mSharedGraph != nullptr) && !mSharedGraph->isUniquelyReferenced ()) {
    SharedGraph_BlockInvocationGraph * p = nullptr ;
    macroMyNew (p, SharedGraph_BlockInvocationGraph (THERE)) ;
    p->copyFrom (mSharedGraph) ;
    macroAssignSharedObject (mSharedGraph, p) ;
    macroDetachSharedObject (p) ;
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_hasKey
#endif

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BlockInvocationGraph::getter_isNodeDefined (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = mSharedGraph->isNodeDefined (inKey.stringValue ()) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool SharedGraph_BlockInvocationGraph::isNodeDefined (const String & inKey) const {
  bool result = false ;
  for (int32_t i=0 ; (i<mNodeArray.count ()) && !result ; i++) {
    const GraphNode_BlockInvocationGraph * p = mNodeArray (i COMMA_HERE) ;
    result = p->mIsDefined && (p->mKey == inKey) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_locationForKey
#endif

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BlockInvocationGraph::getter_locationForKey (const GGS_String & inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    result = mSharedGraph->locationForKey (inKey.stringValue (), inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location SharedGraph_BlockInvocationGraph::locationForKey (const String & inKey,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  bool found = false ;
  bool ok = false ;
  for (int32_t i=0 ; (i<mNodeArray.count ()) && !found ; i++) {
    const GraphNode_BlockInvocationGraph * p = mNodeArray (i COMMA_HERE) ;
    found = p->mKey == inKey ;
    if (found && p->mIsDefined) {
      ok = true ;
      result = p->mDefinitionLocation ;
    }
  }
  if (!ok) {
    inCompiler->emitSemanticError (
      GGS_Location (),
      String ("graph locationForKey: node '") + inKey + String ("' is undefined"),
      GenericArray <FixItDescription> ()
      COMMA_THERE
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_keyList
#endif

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ SharedGraph_BlockInvocationGraph::keyList (void) const {
  GGS__5B_String_5D_ result = GGS__5B_String_5D_::init (HERE) ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    result.plusPlusAssignOperation (mNodeArray (i COMMA_HERE)->mKey COMMA_HERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_BlockInvocationGraph::getter_keyList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid ()) {
    result = mSharedGraph->keyList () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_lkeyList
#endif

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ SharedGraph_BlockInvocationGraph::lkeyList (void) const {
  GGS__5B_LocatedString_5D_ result = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    const GraphNode_BlockInvocationGraph * p = mNodeArray (i COMMA_HERE) ;
    GGS_Location loc = p->mDefinitionLocation ;
    if (! loc.isValid ()) {
      loc = GGS_Location::class_func_nowhere (HERE) ;
    }
    result.plusPlusAssignOperation (GGS_LocatedString (p->mKey, loc) COMMA_HERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockInvocationGraph::getter_lkeyList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = mSharedGraph->lkeyList () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark internalFindNode
#endif

//--------------------------------------------------------------------------------------------------

static const GraphNode_BlockInvocationGraph * findNode (const String & inKey,
                                   const GraphNode_BlockInvocationGraph * inNode) {
  const GraphNode_BlockInvocationGraph * result = nullptr ;
  while ((nullptr != inNode) && (result == nullptr)) {
    const int32_t r = inKey.compare (inNode->mKey) ;
    if (r < 0) {
      inNode = inNode->mInfPtr ;
    }else if (r > 0) {
      inNode = inNode->mSupPtr ;
    }else{
      result = inNode ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark graph
#endif

//--------------------------------------------------------------------------------------------------

void GraphNode_BlockInvocationGraph::accumulateNodes (GGS__5B_String_5D_ & outNodeList) const {
  outNodeList.plusPlusAssignOperation (mElement COMMA_HERE) ;
  if (mInfPtr != nullptr) {
    mInfPtr->accumulateNodes (outNodeList) ;
  }
  if (mSupPtr != nullptr) {
    mSupPtr->accumulateNodes (outNodeList) ;
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::graph (GGS__5B_String_5D_ & outNodeList) const {
  if (mRoot != nullptr) {
    mRoot->accumulateNodes (outNodeList) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_BlockInvocationGraph::graph (void) const {
  GGS__5B_String_5D_ result ;
  if (isValid ()) {
    mSharedGraph->graph (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark subGraph
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::subGraph (GGS_BlockInvocationGraph & outResultingGraph,
                            const GGS__5B_LocatedString_5D_ & inStartNodes,
                            const GGS_StringSet & inNodesToExclude,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) const {
//--- Build start node set
  UInt32Set startNodeSet ;
  UpEnumerator__5B_LocatedString_5D_ enumerator1 (inStartNodes) ;
  while (enumerator1.hasCurrentObject ()) {
    const GraphNode_BlockInvocationGraph * nodePtr = findNode (enumerator1.current (THERE).mProperty_string.stringValue(), root()) ;
    if (nullptr == nodePtr) {
      String message ("subgraphFromNodes: '") ;
      message.appendString (enumerator1.current (THERE).mProperty_string.stringValue()) ;
      message.appendCString ("' is not a declared node, cannot start from it") ;
      inCompiler->emitSemanticError (
        enumerator1.current (THERE).mProperty_location,
        message,
        GenericArray <FixItDescription> ()
        COMMA_THERE
      ) ;
    }else{
      startNodeSet.add (nodePtr->mNodeID) ;
    }
    enumerator1.gotoNextObject () ;
  }
//--- Build node to exclude set
  UInt32Set nodesToExcludeSet ;
  UpEnumerator_StringSet enumerator2 (inNodesToExclude) ;
  while (enumerator2.hasCurrentObject ()) {
    const GraphNode_BlockInvocationGraph * nodePtr = findNode (enumerator2.current_key (THERE).stringValue(), root()) ;
    if (nullptr == nodePtr) {
      String message ("subgraphFromNodes: '") ;
      message.appendString (enumerator2.current_key (THERE).stringValue()) ;
      message.appendCString ("' is not a declared node, cannot be excluded") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      nodesToExcludeSet.add (nodePtr->mNodeID) ;
    }
    enumerator2.gotoNextObject () ;
  }
//--- Build sub graph
  const DirectedGraph theSubGraph = mDirectedGraph.subGraphFromNodes (
    startNodeSet,
    nodesToExcludeSet
  ) ;
//--- Enter nodes
  GenericUniqueArray <uint32_t> nodeArray ; theSubGraph.getNodeValueArray (nodeArray) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_string = nodePtr->mKey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    outResultingGraph.internalAddNode (
      lkey,
      "subgraphFromNodes Internal error",
      nodePtr->mElement,
      inCompiler
      COMMA_THERE
    ) ;
  }
//--- Enter edges
  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;
  for (int32_t i=0 ; i<edgeArray.count () ; i++) {
    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;
    const GraphNode_BlockInvocationGraph * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;
    GGS_LocatedString source ;
    source.mProperty_string = sourceNodePtr->mKey ;
    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;
    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;
    const GraphNode_BlockInvocationGraph * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;
    GGS_LocatedString target ;
    target.mProperty_string = targetNodePtr->mKey ;
    target.mProperty_location = targetNodePtr->mDefinitionLocation ;
    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::subGraph (GGS_BlockInvocationGraph & outResultingGraph,
                                const GGS__5B_LocatedString_5D_ & inStartNodes,
                                const GGS_StringSet & inNodesToExclude,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) const {
  if (isValid () && inStartNodes.isValid () && inNodesToExclude.isValid ()) {
    outResultingGraph.makeNewEmptyGraph (THERE) ;
    mSharedGraph->subGraph (
      outResultingGraph,
      inStartNodes,
      inNodesToExclude,
      inCompiler
      COMMA_THERE
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Reversed Graph
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::copyReversedGraphFrom (const SharedGraph_BlockInvocationGraph * inSource) {
  macroUniqueSharedObject (this) ;
  if (nullptr != inSource->mRoot) {
    macroMyNew (mRoot, GraphNode_BlockInvocationGraph (inSource->mRoot)) ;
    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;
    buildNodeArray (mRoot, mNodeArray) ;
    mDirectedGraph = inSource->mDirectedGraph.reversedGraph () ;
  }
  #ifndef DO_NOT_GENERATE_CHECKINGS
    checkGraph (HERE) ;
  #endif
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::reversedGraphFromGraph (const GGS_BlockInvocationGraph & inGraph
                                              COMMA_LOCATION_ARGS) {
  macroDetachSharedObject (mSharedGraph) ;
  if (inGraph.isValid ()) {
    macroMyNew (mSharedGraph, SharedGraph_BlockInvocationGraph (THERE)) ;
    mSharedGraph->copyReversedGraphFrom (inGraph.mSharedGraph) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Object Compare
#endif

//--------------------------------------------------------------------------------------------------

int32_t SharedGraph_BlockInvocationGraph::graphCompare (const SharedGraph_BlockInvocationGraph * inOperand) const {
  const int32_t r = int32_t (allNodeCount ()) - int32_t (inOperand->allNodeCount ()) ;
  return r ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BlockInvocationGraph::objectCompare (const GGS_BlockInvocationGraph & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const int32_t r = mSharedGraph->graphCompare (inOperand.mSharedGraph) ;
    if (r < 0) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (r > 0) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Node Insertion
#endif

//--------------------------------------------------------------------------------------------------

static void rotateLeft (GraphNode_BlockInvocationGraph * & ioRootPtr) {
  GraphNode_BlockInvocationGraph * b = ioRootPtr->mSupPtr ;
  ioRootPtr->mSupPtr = b->mInfPtr ;
  b->mInfPtr = ioRootPtr;

  if (b->mBalance >= 0) {
    ioRootPtr->mBalance += 1 ;
  }else{
    ioRootPtr->mBalance += 1 - b->mBalance ;
  }

  if (ioRootPtr->mBalance > 0) {
    b->mBalance += ioRootPtr->mBalance + 1 ;
  }else{
    b->mBalance += 1 ;
  }
  ioRootPtr = b ;
}

//--------------------------------------------------------------------------------------------------

static void rotateRight (GraphNode_BlockInvocationGraph * & ioRootPtr) {
  GraphNode_BlockInvocationGraph * b = ioRootPtr->mInfPtr ;
  ioRootPtr->mInfPtr = b->mSupPtr ;
  b->mSupPtr = ioRootPtr ;

  if (b->mBalance > 0) {
    ioRootPtr->mBalance += -b->mBalance - 1 ;
  }else{
    ioRootPtr->mBalance -= 1 ;
  }
  if (ioRootPtr->mBalance >= 0) {
    b->mBalance -= 1 ;
  }else{
    b->mBalance += ioRootPtr->mBalance - 1 ;
  }
  ioRootPtr = b ;
}

//--------------------------------------------------------------------------------------------------

GraphNode_BlockInvocationGraph::GraphNode_BlockInvocationGraph (const String & inKey,
                                                            const uint32_t inNodeID) :
mInfPtr (nullptr),
mSupPtr (nullptr),
mBalance (0),
mKey (inKey),
mNodeID (inNodeID),
mElement (),
mDefinitionLocation (),
mReferenceLocationArray (),
mIsDefined (false) {
}

//--------------------------------------------------------------------------------------------------

GraphNode_BlockInvocationGraph * SharedGraph_BlockInvocationGraph::internalInsert (GraphNode_BlockInvocationGraph * & ioRootPtr,
                                         const String & inKey,
                                         bool & ioExtension) {
  GraphNode_BlockInvocationGraph * matchingEntry = nullptr ;
  if (ioRootPtr == nullptr) {
    macroMyNew (ioRootPtr, GraphNode_BlockInvocationGraph (inKey, (uint32_t) mNodeArray.count ())) ;
    mDirectedGraph.addNode ((uint32_t) mNodeArray.count ()) ;
    mNodeArray.appendObject (ioRootPtr) ;
    ioExtension = true ;
    matchingEntry = ioRootPtr ;
  }else{
    macroValidPointer (ioRootPtr) ;
    const int32_t comparaison = ioRootPtr->mKey.compare (inKey) ;
    if (comparaison > 0) {
      matchingEntry = internalInsert (ioRootPtr->mInfPtr, inKey, ioExtension) ;
      if (ioExtension) {
        ioRootPtr->mBalance += 1 ;
        if (ioRootPtr->mBalance == 0) {
          ioExtension = false;
        }else if (ioRootPtr->mBalance == 2) {
          if (ioRootPtr->mInfPtr->mBalance == -1) {
            rotateLeft (ioRootPtr->mInfPtr) ;
          }
          rotateRight (ioRootPtr) ;
          ioExtension = false;
        }
      }
    }else if (comparaison < 0) {
      matchingEntry = internalInsert (ioRootPtr->mSupPtr, inKey, ioExtension) ;
      if (ioExtension) {
        ioRootPtr->mBalance-- ;
        if (ioRootPtr->mBalance == 0) {
          ioExtension = false ;
        }else if (ioRootPtr->mBalance == -2) {
          if (ioRootPtr->mSupPtr->mBalance == 1) {
            rotateRight (ioRootPtr->mSupPtr) ;
          }
          rotateLeft (ioRootPtr) ;
          ioExtension = false;
        }
      }
    }else{ // Entry already exists
      matchingEntry = ioRootPtr ;
      ioExtension = false ;
    }
  }
  return matchingEntry ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark internalAddNode
#endif

//--------------------------------------------------------------------------------------------------

GraphNode_BlockInvocationGraph * SharedGraph_BlockInvocationGraph::findOrAddNodeForKey (const String & inKey) {
  bool extension = false ; // Unused here
  return internalInsert (mRoot, inKey, extension) ;
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalAddNode (const GGS_LocatedString & inKey,
                                   const char * inErrorMessage,
                                   const GGS_String & inElement,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) {
  GraphNode_BlockInvocationGraph * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;
  if (!node->mIsDefined) { // Node exists, but is undefined
    node->mElement = inElement ;
    node->mDefinitionLocation = inKey.mProperty_location ;
    node->mIsDefined = true ;
  }else{ // Error : node redefinition
    GGS_LocatedString existingKey ;
    existingKey.mProperty_location = node->mDefinitionLocation ;
    existingKey.mProperty_string = GGS_String (node->mKey) ;
    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalAddNode (const GGS_LocatedString & inKey,
                                       const char * inErrorMessage,
                                       const GGS_String & inElement,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid () && inElement.isValid ()) {
    insulateGraph (THERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}


//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark modifier noteNode
#endif

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::setter_noteNode (const GGS_LocatedString & inKey
                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    insulateGraph (THERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    GraphNode_BlockInvocationGraph * node = (nullptr == mSharedGraph)
      ? nullptr
      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())
    ;
    if (nullptr != node) {
      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier addEdge
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::addEdge (const String & inSourceNodeKey,
                           const GGS_Location & inSourceNodeLocation,
                           const String & inTargetNodeKey,
                           const GGS_Location & inTargetNodeLocation) {
  GraphNode_BlockInvocationGraph * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;
  macroValidPointer (sourceNode) ;
  GraphNode_BlockInvocationGraph * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;
  macroValidPointer (targetNode) ;
  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;
  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;
  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::setter_addEdge (const GGS_LocatedString & inSourceNodeKey,
                                      const GGS_LocatedString & inTargetNodeKey
                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),
                             inSourceNodeKey.mProperty_location,
                             inTargetNodeKey.mProperty_string.stringValue (),
                             inTargetNodeKey.mProperty_location) ;
    }
    #ifndef DO_NOT_GENERATE_CHECKINGS
      mSharedGraph->checkGraph (HERE) ;
    #endif
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Output graphviz text
#endif

//--------------------------------------------------------------------------------------------------

String SharedGraph_BlockInvocationGraph::getter_graphviz (void) const {
  GenericUniqueArray <String> nodeNameArray ;
  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {
    nodeNameArray.appendObject (mNodeArray (i COMMA_HERE)->mKey) ;
  }
  return mDirectedGraph.graphvizString (nodeNameArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInvocationGraph::getter_graphviz (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  if (isValid ()) {
    result = GGS_String (mSharedGraph->getter_graphviz ()) ;
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Output arc list
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::edges (GGS__5B_StringString_5D_ & ioList) const {
  GenericUniqueArray <GraphEdge> edgeArray ; mDirectedGraph.getEdges (edgeArray) ;
  for (int32_t i=0 ; i<edgeArray.count () ; i++) {
    const GraphEdge edge = edgeArray (i COMMA_HERE) ;
    const GGS_StringString v = GGS_StringString (
      mNodeArray ((int32_t) edge.mSource COMMA_HERE)->mKey,
      mNodeArray ((int32_t) edge.mTarget COMMA_HERE)->mKey
    ) ;
    ioList.plusPlusAssignOperation (v COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_ GGS_BlockInvocationGraph::getter_edges (LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_StringString_5D_::init (THERE) ;
    mSharedGraph->edges (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeCount
#endif

//--------------------------------------------------------------------------------------------------

static void countUndefinedNodeCount (const GraphNode_BlockInvocationGraph * inNode, uint32_t & ioCount) {
  if (nullptr != inNode) {
    countUndefinedNodeCount (inNode->mInfPtr, ioCount) ;
    if (! inNode->mIsDefined) {
      ioCount += 1 ;
    }
    countUndefinedNodeCount (inNode->mSupPtr, ioCount) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockInvocationGraph::getter_undefinedNodeCount (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    result = GGS_U_33__32_ (undefinedNodeCount) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeKeyList
#endif

//--------------------------------------------------------------------------------------------------

static void buildUndefinedNodeKeyList (const GraphNode_BlockInvocationGraph * inNode, GGS__5B_String_5D_ & ioResult) {
  if (nullptr != inNode) {
    buildUndefinedNodeKeyList (inNode->mInfPtr, ioResult) ;
    if (!inNode->mIsDefined) {
      ioResult.plusPlusAssignOperation (GGS_String (inNode->mKey) COMMA_HERE) ;
    }
    buildUndefinedNodeKeyList (inNode->mSupPtr, ioResult) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_BlockInvocationGraph::getter_undefinedNodeKeyList (LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_String_5D_::init (THERE) ;
    buildUndefinedNodeKeyList (mSharedGraph->root (), result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Find circularities
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalFindCircularities (GGS__5B_String_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesInvolvedInCircularities (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalFindCircularities (GGS__5B_String_5D_ & outInfoList,
                                                 GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalFindCircularities (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Nodes with no predecessor
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalNodesWithNoPredecessor (GGS__5B_String_5D_ & outInfoList,
                                                  GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoPredecessor (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalNodesWithNoPredecessor (GGS__5B_String_5D_ & outInfoList,
                                                      GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalNodesWithNoPredecessor (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Nodes with no successor
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalNodesWithNoSuccessor (GGS__5B_String_5D_ & outInfoList,
                                                GGS__5B_LocatedString_5D_ & outNodeKeyList) const {
  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoSuccessor (nodeArray) ;
//--- Add nodes
  outInfoList.removeAll () ;
  outNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<nodeArray.count () ; i++) {
    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalNodesWithNoSuccessor (GGS__5B_String_5D_ & outInfoList,
                                                    GGS__5B_LocatedString_5D_ & outNodeKeyList
                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  outNodeKeyList.drop () ;
  if (isValid ()) {
    mSharedGraph->internalNodesWithNoSuccessor (outInfoList, outNodeKeyList) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Breath First Topological sort
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                           GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                           GGS__5B_String_5D_ & outUnsortedList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const {
  GenericUniqueArray <uint32_t> sortedNodes ;
  GenericUniqueArray <uint32_t> unsortedNodes ;
  mDirectedGraph.topologicalSort (sortedNodes, unsortedNodes) ;
//--- Add sorted nodes
  outSortedList.removeAll () ;
  outSortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {
    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
//--- Add unsorted nodes
  outUnsortedList.removeAll () ;
  outUnsortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {
    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                               GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                               GGS__5B_String_5D_ & outUnsortedList,
                                               GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  outSortedNodeKeyList.drop () ;
  outUnsortedNodeKeyList.drop () ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    if (0 != undefinedNodeCount) {
      String s ("Cannot apply graph topologicalSort: there ") ;
      if (undefinedNodeCount > 1) {
        s.appendCString ("are ") ;
        s.appendUnsigned (undefinedNodeCount) ;
        s.appendCString (" undefined nodes") ;
      }else{
        s.appendCString ("is 1 undefined node") ;
      }
      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
    }else{
      mSharedGraph->internalTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Depth First Topological sort
#endif

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::internalDepthFirstTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                     GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                     GGS__5B_String_5D_ & outUnsortedList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList) const {
  GenericUniqueArray <uint32_t> sortedNodes ;
  GenericUniqueArray <uint32_t> unsortedNodes ;
  mDirectedGraph.depthFirstTopologicalSort (sortedNodes, unsortedNodes) ;
//--- Add sorted nodes
  outSortedList.removeAll () ;
  outSortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {
    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
//--- Add unsorted nodes
  outUnsortedList.removeAll () ;
  outUnsortedNodeKeyList = GGS__5B_LocatedString_5D_::init (HERE) ;
  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {
    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;
    const GraphNode_BlockInvocationGraph * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;
    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;
    GGS_LocatedString lkey ;
    lkey.mProperty_location = nodePtr->mDefinitionLocation ;
    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;
    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::internalDepthFirstTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                         GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                         GGS__5B_String_5D_ & outUnsortedList,
                                                         GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  outSortedNodeKeyList.drop () ;
  outUnsortedNodeKeyList.drop () ;
  if (isValid ()) {
    uint32_t undefinedNodeCount = 0 ;
    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;
    if (0 != undefinedNodeCount) {
      String s ("Cannot apply graph topologicalSort: there ") ;
      if (undefinedNodeCount > 1) {
        s.appendCString ("are ") ;
        s.appendUnsigned (undefinedNodeCount) ;
        s.appendCString (" undefined nodes") ;
      }else{
        s.appendCString ("is 1 undefined node") ;
      }
      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
    }else{
      mSharedGraph->internalDepthFirstTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark getter_undefinedNodeReferenceList
#endif

//--------------------------------------------------------------------------------------------------

static void buildUndefinedNodeReferenceList (const GraphNode_BlockInvocationGraph * inNode,
                                             GGS__5B_LocatedString_5D_ & ioResult) {
  if (nullptr != inNode) {
    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;
    if (!inNode->mIsDefined) {
      GGS_LocatedString lkey ;
      lkey.mProperty_string = GGS_String (inNode->mKey) ;
      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {
        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;
        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;
      }
    }
    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockInvocationGraph::getter_undefinedNodeReferenceList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    buildUndefinedNodeReferenceList (mSharedGraph->root (), result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier removeEdgesToNode
#endif

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::setter_removeEdgesToNode (const GGS_String & inNodeName,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inNodeName.isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->removeEdgesToNode (inNodeName.stringValue (), inCompiler COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::removeEdgesToNode (const String & inNodeName,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) {
//--- Find node
  const GraphNode_BlockInvocationGraph * node = findNode (inNodeName, mRoot) ;
  if (nullptr == node) {
    String s ("graph removeEdgesToNode: node '") ;
    s.appendString (inNodeName) ;
    s.appendCString ("' does not exist") ;
    inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;
  }else{
    const uint32_t nodeIndex = node->mNodeID ;
    mDirectedGraph.removeEdgesToNode (nodeIndex COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Modifier removeEdgesToDominators
#endif

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::setter_removeEdgesToDominators (LOCATION_ARGS) {
  if (isValid ()) {
    insulateGraph (HERE) ;
    macroAssert (nullptr != mSharedGraph, "mSharedGraph == nullptr", 0, 0) ;
    if (nullptr != mSharedGraph) {
      mSharedGraph->removeEdgesToDominators (THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void SharedGraph_BlockInvocationGraph::removeEdgesToDominators (LOCATION_ARGS) {
//--- Find start nodes
  GenericUniqueArray <uint32_t> startNodes ; mDirectedGraph.getNodesWithNoPredecessor (startNodes) ;
//--- Add a dummy start node for handling case where there several start nodes
  const uint32_t dummyNodeIndex = mDirectedGraph.unusedNodeIndex () ;
//--- Add edges from dummy node to start nodes
  for (int32_t i=0 ; i<startNodes.count () ; i++) {
    mDirectedGraph.addEdge (dummyNodeIndex, startNodes (i COMMA_HERE)) ;
  }
//--- Remove edge to dominator
  mDirectedGraph.removeEdgesToDominator (THERE) ;
//--- Remove dummy node
  mDirectedGraph.removeNode (dummyNodeIndex) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph GGS_BlockInvocationGraph::init (LOCATION_ARGS) {
  GGS_BlockInvocationGraph result ;
  result.makeNewEmptyGraph (THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::setter_addNode (GGS_LocatedString inKey,
                                               GGS_String inElement,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  const char * kErrorMessage = "the '%K' label is already declared at %L" ;
  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::method_topologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                       GGS__5B_LocatedString_5D_ & outSortedKeyList,
                                                       GGS__5B_String_5D_ & outUnsortedList,
                                                       GGS__5B_LocatedString_5D_ & outUnsortedKeyList,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ sortedList ;
  GGS__5B_String_5D_ unsortedList ;
  internalTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;
  outSortedList = GGS__5B_String_5D_ (sortedList) ;
  outUnsortedList = GGS__5B_String_5D_ (unsortedList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::method_depthFirstTopologicalSort (GGS__5B_String_5D_ & outSortedList,
                                                                 GGS__5B_LocatedString_5D_ & outSortedKeyList,
                                                                 GGS__5B_String_5D_ & outUnsortedList,
                                                                 GGS__5B_LocatedString_5D_ & outUnsortedKeyList,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ sortedList ;
  GGS__5B_String_5D_ unsortedList ;
  internalDepthFirstTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;
  outSortedList = GGS__5B_String_5D_ (sortedList) ;
  outUnsortedList = GGS__5B_String_5D_ (unsortedList) ;
}


//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph GGS_BlockInvocationGraph::getter_reversedGraph (LOCATION_ARGS) const {
  GGS_BlockInvocationGraph result ;
  result.reversedGraphFromGraph (*this COMMA_THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::method_circularities (GGS__5B_String_5D_ & outInfoList,
                                                     GGS__5B_LocatedString_5D_ & outKeyList
                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ infoList ;
  internalFindCircularities (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_String_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::method_nodesWithNoSuccessor (GGS__5B_String_5D_ & outInfoList,
                                                            GGS__5B_LocatedString_5D_ & outKeyList
                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ infoList ;
  internalNodesWithNoSuccessor (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_String_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInvocationGraph::method_nodesWithNoPredecessor (GGS__5B_String_5D_ & outInfoList,
                                                              GGS__5B_LocatedString_5D_ & outKeyList
                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ infoList ;
  internalNodesWithNoPredecessor (infoList, outKeyList COMMA_THERE) ;
  outInfoList = GGS__5B_String_5D_ (infoList) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInvocationGraph GGS_BlockInvocationGraph::getter_subgraphFromNodes (const GGS__5B_LocatedString_5D_ & inStartKeyList,
                                                                             const GGS_StringSet & inKeysToExclude,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_BlockInvocationGraph result ;
  subGraph (result, inStartKeyList, inKeysToExclude, inCompiler COMMA_THERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_BlockInvocationGraph::getter_nodeList (UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ resultingList ;
  if (isValid ()) {
    resultingList = graph () ;
  }
  return resultingList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockInvocationGraph::getter_accessibleNodesFrom (const GGS__5B_LocatedString_5D_ & inStartKeyList,
                                                                                const GGS_StringSet & inNodesToExclude,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  GGS_BlockInvocationGraph resultingGraph ;
  subGraph (
    resultingGraph,
    inStartKeyList,
    inNodesToExclude,
    inCompiler
    COMMA_THERE
  ) ;
  if (resultingGraph.isValid ()) {
    result = resultingGraph.getter_lkeyList (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_buildInstructionInvocationGraph (const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                                     GGS_String & /* ioArgument__5F_ioGraphVizString */,
                                                                                     Compiler * /* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildInstructionInvocationGraph (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                          const GGS_LocatedString constin__5F_inBlockLabel,
                                                          GGS_String & io__5F_ioGraphVizString,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_buildInstructionInvocationGraph (constin__5F_inBlockLabel, io__5F_ioGraphVizString, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18AbstractBlockTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_AbstractBlockTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                                   GGS_BlockInvocationGraph & /* ioArgument__5F_ioGraph */,
                                                                                   Compiler * /* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildTerminatorOrderedGraph (cPtr_Ipic_31__38_AbstractBlockTerminator * inObject,
                                                      const GGS_LocatedString constin__5F_inBlockLabel,
                                                      GGS_BlockInvocationGraph & io__5F_ioGraph,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractBlockTerminator) ;
    inObject->method_buildTerminatorOrderedGraph (constin__5F_inBlockLabel, io__5F_ioGraph, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Cluster_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_::GGS__5B_Cluster_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_::GGS__5B_Cluster_5D_ (const GGS__5B_Cluster_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ & GGS__5B_Cluster_5D_::operator = (const GGS__5B_Cluster_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ GGS__5B_Cluster_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Cluster_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::plusPlusAssignOperation (const GGS_Cluster & inValue
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Cluster_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Cluster_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ GGS__5B_Cluster_5D_::add_operation (const GGS__5B_Cluster_5D_ & inOperand,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Cluster_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::plusAssignOperation (const GGS__5B_Cluster_5D_ inOperand,
                                               Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_append (const GGS_Cluster inValue,
                                         Compiler * /* inCompiler */
                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_insert (const GGS_Cluster inValue,
                                         const GGS_U_33__32_ inInsertionIndex,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_remove (GGS_Cluster & outValue,
                                         const GGS_U_33__32_ inRemoveIndex,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_removeFirst (GGS_Cluster & outValue,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::setter_removeLast (GGS_Cluster & outValue,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ GGS__5B_Cluster_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_Cluster_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Cluster_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Cluster_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ GGS__5B_Cluster_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_Cluster_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Cluster_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Cluster_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Cluster_5D_ GGS__5B_Cluster_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                         const GGS_U_33__32_ & inLength,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_Cluster_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Cluster_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Cluster_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster GGS__5B_Cluster_5D_::getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_Cluster result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster GGS__5B_Cluster_5D_::getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_Cluster result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster GGS__5B_Cluster_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_Cluster result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Cluster_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                               const GGS_Cluster inValue,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Cluster_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Cluster_5D_::DownEnumerator__5B_Cluster_5D_ (const GGS__5B_Cluster_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster DownEnumerator__5B_Cluster_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Cluster_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Cluster_5D_::UpEnumerator__5B_Cluster_5D_ (const GGS__5B_Cluster_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster UpEnumerator__5B_Cluster_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster::GGS_Cluster (void) :
mProperty_mBlockList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster::GGS_Cluster (const GGS_Cluster & inSource) :
mProperty_mBlockList (inSource.mProperty_mBlockList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster & GGS_Cluster::operator = (const GGS_Cluster & inSource) {
  mProperty_mBlockList = inSource.mProperty_mBlockList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Cluster GGS_Cluster::init_21_ (const GGS__5B_Ipic_31__38_Block_5D_ & in_mBlockList,
                                   Compiler * inCompiler
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Cluster result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mBlockList = in_mBlockList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Cluster::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Cluster::GGS_Cluster (const GGS__5B_Ipic_31__38_Block_5D_ & inOperand0) :
mProperty_mBlockList (inOperand0) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Cluster::isValid (void) const {
  return mProperty_mBlockList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Cluster::drop (void) {
  mProperty_mBlockList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Cluster::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Cluster" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type GeneratedCodeMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap::GGS_GeneratedCodeMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap::~ GGS_GeneratedCodeMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap::GGS_GeneratedCodeMap (const GGS_GeneratedCodeMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap & GGS_GeneratedCodeMap::operator = (const GGS_GeneratedCodeMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap GGS_GeneratedCodeMap::init (LOCATION_ARGS) {
  GGS_GeneratedCodeMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_GeneratedCodeMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GeneratedCodeMap::getter_contains (const GGS_String & inKey
                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_GeneratedCodeMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GeneratedCodeMap::getter_locationForKey (const GGS_String & inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_GeneratedCodeMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GeneratedCodeMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_GeneratedCodeMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::performInsert (const GGS_GeneratedCodeMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_GeneratedCodeMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element>
GGS_GeneratedCodeMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_GeneratedCodeMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element>>
GGS_GeneratedCodeMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_GeneratedCodeMap::getter_keySet (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element_3F_ GGS_GeneratedCodeMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_GeneratedCodeMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_GeneratedCodeMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_GeneratedCodeMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mCode = info->mProperty_mCode ;
      element.mProperty_mInstruction = info->mProperty_mInstruction ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::setter_insertKey (GGS_LocatedString inLKey,
                                             GGS__5B_Code_5D_ inArgument0,
                                             GGS_Ipic_31__38_SequentialInstruction inArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  const GGS_GeneratedCodeMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' entry is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::method_searchKey (GGS_LocatedString inLKey,
                                             GGS__5B_Code_5D_ & outArgument0,
                                             GGS_Ipic_31__38_SequentialInstruction & outArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_GeneratedCodeMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' entry is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mCode ;
    outArgument1 = info->mProperty_mInstruction ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::setter_setMCodeForKey (GGS__5B_Code_5D_ inValue,
                                                  GGS_String inKey,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GeneratedCodeMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mCode = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GeneratedCodeMap::setter_setMInstructionForKey (GGS_Ipic_31__38_SequentialInstruction inValue,
                                                         GGS_String inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GeneratedCodeMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mInstruction = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for GeneratedCodeMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_GeneratedCodeMap::DownEnumerator_GeneratedCodeMap (const GGS_GeneratedCodeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element DownEnumerator_GeneratedCodeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_GeneratedCodeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ DownEnumerator_GeneratedCodeMap::current_mCode (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCode ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstruction DownEnumerator_GeneratedCodeMap::current_mInstruction (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstruction ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for GeneratedCodeMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_GeneratedCodeMap::UpEnumerator_GeneratedCodeMap (const GGS_GeneratedCodeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GeneratedCodeMap_5F_element UpEnumerator_GeneratedCodeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_GeneratedCodeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Code_5D_ UpEnumerator_GeneratedCodeMap::current_mCode (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCode ;
}

//--------------------------------------------------------------------------------------------------

GGS_Ipic_31__38_SequentialInstruction UpEnumerator_GeneratedCodeMap::current_mInstruction (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstruction ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter U32.x4string
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_x_34_string (const GGS_U_33__32_ & inObject,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_U_33__32_ temp_0 = inObject ;
  result = temp_0.divide_operation (GGS_U_33__32_ (uint32_t (4096U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 13)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 13)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 13)) ;
  const GGS_U_33__32_ temp_1 = inObject ;
  result.plusAssignOperation(temp_1.divide_operation (GGS_U_33__32_ (uint32_t (256U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 14)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 14)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 14)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 14)) ;
  const GGS_U_33__32_ temp_2 = inObject ;
  result.plusAssignOperation(temp_2.divide_operation (GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 15)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 15)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 15)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 15)) ;
  const GGS_U_33__32_ temp_3 = inObject ;
  result.plusAssignOperation(temp_3.operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 16)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 16)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 16)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter U32.x6string
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_x_36_string (const GGS_U_33__32_ & inObject,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_U_33__32_ temp_0 = inObject ;
  result = temp_0.divide_operation (GGS_U_33__32_ (uint32_t (65536U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 22)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 22)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 22)) ;
  const GGS_U_33__32_ temp_1 = inObject ;
  result.plusAssignOperation(temp_1.divide_operation (GGS_U_33__32_ (uint32_t (4096U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 23)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 23)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 23)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 23)) ;
  const GGS_U_33__32_ temp_2 = inObject ;
  result.plusAssignOperation(temp_2.divide_operation (GGS_U_33__32_ (uint32_t (256U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 24)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 24)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 24)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 24)) ;
  const GGS_U_33__32_ temp_3 = inObject ;
  result.plusAssignOperation(temp_3.divide_operation (GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 25)).operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 25)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 25)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 25)) ;
  const GGS_U_33__32_ temp_4 = inObject ;
  result.plusAssignOperation(temp_4.operator_and (GGS_U_33__32_ (uint32_t (15U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 26)).getter_xString (SOURCE_FILE ("ipic18_code_generation.galgas4", 26)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 26)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18AbstractConditionTerminator.getOptimizedTerminators
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_AbstractConditionTerminator::method_getOptimizedTerminators (const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                   const GGS_OptimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                   const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                   const GGS_String constinArgument_inBlockLabel,
                                                                                   GGS_Bool & ioArgument_ioOptimizationDone,
                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                   GGS_Ipic_31__38_SingleInstructionTerminator & outArgument_outOptimizedTrueTerminator,
                                                                                   GGS_Ipic_31__38_SingleInstructionTerminator & outArgument_outOptimizedFalseTerminator,
                                                                                   GGS_Bool & outArgument_outIdenticalTerminators,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Ipic_31__38_AbstractBlockTerminator var_optimizedTrueTerminator_6744 ;
  const GGS_Ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_optimizeTerminator ((cPtr_Ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, ioArgument_ioOptimizationDone, ioArgument_ioListFileContents, var_optimizedTrueTerminator_6744, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 155)) ;
  GGS_Ipic_31__38_SingleInstructionTerminator temp_1 ;
  if (var_optimizedTrueTerminator_6744.isValid ()) {
    if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_SingleInstructionTerminator *> (var_optimizedTrueTerminator_6744.ptr ())) {
      temp_1 = (cPtr_Ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_6744.ptr () ;
    }else{
      inCompiler->castError ("Ipic_31__38_SingleInstructionTerminator", var_optimizedTrueTerminator_6744.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 164)) ;
    }
  }
  outArgument_outOptimizedTrueTerminator = temp_1 ;
  GGS_Ipic_31__38_AbstractBlockTerminator var_optimizedFalseTerminator_7114 ;
  const GGS_Ipic_31__38_AbstractConditionTerminator temp_2 = this ;
  callExtensionMethod_optimizeTerminator ((cPtr_Ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, ioArgument_ioOptimizationDone, ioArgument_ioListFileContents, var_optimizedFalseTerminator_7114, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 166)) ;
  GGS_Ipic_31__38_SingleInstructionTerminator temp_3 ;
  if (var_optimizedFalseTerminator_7114.isValid ()) {
    if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_SingleInstructionTerminator *> (var_optimizedFalseTerminator_7114.ptr ())) {
      temp_3 = (cPtr_Ipic_31__38_SingleInstructionTerminator *) var_optimizedFalseTerminator_7114.ptr () ;
    }else{
      inCompiler->castError ("Ipic_31__38_SingleInstructionTerminator", var_optimizedFalseTerminator_7114.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 175)) ;
    }
  }
  outArgument_outOptimizedFalseTerminator = temp_3 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (outArgument_outOptimizedTrueTerminator.ptr ())).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_ReturnTerminator *> (outArgument_outOptimizedFalseTerminator.ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 177)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outIdenticalTerminators = GGS_Bool (true) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (outArgument_outOptimizedTrueTerminator.ptr ())).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (outArgument_outOptimizedFalseTerminator.ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 179)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_Ipic_31__38_RetlwTerminator temp_6 ;
        if (outArgument_outOptimizedTrueTerminator.isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (outArgument_outOptimizedTrueTerminator.ptr ())) {
            temp_6 = (cPtr_Ipic_31__38_RetlwTerminator *) outArgument_outOptimizedTrueTerminator.ptr () ;
          }else{
            inCompiler->castError ("Ipic_31__38_RetlwTerminator", outArgument_outOptimizedTrueTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 180)) ;
          }
        }
        GGS_Ipic_31__38_RetlwTerminator var_t_7555 = temp_6 ;
        GGS_Ipic_31__38_RetlwTerminator temp_7 ;
        if (outArgument_outOptimizedFalseTerminator.isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_RetlwTerminator *> (outArgument_outOptimizedFalseTerminator.ptr ())) {
            temp_7 = (cPtr_Ipic_31__38_RetlwTerminator *) outArgument_outOptimizedFalseTerminator.ptr () ;
          }else{
            inCompiler->castError ("Ipic_31__38_RetlwTerminator", outArgument_outOptimizedFalseTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 181)) ;
          }
        }
        GGS_Ipic_31__38_RetlwTerminator var_f_7644 = temp_7 ;
        outArgument_outIdenticalTerminators = GGS_Bool (ComparisonKind::equal, var_t_7555.readProperty_mLiteralValue ().objectCompare (var_f_7644.readProperty_mLiteralValue ())) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_JumpTerminator *> (outArgument_outOptimizedTrueTerminator.ptr ())).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_Ipic_31__38_JumpTerminator *> (outArgument_outOptimizedFalseTerminator.ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 183)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GGS_Ipic_31__38_JumpTerminator temp_9 ;
          if (outArgument_outOptimizedTrueTerminator.isValid ()) {
            if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_JumpTerminator *> (outArgument_outOptimizedTrueTerminator.ptr ())) {
              temp_9 = (cPtr_Ipic_31__38_JumpTerminator *) outArgument_outOptimizedTrueTerminator.ptr () ;
            }else{
              inCompiler->castError ("Ipic_31__38_JumpTerminator", outArgument_outOptimizedTrueTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 184)) ;
            }
          }
          GGS_Ipic_31__38_JumpTerminator var_t_7921 = temp_9 ;
          GGS_Ipic_31__38_JumpTerminator temp_10 ;
          if (outArgument_outOptimizedFalseTerminator.isValid ()) {
            if (nullptr != dynamic_cast <const cPtr_Ipic_31__38_JumpTerminator *> (outArgument_outOptimizedFalseTerminator.ptr ())) {
              temp_10 = (cPtr_Ipic_31__38_JumpTerminator *) outArgument_outOptimizedFalseTerminator.ptr () ;
            }else{
              inCompiler->castError ("Ipic_31__38_JumpTerminator", outArgument_outOptimizedFalseTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 185)) ;
            }
          }
          GGS_Ipic_31__38_JumpTerminator var_f_8008 = temp_10 ;
          outArgument_outIdenticalTerminators = GGS_Bool (ComparisonKind::equal, var_t_7921.readProperty_mLabel ().objectCompare (var_f_8008.readProperty_mLabel ())) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        outArgument_outIdenticalTerminators = GGS_Bool (false) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_getOptimizedTerminators (cPtr_Ipic_31__38_AbstractConditionTerminator * inObject,
                                                  const GGS_SymbolTableForBlockOptimization constin_inSymbolTable,
                                                  const GGS_OptimizeFlagStruct constin_inOptimizeFlagStruct,
                                                  const GGS__5B_Ipic_31__38_Block_5D_ constin_inBlockList,
                                                  const GGS_String constin_inBlockLabel,
                                                  GGS_Bool & io_ioOptimizationDone,
                                                  GGS_String & io_ioListFileContents,
                                                  GGS_Ipic_31__38_SingleInstructionTerminator & out_outOptimizedTrueTerminator,
                                                  GGS_Ipic_31__38_SingleInstructionTerminator & out_outOptimizedFalseTerminator,
                                                  GGS_Bool & out_outIdenticalTerminators,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  out_outOptimizedTrueTerminator.drop () ;
  out_outOptimizedFalseTerminator.drop () ;
  out_outIdenticalTerminators.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_AbstractConditionTerminator) ;
    inObject->method_getOptimizedTerminators (constin_inSymbolTable, constin_inOptimizeFlagStruct, constin_inBlockList, constin_inBlockLabel, io_ioOptimizationDone, io_ioListFileContents, out_outOptimizedTrueTerminator, out_outOptimizedFalseTerminator, out_outIdenticalTerminators, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_enterInstructionReferencedLabels (const GGS_SymbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                                      const GGS__5B_Ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                                      GGS_StringSet & /* ioArgument__5F_ioReferencedBlockSet */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInstructionReferencedLabels (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                           const GGS_SymbolTableForBlockOptimization constin__5F_inSymbolTable,
                                                           const GGS__5B_Ipic_31__38_Block_5D_ constin__5F_inBlockList,
                                                           GGS_StringSet & io__5F_ioReferencedBlockSet,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_enterInstructionReferencedLabels (constin__5F_inSymbolTable, constin__5F_inBlockList, io__5F_ioReferencedBlockSet, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_optimizeInstruction (const GGS_SymbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                         const GGS_OptimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                         const GGS__5B_Ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                         const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                         GGS_Bool & outArgument_outOptimizationDone,
                                                                         GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                         GGS_Ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                         GGS_Bool & outArgument_outNOPsubstitution,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_SequentialInstruction temp_0 = this ;
  outArgument_outOptimizedInstruction = temp_0 ;
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeInstruction (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                              const GGS_SymbolTableForBlockOptimization constin__5F_inSymbolTable,
                                              const GGS_OptimizeFlagStruct constin__5F_inOptimizeFlagStruct,
                                              const GGS__5B_Ipic_31__38_Block_5D_ constin__5F_inBlockList,
                                              const GGS_LocatedString constin__5F_inBlockLabel,
                                              GGS_Bool & out_outOptimizationDone,
                                              GGS_String & io__5F_ioListFileContents,
                                              GGS_Ipic_31__38_SequentialInstruction & out_outOptimizedInstruction,
                                              GGS_Bool & out_outNOPsubstitution,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  out_outOptimizationDone.drop () ;
  out_outOptimizedInstruction.drop () ;
  out_outNOPsubstitution.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_optimizeInstruction (constin__5F_inSymbolTable, constin__5F_inOptimizeFlagStruct, constin__5F_inBlockList, constin__5F_inBlockLabel, out_outOptimizationDone, io__5F_ioListFileContents, out_outOptimizedInstruction, out_outNOPsubstitution, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc [Ipic18SequentialInstructionWithMinMax].enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInstructionReferencedLabels (const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ inObject,
                                                       const GGS_SymbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                       const GGS__5B_Ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                       GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_0 = inObject ;
  UpEnumerator__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_34743 (temp_0) ;
  while (enumerator_34743.hasCurrentObject ()) {
    callExtensionMethod_enterInstructionReferencedLabels ((cPtr_Ipic_31__38_SequentialInstruction *) enumerator_34743.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 922)) ;
    enumerator_34743.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------

GGS_OptimizeFlagStruct::GGS_OptimizeFlagStruct (void) :
mProperty_mRemoveEmptyRoutine (),
mProperty_mJSRtoRETLWreplacedByMOVLW (),
mProperty_mJSRfollowedByRETreplacedByJUMP (),
mProperty_mMOVLWfollowedByRETreplacedByRETLW (),
mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (),
mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (),
mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank () {
}

//--------------------------------------------------------------------------------------------------

GGS_OptimizeFlagStruct::GGS_OptimizeFlagStruct (const GGS_OptimizeFlagStruct & inSource) :
mProperty_mRemoveEmptyRoutine (inSource.mProperty_mRemoveEmptyRoutine),
mProperty_mJSRtoRETLWreplacedByMOVLW (inSource.mProperty_mJSRtoRETLWreplacedByMOVLW),
mProperty_mJSRfollowedByRETreplacedByJUMP (inSource.mProperty_mJSRfollowedByRETreplacedByJUMP),
mProperty_mMOVLWfollowedByRETreplacedByRETLW (inSource.mProperty_mMOVLWfollowedByRETreplacedByRETLW),
mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (inSource.mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction),
mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (inSource.mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction),
mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (inSource.mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptimizeFlagStruct & GGS_OptimizeFlagStruct::operator = (const GGS_OptimizeFlagStruct & inSource) {
  mProperty_mRemoveEmptyRoutine = inSource.mProperty_mRemoveEmptyRoutine ;
  mProperty_mJSRtoRETLWreplacedByMOVLW = inSource.mProperty_mJSRtoRETLWreplacedByMOVLW ;
  mProperty_mJSRfollowedByRETreplacedByJUMP = inSource.mProperty_mJSRfollowedByRETreplacedByJUMP ;
  mProperty_mMOVLWfollowedByRETreplacedByRETLW = inSource.mProperty_mMOVLWfollowedByRETreplacedByRETLW ;
  mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction = inSource.mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ;
  mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction = inSource.mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ;
  mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank = inSource.mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_OptimizeFlagStruct GGS_OptimizeFlagStruct::init_21__21__21__21__21__21__21_ (const GGS_Bool & in_mRemoveEmptyRoutine,
                                                                                 const GGS_Bool & in_mJSRtoRETLWreplacedByMOVLW,
                                                                                 const GGS_Bool & in_mJSRfollowedByRETreplacedByJUMP,
                                                                                 const GGS_Bool & in_mMOVLWfollowedByRETreplacedByRETLW,
                                                                                 const GGS_Bool & in_mJSRtoOneInstructionRoutineReplacedByInstruction,
                                                                                 const GGS_Bool & in_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction,
                                                                                 const GGS_Bool & in_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_OptimizeFlagStruct result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mRemoveEmptyRoutine = in_mRemoveEmptyRoutine ;
  result.mProperty_mJSRtoRETLWreplacedByMOVLW = in_mJSRtoRETLWreplacedByMOVLW ;
  result.mProperty_mJSRfollowedByRETreplacedByJUMP = in_mJSRfollowedByRETreplacedByJUMP ;
  result.mProperty_mMOVLWfollowedByRETreplacedByRETLW = in_mMOVLWfollowedByRETreplacedByRETLW ;
  result.mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction = in_mJSRtoOneInstructionRoutineReplacedByInstruction ;
  result.mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction = in_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ;
  result.mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank = in_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptimizeFlagStruct::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptimizeFlagStruct::GGS_OptimizeFlagStruct (const GGS_Bool & inOperand0,
                                                const GGS_Bool & inOperand1,
                                                const GGS_Bool & inOperand2,
                                                const GGS_Bool & inOperand3,
                                                const GGS_Bool & inOperand4,
                                                const GGS_Bool & inOperand5,
                                                const GGS_Bool & inOperand6) :
mProperty_mRemoveEmptyRoutine (inOperand0),
mProperty_mJSRtoRETLWreplacedByMOVLW (inOperand1),
mProperty_mJSRfollowedByRETreplacedByJUMP (inOperand2),
mProperty_mMOVLWfollowedByRETreplacedByRETLW (inOperand3),
mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (inOperand4),
mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (inOperand5),
mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (inOperand6) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_OptimizeFlagStruct::isValid (void) const {
  return mProperty_mRemoveEmptyRoutine.isValid () && mProperty_mJSRtoRETLWreplacedByMOVLW.isValid () && mProperty_mJSRfollowedByRETreplacedByJUMP.isValid () && mProperty_mMOVLWfollowedByRETreplacedByRETLW.isValid () && mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction.isValid () && mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction.isValid () && mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptimizeFlagStruct::drop (void) {
  mProperty_mRemoveEmptyRoutine.drop () ;
  mProperty_mJSRtoRETLWreplacedByMOVLW.drop () ;
  mProperty_mJSRfollowedByRETreplacedByJUMP.drop () ;
  mProperty_mMOVLWfollowedByRETreplacedByRETLW.drop () ;
  mProperty_mJSRtoOneInstructionRoutineReplacedByInstruction.drop () ;
  mProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction.drop () ;
  mProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OptimizeFlagStruct::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "OptimizeFlagStruct" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter Bool.flagValue
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_flagValue (const GGS_Bool & inObject,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Bool temp_0 = inObject ;
  GGS_String temp_1 ;
  const GalgasBool test_2 = temp_0.boolEnum () ;
  if (GalgasBool::boolTrue == test_2) {
    temp_1 = GGS_String ("enabled") ;
  }else if (GalgasBool::boolFalse == test_2) {
    temp_1 = GGS_String ("disabled") ;
  }
  result = temp_1 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Map type BlockInstructionBlockMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap::GGS_BlockInstructionBlockMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap::~ GGS_BlockInstructionBlockMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap::GGS_BlockInstructionBlockMap (const GGS_BlockInstructionBlockMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap & GGS_BlockInstructionBlockMap::operator = (const GGS_BlockInstructionBlockMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap GGS_BlockInstructionBlockMap::init (LOCATION_ARGS) {
  GGS_BlockInstructionBlockMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInstructionBlockMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BlockInstructionBlockMap::getter_contains (const GGS_String & inKey
                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockInstructionBlockMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BlockInstructionBlockMap::getter_locationForKey (const GGS_String & inKey,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockInstructionBlockMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInstructionBlockMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_BlockInstructionBlockMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::performInsert (const GGS_BlockInstructionBlockMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_BlockInstructionBlockMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element>
GGS_BlockInstructionBlockMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_BlockInstructionBlockMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element>>
GGS_BlockInstructionBlockMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_BlockInstructionBlockMap::getter_keySet (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element_3F_ GGS_BlockInstructionBlockMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BlockInstructionBlockMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_BlockInstructionBlockMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_BlockInstructionBlockMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mInstructionList = info->mProperty_mInstructionList ;
      element.mProperty_mBlockTerminaisonForBlockInstruction = info->mProperty_mBlockTerminaisonForBlockInstruction ;
      element.mProperty_mEndOfBlock = info->mProperty_mEndOfBlock ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::setter_insertKey (GGS_LocatedString inLKey,
                                                     GGS__5B_Pic_31__38_PiccoloInstruction_5D_ inArgument0,
                                                     GGS_AbstractBlockTerminationForBlockInstruction inArgument1,
                                                     GGS_Location inArgument2,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  const GGS_BlockInstructionBlockMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the '%K' block is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::method_searchKey (GGS_LocatedString inLKey,
                                                     GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument0,
                                                     GGS_AbstractBlockTerminationForBlockInstruction & outArgument1,
                                                     GGS_Location & outArgument2,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_BlockInstructionBlockMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' block is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mInstructionList ;
    outArgument1 = info->mProperty_mBlockTerminaisonForBlockInstruction ;
    outArgument2 = info->mProperty_mEndOfBlock ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::setter_setMInstructionListForKey (GGS__5B_Pic_31__38_PiccoloInstruction_5D_ inValue,
                                                                     GGS_String inKey,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockInstructionBlockMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mInstructionList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::setter_setMBlockTerminaisonForBlockInstructionForKey (GGS_AbstractBlockTerminationForBlockInstruction inValue,
                                                                                         GGS_String inKey,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockInstructionBlockMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mBlockTerminaisonForBlockInstruction = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockInstructionBlockMap::setter_setMEndOfBlockForKey (GGS_Location inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockInstructionBlockMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mEndOfBlock = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for BlockInstructionBlockMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_BlockInstructionBlockMap::DownEnumerator_BlockInstructionBlockMap (const GGS_BlockInstructionBlockMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element DownEnumerator_BlockInstructionBlockMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_BlockInstructionBlockMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ DownEnumerator_BlockInstructionBlockMap::current_mInstructionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractBlockTerminationForBlockInstruction DownEnumerator_BlockInstructionBlockMap::current_mBlockTerminaisonForBlockInstruction (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBlockTerminaisonForBlockInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location DownEnumerator_BlockInstructionBlockMap::current_mEndOfBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mEndOfBlock ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for BlockInstructionBlockMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_BlockInstructionBlockMap::UpEnumerator_BlockInstructionBlockMap (const GGS_BlockInstructionBlockMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInstructionBlockMap_5F_element UpEnumerator_BlockInstructionBlockMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_BlockInstructionBlockMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ UpEnumerator_BlockInstructionBlockMap::current_mInstructionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractBlockTerminationForBlockInstruction UpEnumerator_BlockInstructionBlockMap::current_mBlockTerminaisonForBlockInstruction (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBlockTerminaisonForBlockInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location UpEnumerator_BlockInstructionBlockMap::current_mEndOfBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mEndOfBlock ;
}



//--------------------------------------------------------------------------------------------------
// AbstractBlockTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractBlockTerminationForBlockInstruction::objectCompare (const GGS_AbstractBlockTerminationForBlockInstruction & inOperand) const {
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

GGS_AbstractBlockTerminationForBlockInstruction::GGS_AbstractBlockTerminationForBlockInstruction (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractBlockTerminationForBlockInstruction::
AbstractBlockTerminationForBlockInstruction_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractBlockTerminationForBlockInstruction::GGS_AbstractBlockTerminationForBlockInstruction (const cPtr_AbstractBlockTerminationForBlockInstruction * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractBlockTerminationForBlockInstruction) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for AbstractBlockTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AbstractBlockTerminationForBlockInstruction::cPtr_AbstractBlockTerminationForBlockInstruction (Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//  Map type BlockInitialBankSelectionMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap::GGS_BlockInitialBankSelectionMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap::~ GGS_BlockInitialBankSelectionMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap::GGS_BlockInitialBankSelectionMap (const GGS_BlockInitialBankSelectionMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap & GGS_BlockInitialBankSelectionMap::operator = (const GGS_BlockInitialBankSelectionMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap GGS_BlockInitialBankSelectionMap::init (LOCATION_ARGS) {
  GGS_BlockInitialBankSelectionMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_BlockInitialBankSelectionMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BlockInitialBankSelectionMap::getter_contains (const GGS_String & inKey
                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BlockInitialBankSelectionMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BlockInitialBankSelectionMap::getter_locationForKey (const GGS_String & inKey,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BlockInitialBankSelectionMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BlockInitialBankSelectionMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_BlockInitialBankSelectionMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::performInsert (const GGS_BlockInitialBankSelectionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_BlockInitialBankSelectionMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element>
GGS_BlockInitialBankSelectionMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_BlockInitialBankSelectionMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element>>
GGS_BlockInitialBankSelectionMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_BlockInitialBankSelectionMap::getter_keySet (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element_3F_ GGS_BlockInitialBankSelectionMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BlockInitialBankSelectionMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_BlockInitialBankSelectionMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_BlockInitialBankSelectionMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mInitialBankSelection = info->mProperty_mInitialBankSelection ;
      element.mProperty_mSourceBlock = info->mProperty_mSourceBlock ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::setter_insertKey (GGS_LocatedString inLKey,
                                                         GGS_U_33__32_ inArgument0,
                                                         GGS_String inArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  const GGS_BlockInitialBankSelectionMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' block is already declared (internal error)" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::method_searchKey (GGS_LocatedString inLKey,
                                                         GGS_U_33__32_ & outArgument0,
                                                         GGS_String & outArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_BlockInitialBankSelectionMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' block is not declared (internal error)" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mInitialBankSelection ;
    outArgument1 = info->mProperty_mSourceBlock ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::setter_setMInitialBankSelectionForKey (GGS_U_33__32_ inValue,
                                                                              GGS_String inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockInitialBankSelectionMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mInitialBankSelection = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BlockInitialBankSelectionMap::setter_setMSourceBlockForKey (GGS_String inValue,
                                                                     GGS_String inKey,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BlockInitialBankSelectionMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mSourceBlock = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for BlockInitialBankSelectionMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_BlockInitialBankSelectionMap::DownEnumerator_BlockInitialBankSelectionMap (const GGS_BlockInitialBankSelectionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element DownEnumerator_BlockInitialBankSelectionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_BlockInitialBankSelectionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_BlockInitialBankSelectionMap::current_mInitialBankSelection (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInitialBankSelection ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator_BlockInitialBankSelectionMap::current_mSourceBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSourceBlock ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for BlockInitialBankSelectionMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_BlockInitialBankSelectionMap::UpEnumerator_BlockInitialBankSelectionMap (const GGS_BlockInitialBankSelectionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BlockInitialBankSelectionMap_5F_element UpEnumerator_BlockInitialBankSelectionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_BlockInitialBankSelectionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_BlockInitialBankSelectionMap::current_mInitialBankSelection (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInitialBankSelection ;
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator_BlockInitialBankSelectionMap::current_mSourceBlock (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mSourceBlock ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_DataElement_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_::GGS__5B_DataElement_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_::GGS__5B_DataElement_5D_ (const GGS__5B_DataElement_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ & GGS__5B_DataElement_5D_::operator = (const GGS__5B_DataElement_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ GGS__5B_DataElement_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_DataElement_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::plusPlusAssignOperation (const GGS_DataElement & inValue
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_DataElement_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_DataElement_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ GGS__5B_DataElement_5D_::add_operation (const GGS__5B_DataElement_5D_ & inOperand,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_DataElement_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::plusAssignOperation (const GGS__5B_DataElement_5D_ inOperand,
                                                   Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_append (const GGS_DataElement inValue,
                                             Compiler * /* inCompiler */
                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_insert (const GGS_DataElement inValue,
                                             const GGS_U_33__32_ inInsertionIndex,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_remove (GGS_DataElement & outValue,
                                             const GGS_U_33__32_ inRemoveIndex,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_removeFirst (GGS_DataElement & outValue,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::setter_removeLast (GGS_DataElement & outValue,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ GGS__5B_DataElement_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_DataElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_DataElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_DataElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ GGS__5B_DataElement_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_DataElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_DataElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_DataElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_DataElement_5D_ GGS__5B_DataElement_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                 const GGS_U_33__32_ & inLength,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_DataElement_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_DataElement_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_DataElement_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_DataElement GGS__5B_DataElement_5D_::getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_DataElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_DataElement GGS__5B_DataElement_5D_::getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_DataElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_DataElement GGS__5B_DataElement_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_DataElement result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_DataElement_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                   const GGS_DataElement inValue,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_DataElement_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_DataElement_5D_::DownEnumerator__5B_DataElement_5D_ (const GGS__5B_DataElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_DataElement DownEnumerator__5B_DataElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_DataElement_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_DataElement_5D_::UpEnumerator__5B_DataElement_5D_ (const GGS__5B_DataElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_DataElement UpEnumerator__5B_DataElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_RoutineDefinition_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_::GGS__5B_Pic_31__38_RoutineDefinition_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_::GGS__5B_Pic_31__38_RoutineDefinition_5D_ (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ & GGS__5B_Pic_31__38_RoutineDefinition_5D_::operator = (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_RoutineDefinition & inValue
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::add_operation (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inOperand,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_append (const GGS_Pic_31__38_RoutineDefinition inValue,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_insert (const GGS_Pic_31__38_RoutineDefinition inValue,
                                                              const GGS_U_33__32_ inInsertionIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_remove (GGS_Pic_31__38_RoutineDefinition & outValue,
                                                              const GGS_U_33__32_ inRemoveIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_removeFirst (GGS_Pic_31__38_RoutineDefinition & outValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::setter_removeLast (GGS_Pic_31__38_RoutineDefinition & outValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_RoutineDefinition_5D_ GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_first (Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_RoutineDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition GGS__5B_Pic_31__38_RoutineDefinition_5D_::getter_last (Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_RoutineDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition GGS__5B_Pic_31__38_RoutineDefinition_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_RoutineDefinition result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_RoutineDefinition_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                    const GGS_Pic_31__38_RoutineDefinition inValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_RoutineDefinition_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_RoutineDefinition_5D_::DownEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition DownEnumerator__5B_Pic_31__38_RoutineDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_RoutineDefinition_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_::UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_ (const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition UpEnumerator__5B_Pic_31__38_RoutineDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition::GGS_Pic_31__38_RoutineDefinition (void) :
mProperty_mRoutineName (),
mProperty_mRequiredBank (),
mProperty_mReturnedBank (),
mProperty_mPreservesBank (),
mProperty_mIsNoReturn (),
mProperty_mInstructionList (),
mProperty_mEndOfRoutineLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition::GGS_Pic_31__38_RoutineDefinition (const GGS_Pic_31__38_RoutineDefinition & inSource) :
mProperty_mRoutineName (inSource.mProperty_mRoutineName),
mProperty_mRequiredBank (inSource.mProperty_mRequiredBank),
mProperty_mReturnedBank (inSource.mProperty_mReturnedBank),
mProperty_mPreservesBank (inSource.mProperty_mPreservesBank),
mProperty_mIsNoReturn (inSource.mProperty_mIsNoReturn),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfRoutineLocation (inSource.mProperty_mEndOfRoutineLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition & GGS_Pic_31__38_RoutineDefinition::operator = (const GGS_Pic_31__38_RoutineDefinition & inSource) {
  mProperty_mRoutineName = inSource.mProperty_mRoutineName ;
  mProperty_mRequiredBank = inSource.mProperty_mRequiredBank ;
  mProperty_mReturnedBank = inSource.mProperty_mReturnedBank ;
  mProperty_mPreservesBank = inSource.mProperty_mPreservesBank ;
  mProperty_mIsNoReturn = inSource.mProperty_mIsNoReturn ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfRoutineLocation = inSource.mProperty_mEndOfRoutineLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition GGS_Pic_31__38_RoutineDefinition::init_21__21__21__21__21__21__21_ (const GGS_LocatedString & in_mRoutineName,
                                                                                                     const GGS_LocatedU_33__32_ & in_mRequiredBank,
                                                                                                     const GGS_LocatedU_33__32_ & in_mReturnedBank,
                                                                                                     const GGS_Bool & in_mPreservesBank,
                                                                                                     const GGS_Bool & in_mIsNoReturn,
                                                                                                     const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                                     const GGS_Location & in_mEndOfRoutineLocation,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RoutineDefinition result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mRoutineName = in_mRoutineName ;
  result.mProperty_mRequiredBank = in_mRequiredBank ;
  result.mProperty_mReturnedBank = in_mReturnedBank ;
  result.mProperty_mPreservesBank = in_mPreservesBank ;
  result.mProperty_mIsNoReturn = in_mIsNoReturn ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfRoutineLocation = in_mEndOfRoutineLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_RoutineDefinition::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RoutineDefinition::GGS_Pic_31__38_RoutineDefinition (const GGS_LocatedString & inOperand0,
                                                                    const GGS_LocatedU_33__32_ & inOperand1,
                                                                    const GGS_LocatedU_33__32_ & inOperand2,
                                                                    const GGS_Bool & inOperand3,
                                                                    const GGS_Bool & inOperand4,
                                                                    const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand5,
                                                                    const GGS_Location & inOperand6) :
mProperty_mRoutineName (inOperand0),
mProperty_mRequiredBank (inOperand1),
mProperty_mReturnedBank (inOperand2),
mProperty_mPreservesBank (inOperand3),
mProperty_mIsNoReturn (inOperand4),
mProperty_mInstructionList (inOperand5),
mProperty_mEndOfRoutineLocation (inOperand6) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_RoutineDefinition::isValid (void) const {
  return mProperty_mRoutineName.isValid () && mProperty_mRequiredBank.isValid () && mProperty_mReturnedBank.isValid () && mProperty_mPreservesBank.isValid () && mProperty_mIsNoReturn.isValid () && mProperty_mInstructionList.isValid () && mProperty_mEndOfRoutineLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_RoutineDefinition::drop (void) {
  mProperty_mRoutineName.drop () ;
  mProperty_mRequiredBank.drop () ;
  mProperty_mReturnedBank.drop () ;
  mProperty_mPreservesBank.drop () ;
  mProperty_mIsNoReturn.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfRoutineLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_RoutineDefinition::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18RoutineDefinition" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_InterruptDefinition_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_::GGS__5B_Pic_31__38_InterruptDefinition_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_::GGS__5B_Pic_31__38_InterruptDefinition_5D_ (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ & GGS__5B_Pic_31__38_InterruptDefinition_5D_::operator = (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_InterruptDefinition & inValue
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::add_operation (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inOperand,
                                                                                                      Compiler * /* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ inOperand,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_append (const GGS_Pic_31__38_InterruptDefinition inValue,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_insert (const GGS_Pic_31__38_InterruptDefinition inValue,
                                                                const GGS_U_33__32_ inInsertionIndex,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_remove (GGS_Pic_31__38_InterruptDefinition & outValue,
                                                                const GGS_U_33__32_ inRemoveIndex,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_removeFirst (GGS_Pic_31__38_InterruptDefinition & outValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::setter_removeLast (GGS_Pic_31__38_InterruptDefinition & outValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_InterruptDefinition_5D_ GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                       const GGS_U_33__32_ & inLength,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_first (Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_InterruptDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition GGS__5B_Pic_31__38_InterruptDefinition_5D_::getter_last (Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_InterruptDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition GGS__5B_Pic_31__38_InterruptDefinition_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_InterruptDefinition result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_InterruptDefinition_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                      const GGS_Pic_31__38_InterruptDefinition inValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_InterruptDefinition_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_InterruptDefinition_5D_::DownEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition DownEnumerator__5B_Pic_31__38_InterruptDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_InterruptDefinition_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_::UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_ (const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition UpEnumerator__5B_Pic_31__38_InterruptDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition::GGS_Pic_31__38_InterruptDefinition (void) :
mProperty_mInterruptName (),
mProperty_mFastReturn (),
mProperty_mInstructionList (),
mProperty_mEndOfInterruptLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition::GGS_Pic_31__38_InterruptDefinition (const GGS_Pic_31__38_InterruptDefinition & inSource) :
mProperty_mInterruptName (inSource.mProperty_mInterruptName),
mProperty_mFastReturn (inSource.mProperty_mFastReturn),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfInterruptLocation (inSource.mProperty_mEndOfInterruptLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition & GGS_Pic_31__38_InterruptDefinition::operator = (const GGS_Pic_31__38_InterruptDefinition & inSource) {
  mProperty_mInterruptName = inSource.mProperty_mInterruptName ;
  mProperty_mFastReturn = inSource.mProperty_mFastReturn ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfInterruptLocation = inSource.mProperty_mEndOfInterruptLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition GGS_Pic_31__38_InterruptDefinition::init_21__21__21__21_ (const GGS_LocatedString & in_mInterruptName,
                                                                                             const GGS_Bool & in_mFastReturn,
                                                                                             const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                             const GGS_Location & in_mEndOfInterruptLocation,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_InterruptDefinition result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInterruptName = in_mInterruptName ;
  result.mProperty_mFastReturn = in_mFastReturn ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfInterruptLocation = in_mEndOfInterruptLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_InterruptDefinition::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InterruptDefinition::GGS_Pic_31__38_InterruptDefinition (const GGS_LocatedString & inOperand0,
                                                                        const GGS_Bool & inOperand1,
                                                                        const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2,
                                                                        const GGS_Location & inOperand3) :
mProperty_mInterruptName (inOperand0),
mProperty_mFastReturn (inOperand1),
mProperty_mInstructionList (inOperand2),
mProperty_mEndOfInterruptLocation (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_InterruptDefinition::isValid (void) const {
  return mProperty_mInterruptName.isValid () && mProperty_mFastReturn.isValid () && mProperty_mInstructionList.isValid () && mProperty_mEndOfInterruptLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_InterruptDefinition::drop (void) {
  mProperty_mInterruptName.drop () ;
  mProperty_mFastReturn.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfInterruptLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_InterruptDefinition::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18InterruptDefinition" ;
  }
  return GGS_String (s) ;
}

