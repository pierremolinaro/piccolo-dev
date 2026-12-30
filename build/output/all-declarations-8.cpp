#include "all-declarations-8.h"
//--------------------------------------------------------------------------------------------------
//  Extension Getter @pic18RegisterComparison.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_pic_31__38_RegisterComparison & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_pic_31__38_RegisterComparison temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_pic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_notEqual:
    {
      result = GGS_String ("!=") ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_equal:
    {
      result = GGS_String ("==") ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greaterOrEqual:
    {
      result = GGS_String (">=") ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greater:
    {
      result = GGS_String (">") ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lowerOrEqual:
    {
      result = GGS_String ("<=") ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lower:
    {
      result = GGS_String ("<") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @FA_instruction_base_code.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_FA_5F_instruction_5F_base_5F_code & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_FA_5F_instruction_5F_base_5F_code temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      result = GGS_String ("CLRF") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      result = GGS_String ("CPFSEQ") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      result = GGS_String ("CPFSGT") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      result = GGS_String ("CPFSLT") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      result = GGS_String ("MOVWF") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      result = GGS_String ("MULWF") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      result = GGS_String ("NEGF") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      result = GGS_String ("SETF") ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      result = GGS_String ("TSTFSZ") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_DoWhilePart::GGS_pic_31__38_DoWhilePart (void) :
mProperty_mCondition (),
mProperty_mInstructionList (),
mProperty_mEndOfPartLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_DoWhilePart::GGS_pic_31__38_DoWhilePart (const GGS_pic_31__38_DoWhilePart & inSource) :
mProperty_mCondition (inSource.mProperty_mCondition),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfPartLocation (inSource.mProperty_mEndOfPartLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_DoWhilePart & GGS_pic_31__38_DoWhilePart::operator = (const GGS_pic_31__38_DoWhilePart & inSource) {
  mProperty_mCondition = inSource.mProperty_mCondition ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfPartLocation = inSource.mProperty_mEndOfPartLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_pic_31__38_DoWhilePart GGS_pic_31__38_DoWhilePart::init_21__21__21_ (const GGS_pic_31__38_ConditionExpression & in_mCondition,
                                                                         const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                         const GGS_Location & in_mEndOfPartLocation,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_pic_31__38_DoWhilePart result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mCondition = in_mCondition ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfPartLocation = in_mEndOfPartLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_pic_31__38_DoWhilePart::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_DoWhilePart::GGS_pic_31__38_DoWhilePart (const GGS_pic_31__38_ConditionExpression & inOperand0,
                                                        const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                        const GGS_Location & inOperand2) :
mProperty_mCondition (inOperand0),
mProperty_mInstructionList (inOperand1),
mProperty_mEndOfPartLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_pic_31__38_DoWhilePart::isValid (void) const {
  return mProperty_mCondition.isValid () && mProperty_mInstructionList.isValid () && mProperty_mEndOfPartLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_pic_31__38_DoWhilePart::drop (void) {
  mProperty_mCondition.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfPartLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_pic_31__38_DoWhilePart::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@pic18DoWhilePart" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @pic18PiccoloSimpleInstruction.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSimpleInstruction (cPtr_pic_31__38_PiccoloSimpleInstruction * inObject,
                                                   const GGS_U_33__32_ constin__5F_inAccessBankSplitOffset,
                                                   const GGS_routineMap constin__5F_inRoutineMap,
                                                   const GGS_registerTable constin__5F_inRegisterTable,
                                                   const GGS_pic_31__38__5F_dataMap constin__5F_inDataMap,
                                                   const GGS_constantMap constin__5F_inConstantMap,
                                                   GGS_U_33__32_ & io__5F_ioCurrentBank,
                                                   const GGS_Bool constin__5F_inShouldPreserveBSR,
                                                   GGS_StringSet & io_ioUsedRegisters,
                                                   GGS_ipic_31__38_SequentialInstruction & out_outInstruction,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outInstruction.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_pic_31__38_PiccoloSimpleInstruction) ;
    inObject->method_analyzeSimpleInstruction (constin__5F_inAccessBankSplitOffset, constin__5F_inRoutineMap, constin__5F_inRegisterTable, constin__5F_inDataMap, constin__5F_inConstantMap, io__5F_ioCurrentBank, constin__5F_inShouldPreserveBSR, io_ioUsedRegisters, out_outInstruction, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_banksel_5F_register reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_banksel_5F_register::objectCompare (const GGS_pic_31__38_Instruction_5F_banksel_5F_register & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_banksel_5F_register::GGS_pic_31__38_Instruction_5F_banksel_5F_register (void) :
GGS_pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_banksel_5F_register GGS_pic_31__38_Instruction_5F_banksel_5F_register::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_registerExpression & in_mRegisterExpression,
                  const GGS_Bool & in_mWarningOnUselessBanksel,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_banksel_5F_register * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_banksel_5F_register (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_banksel_5F_register_init_21__21__21_ (in_mInstructionLocation, in_mRegisterExpression, in_mWarningOnUselessBanksel, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_banksel_5F_register result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel_5F_register::
pic_31__38_Instruction_5F_banksel_5F_register_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                const GGS_registerExpression & in_mRegisterExpression,
                                                                const GGS_Bool & in_mWarningOnUselessBanksel,
                                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_banksel_5F_register::GGS_pic_31__38_Instruction_5F_banksel_5F_register (const cPtr_pic_31__38_Instruction_5F_banksel_5F_register * inSourcePtr) :
GGS_pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_banksel_5F_register) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_banksel_5F_register::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_banksel_5F_register * p = (cPtr_pic_31__38_Instruction_5F_banksel_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_banksel_5F_register) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_banksel_5F_register::readProperty_mWarningOnUselessBanksel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_banksel_5F_register * p = (cPtr_pic_31__38_Instruction_5F_banksel_5F_register *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_banksel_5F_register) ;
    return p->mProperty_mWarningOnUselessBanksel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_banksel_register class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_banksel_5F_register::cPtr_pic_31__38_Instruction_5F_banksel_5F_register (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mWarningOnUselessBanksel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_banksel_5F_register::cPtr_pic_31__38_Instruction_5F_banksel_5F_register (const GGS_Location & in_mInstructionLocation,
                                                                                                        const GGS_registerExpression & in_mRegisterExpression,
                                                                                                        const GGS_Bool & in_mWarningOnUselessBanksel,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mWarningOnUselessBanksel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_banksel_5F_register::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_banksel_5F_register (mProperty_mInstructionLocation, mProperty_mRegisterExpression, mProperty_mWarningOnUselessBanksel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_savebank reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_savebank::objectCompare (const GGS_pic_31__38_Instruction_5F_savebank & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_savebank::GGS_pic_31__38_Instruction_5F_savebank (void) :
GGS_pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_savebank GGS_pic_31__38_Instruction_5F_savebank::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_registerExpression & in_mRegister,
                      const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                      const GGS_Location & in_mEndOfSaveBankInstruction,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_savebank * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_savebank (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_savebank_init_21__21__21__21_ (in_mInstructionLocation, in_mRegister, in_mInstructionList, in_mEndOfSaveBankInstruction, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_savebank result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::
pic_31__38_Instruction_5F_savebank_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                         const GGS_registerExpression & in_mRegister,
                                                         const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                         const GGS_Location & in_mEndOfSaveBankInstruction,
                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfSaveBankInstruction = in_mEndOfSaveBankInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_savebank::GGS_pic_31__38_Instruction_5F_savebank (const cPtr_pic_31__38_Instruction_5F_savebank * inSourcePtr) :
GGS_pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_savebank) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_savebank::readProperty_mRegister (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_savebank * p = (cPtr_pic_31__38_Instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_savebank) ;
    return p->mProperty_mRegister ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_pic_31__38_PiccoloInstruction_5D_ GGS_pic_31__38_Instruction_5F_savebank::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_savebank * p = (cPtr_pic_31__38_Instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_savebank) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_pic_31__38_Instruction_5F_savebank::readProperty_mEndOfSaveBankInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_savebank * p = (cPtr_pic_31__38_Instruction_5F_savebank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_savebank) ;
    return p->mProperty_mEndOfSaveBankInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_savebank class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_savebank::cPtr_pic_31__38_Instruction_5F_savebank (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mInstructionList (),
mProperty_mEndOfSaveBankInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_savebank::cPtr_pic_31__38_Instruction_5F_savebank (const GGS_Location & in_mInstructionLocation,
                                                                                  const GGS_registerExpression & in_mRegister,
                                                                                  const GGS__5B_pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                  const GGS_Location & in_mEndOfSaveBankInstruction,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRegister (),
mProperty_mInstructionList (),
mProperty_mEndOfSaveBankInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRegister = in_mRegister ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfSaveBankInstruction = in_mEndOfSaveBankInstruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_savebank::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_savebank (mProperty_mInstructionLocation, mProperty_mRegister, mProperty_mInstructionList, mProperty_mEndOfSaveBankInstruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @testTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_testTerminationForBlockInstruction::objectCompare (const GGS_testTerminationForBlockInstruction & inOperand) const {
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

GGS_testTerminationForBlockInstruction::GGS_testTerminationForBlockInstruction (void) :
GGS_abstractBlockTerminationForBlockInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_testTerminationForBlockInstruction GGS_testTerminationForBlockInstruction::
init_21__21__21__21_ (const GGS_pic_31__38_ConditionExpression & in_mCondition,
                      const GGS_abstractBlockTerminationForBlockInstruction & in_mTrueTermination,
                      const GGS_abstractBlockTerminationForBlockInstruction & in_mFalseTermination,
                      const GGS_Location & in_mLocation,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_testTerminationForBlockInstruction * object = nullptr ;
  macroMyNew (object, cPtr_testTerminationForBlockInstruction (inCompiler COMMA_THERE)) ;
  object->testTerminationForBlockInstruction_init_21__21__21__21_ (in_mCondition, in_mTrueTermination, in_mFalseTermination, in_mLocation, inCompiler) ;
  const GGS_testTerminationForBlockInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_testTerminationForBlockInstruction::
testTerminationForBlockInstruction_init_21__21__21__21_ (const GGS_pic_31__38_ConditionExpression & in_mCondition,
                                                         const GGS_abstractBlockTerminationForBlockInstruction & in_mTrueTermination,
                                                         const GGS_abstractBlockTerminationForBlockInstruction & in_mFalseTermination,
                                                         const GGS_Location & in_mLocation,
                                                         Compiler * /* inCompiler */) {
  mProperty_mCondition = in_mCondition ;
  mProperty_mTrueTermination = in_mTrueTermination ;
  mProperty_mFalseTermination = in_mFalseTermination ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_testTerminationForBlockInstruction::GGS_testTerminationForBlockInstruction (const cPtr_testTerminationForBlockInstruction * inSourcePtr) :
GGS_abstractBlockTerminationForBlockInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_testTerminationForBlockInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_ConditionExpression GGS_testTerminationForBlockInstruction::readProperty_mCondition (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_pic_31__38_ConditionExpression () ;
  }else{
    cPtr_testTerminationForBlockInstruction * p = (cPtr_testTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_testTerminationForBlockInstruction) ;
    return p->mProperty_mCondition ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_abstractBlockTerminationForBlockInstruction GGS_testTerminationForBlockInstruction::readProperty_mTrueTermination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_abstractBlockTerminationForBlockInstruction () ;
  }else{
    cPtr_testTerminationForBlockInstruction * p = (cPtr_testTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_testTerminationForBlockInstruction) ;
    return p->mProperty_mTrueTermination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_abstractBlockTerminationForBlockInstruction GGS_testTerminationForBlockInstruction::readProperty_mFalseTermination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_abstractBlockTerminationForBlockInstruction () ;
  }else{
    cPtr_testTerminationForBlockInstruction * p = (cPtr_testTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_testTerminationForBlockInstruction) ;
    return p->mProperty_mFalseTermination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_testTerminationForBlockInstruction::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_testTerminationForBlockInstruction * p = (cPtr_testTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_testTerminationForBlockInstruction) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @testTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_testTerminationForBlockInstruction::cPtr_testTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_abstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mCondition (),
mProperty_mTrueTermination (),
mProperty_mFalseTermination (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_testTerminationForBlockInstruction::cPtr_testTerminationForBlockInstruction (const GGS_pic_31__38_ConditionExpression & in_mCondition,
                                                                                  const GGS_abstractBlockTerminationForBlockInstruction & in_mTrueTermination,
                                                                                  const GGS_abstractBlockTerminationForBlockInstruction & in_mFalseTermination,
                                                                                  const GGS_Location & in_mLocation,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_abstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mCondition (),
mProperty_mTrueTermination (),
mProperty_mFalseTermination (),
mProperty_mLocation () {
  mProperty_mCondition = in_mCondition ;
  mProperty_mTrueTermination = in_mTrueTermination ;
  mProperty_mFalseTermination = in_mFalseTermination ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_testTerminationForBlockInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_testTerminationForBlockInstruction (mProperty_mCondition, mProperty_mTrueTermination, mProperty_mFalseTermination, mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_FDA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_FDA::objectCompare (const GGS_pic_31__38_Instruction_5F_FDA & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_FDA::GGS_pic_31__38_Instruction_5F_FDA (void) :
GGS_pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FDA GGS_pic_31__38_Instruction_5F_FDA::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                      const GGS_registerExpression & in_mRegisterExpression,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_FDA * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_FDA (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_FDA_init_21__21__21__21_ (in_mInstructionLocation, in_mInstruction_5F_FDA_5F_base_5F_code, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_FDA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FDA::
pic_31__38_Instruction_5F_FDA_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                    const GGS_registerExpression & in_mRegisterExpression,
                                                    const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FDA::GGS_pic_31__38_Instruction_5F_FDA (const cPtr_pic_31__38_Instruction_5F_FDA * inSourcePtr) :
GGS_pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_FDA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST GGS_pic_31__38_Instruction_5F_FDA::readProperty_mInstruction_5F_FDA_5F_base_5F_code (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FDA * p = (cPtr_pic_31__38_Instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FDA) ;
    return p->mProperty_mInstruction_5F_FDA_5F_base_5F_code ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_FDA::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FDA * p = (cPtr_pic_31__38_Instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FDA) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_FDA::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FDA * p = (cPtr_pic_31__38_Instruction_5F_FDA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FDA) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_FDA class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FDA::cPtr_pic_31__38_Instruction_5F_FDA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FDA::cPtr_pic_31__38_Instruction_5F_FDA (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST & in_mInstruction_5F_FDA_5F_base_5F_code,
                                                                        const GGS_registerExpression & in_mRegisterExpression,
                                                                        const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstruction_5F_FDA_5F_base_5F_code (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstruction_5F_FDA_5F_base_5F_code = in_mInstruction_5F_FDA_5F_base_5F_code ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_FDA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_FDA (mProperty_mInstructionLocation, mProperty_mInstruction_5F_FDA_5F_base_5F_code, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_FA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_FA::objectCompare (const GGS_pic_31__38_Instruction_5F_FA & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_FA::GGS_pic_31__38_Instruction_5F_FA (void) :
GGS_pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FA GGS_pic_31__38_Instruction_5F_FA::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_FA_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                  const GGS_registerExpression & in_mRegisterExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_FA * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_FA (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_FA_init_21__21__21_ (in_mInstructionLocation, in_mFAinstruction, in_mRegisterExpression, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_FA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FA::
pic_31__38_Instruction_5F_FA_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_FA_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                               const GGS_registerExpression & in_mRegisterExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FA::GGS_pic_31__38_Instruction_5F_FA (const cPtr_pic_31__38_Instruction_5F_FA * inSourcePtr) :
GGS_pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_FA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_pic_31__38_Instruction_5F_FA::readProperty_mFAinstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_FA_5F_instruction_5F_base_5F_code () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FA * p = (cPtr_pic_31__38_Instruction_5F_FA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FA) ;
    return p->mProperty_mFAinstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_FA::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FA * p = (cPtr_pic_31__38_Instruction_5F_FA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FA) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_FA class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FA::cPtr_pic_31__38_Instruction_5F_FA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FA::cPtr_pic_31__38_Instruction_5F_FA (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_FA_5F_instruction_5F_base_5F_code & in_mFAinstruction,
                                                                      const GGS_registerExpression & in_mRegisterExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFAinstruction (),
mProperty_mRegisterExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFAinstruction = in_mFAinstruction ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_FA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_FA (mProperty_mInstructionLocation, mProperty_mFAinstruction, mProperty_mRegisterExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_MOVFF reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_MOVFF::objectCompare (const GGS_pic_31__38_Instruction_5F_MOVFF & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_MOVFF::GGS_pic_31__38_Instruction_5F_MOVFF (void) :
GGS_pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_MOVFF GGS_pic_31__38_Instruction_5F_MOVFF::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_registerExpression & in_mSourceRegisterName,
                  const GGS_registerExpression & in_mDestinationRegisterName,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_MOVFF * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_MOVFF (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_MOVFF_init_21__21__21_ (in_mInstructionLocation, in_mSourceRegisterName, in_mDestinationRegisterName, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_MOVFF result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MOVFF::
pic_31__38_Instruction_5F_MOVFF_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_registerExpression & in_mSourceRegisterName,
                                                  const GGS_registerExpression & in_mDestinationRegisterName,
                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSourceRegisterName = in_mSourceRegisterName ;
  mProperty_mDestinationRegisterName = in_mDestinationRegisterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_MOVFF::GGS_pic_31__38_Instruction_5F_MOVFF (const cPtr_pic_31__38_Instruction_5F_MOVFF * inSourcePtr) :
GGS_pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_MOVFF) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_MOVFF::readProperty_mSourceRegisterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_MOVFF * p = (cPtr_pic_31__38_Instruction_5F_MOVFF *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_MOVFF) ;
    return p->mProperty_mSourceRegisterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_MOVFF::readProperty_mDestinationRegisterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_MOVFF * p = (cPtr_pic_31__38_Instruction_5F_MOVFF *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_MOVFF) ;
    return p->mProperty_mDestinationRegisterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_MOVFF class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_MOVFF::cPtr_pic_31__38_Instruction_5F_MOVFF (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mSourceRegisterName (),
mProperty_mDestinationRegisterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_MOVFF::cPtr_pic_31__38_Instruction_5F_MOVFF (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_registerExpression & in_mSourceRegisterName,
                                                                            const GGS_registerExpression & in_mDestinationRegisterName,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSourceRegisterName (),
mProperty_mDestinationRegisterName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSourceRegisterName = in_mSourceRegisterName ;
  mProperty_mDestinationRegisterName = in_mDestinationRegisterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_MOVFF::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_MOVFF (mProperty_mInstructionLocation, mProperty_mSourceRegisterName, mProperty_mDestinationRegisterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_FBA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_FBA::objectCompare (const GGS_pic_31__38_Instruction_5F_FBA & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_FBA::GGS_pic_31__38_Instruction_5F_FBA (void) :
GGS_pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FBA GGS_pic_31__38_Instruction_5F_FBA::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                      const GGS_registerExpression & in_mRegisterExpression,
                      const GGS_bitNumberExpression & in_mBitNumber,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_FBA * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_FBA (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_FBA_init_21__21__21__21_ (in_mInstructionLocation, in_mBitOrientedOp, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_FBA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FBA::
pic_31__38_Instruction_5F_FBA_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                    const GGS_registerExpression & in_mRegisterExpression,
                                                    const GGS_bitNumberExpression & in_mBitNumber,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_FBA::GGS_pic_31__38_Instruction_5F_FBA (const cPtr_pic_31__38_Instruction_5F_FBA * inSourcePtr) :
GGS_pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_FBA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_bit_5F_oriented_5F_op GGS_pic_31__38_Instruction_5F_FBA::readProperty_mBitOrientedOp (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bit_5F_oriented_5F_op () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FBA * p = (cPtr_pic_31__38_Instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FBA) ;
    return p->mProperty_mBitOrientedOp ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_FBA::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FBA * p = (cPtr_pic_31__38_Instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FBA) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_bitNumberExpression GGS_pic_31__38_Instruction_5F_FBA::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bitNumberExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_FBA * p = (cPtr_pic_31__38_Instruction_5F_FBA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_FBA) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_FBA class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FBA::cPtr_pic_31__38_Instruction_5F_FBA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_FBA::cPtr_pic_31__38_Instruction_5F_FBA (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_bit_5F_oriented_5F_op & in_mBitOrientedOp,
                                                                        const GGS_registerExpression & in_mRegisterExpression,
                                                                        const GGS_bitNumberExpression & in_mBitNumber,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBitOrientedOp (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBitOrientedOp = in_mBitOrientedOp ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_FBA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_FBA (mProperty_mInstructionLocation, mProperty_mBitOrientedOp, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::objectCompare (const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (void) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                      const GGS_if_5F_semi_5F_colon_5F_op & in_mOpCode,
                      const GGS_registerExpression & in_mRegisterExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON_init_21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mOpCode, in_mRegisterExpression, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::
pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                          const GGS_if_5F_semi_5F_colon_5F_op & in_mOpCode,
                                                                          const GGS_registerExpression & in_mRegisterExpression,
                                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mOpCode = in_mOpCode ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (const cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON * inSourcePtr) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON) ;
}
//--------------------------------------------------------------------------------------------------

GGS_if_5F_semi_5F_colon_5F_op GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::readProperty_mOpCode (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_if_5F_semi_5F_colon_5F_op () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON) ;
    return p->mProperty_mOpCode ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_IF_FA_SEMI_COLON class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mOpCode (),
mProperty_mRegisterExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                                                                    const GGS_if_5F_semi_5F_colon_5F_op & in_mOpCode,
                                                                                                                    const GGS_registerExpression & in_mRegisterExpression,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mOpCode (),
mProperty_mRegisterExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mOpCode = in_mOpCode ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mOpCode, mProperty_mRegisterExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_IF_5F_BitTest reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::objectCompare (const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::GGS_pic_31__38_Instruction_5F_IF_5F_BitTest (void) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_BitTest GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                          const GGS_Bool & in_mSkipIfSet,
                          const GGS_registerExpression & in_mRegisterExpression,
                          const GGS_bitNumberExpression & in_mBitNumber,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mSkipIfSet, in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::
pic_31__38_Instruction_5F_IF_5F_BitTest_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                  const GGS_Bool & in_mSkipIfSet,
                                                                  const GGS_registerExpression & in_mRegisterExpression,
                                                                  const GGS_bitNumberExpression & in_mBitNumber,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::GGS_pic_31__38_Instruction_5F_IF_5F_BitTest (const cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest * inSourcePtr) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::readProperty_mSkipIfSet (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mSkipIfSet ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_bitNumberExpression GGS_pic_31__38_Instruction_5F_IF_5F_BitTest::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bitNumberExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_IF_BitTest class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                                            const GGS_Bool & in_mSkipIfSet,
                                                                                            const GGS_registerExpression & in_mRegisterExpression,
                                                                                            const GGS_bitNumberExpression & in_mBitNumber,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mSkipIfSet (),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mSkipIfSet = in_mSkipIfSet ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mSkipIfSet, mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_Instruction_5F_IF_5F_IncDec reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::objectCompare (const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec & inOperand) const {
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

GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::GGS_pic_31__38_Instruction_5F_IF_5F_IncDec (void) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_IncDec GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                              const GGS_Bool & in_mIncrement,
                              const GGS_Bool & in_mSkipIfZero,
                              const GGS_registerExpression & in_mRegisterExpression,
                              const GGS_Bool & in_m_5F_W_5F_isDestination,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec (inCompiler COMMA_THERE)) ;
  object->pic_31__38_Instruction_5F_IF_5F_IncDec_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mEmbeddedInstruction, in_mIncrement, in_mSkipIfZero, in_mRegisterExpression, in_m_5F_W_5F_isDestination, inCompiler) ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::
pic_31__38_Instruction_5F_IF_5F_IncDec_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                     const GGS_Bool & in_mIncrement,
                                                                     const GGS_Bool & in_mSkipIfZero,
                                                                     const GGS_registerExpression & in_mRegisterExpression,
                                                                     const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mSkipIfZero = in_mSkipIfZero ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::GGS_pic_31__38_Instruction_5F_IF_5F_IncDec (const cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * inSourcePtr) :
GGS_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::readProperty_mSkipIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mSkipIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_Instruction_5F_IF_5F_IncDec::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec * p = (cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18Instruction_IF_IncDec class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mSkipIfZero (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec (const GGS_Location & in_mInstructionLocation,
                                                                                          const GGS_pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                                          const GGS_Bool & in_mIncrement,
                                                                                          const GGS_Bool & in_mSkipIfZero,
                                                                                          const GGS_registerExpression & in_mRegisterExpression,
                                                                                          const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (in_mInstructionLocation, in_mEmbeddedInstruction, inCompiler COMMA_THERE),
mProperty_mIncrement (),
mProperty_mSkipIfZero (),
mProperty_mRegisterExpression (),
mProperty_m_5F_W_5F_isDestination () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
  mProperty_mIncrement = in_mIncrement ;
  mProperty_mSkipIfZero = in_mSkipIfZero ;
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_m_5F_W_5F_isDestination = in_m_5F_W_5F_isDestination ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec (mProperty_mInstructionLocation, mProperty_mEmbeddedInstruction, mProperty_mIncrement, mProperty_mSkipIfZero, mProperty_mRegisterExpression, mProperty_m_5F_W_5F_isDestination, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_RegisterTestCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_RegisterTestCondition::objectCompare (const GGS_pic_31__38_RegisterTestCondition & inOperand) const {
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

GGS_pic_31__38_RegisterTestCondition::GGS_pic_31__38_RegisterTestCondition (void) :
GGS_pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_RegisterTestCondition GGS_pic_31__38_RegisterTestCondition::
init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
              const GGS_Bool & in_mBranchIfZero,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_RegisterTestCondition * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_RegisterTestCondition (inCompiler COMMA_THERE)) ;
  object->pic_31__38_RegisterTestCondition_init_21__21_ (in_mRegisterExpression, in_mBranchIfZero, inCompiler) ;
  const GGS_pic_31__38_RegisterTestCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterTestCondition::
pic_31__38_RegisterTestCondition_init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
                                               const GGS_Bool & in_mBranchIfZero,
                                               Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_RegisterTestCondition::GGS_pic_31__38_RegisterTestCondition (const cPtr_pic_31__38_RegisterTestCondition * inSourcePtr) :
GGS_pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_RegisterTestCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_RegisterTestCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_RegisterTestCondition * p = (cPtr_pic_31__38_RegisterTestCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterTestCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_RegisterTestCondition::readProperty_mBranchIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_RegisterTestCondition * p = (cPtr_pic_31__38_RegisterTestCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterTestCondition) ;
    return p->mProperty_mBranchIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18RegisterTestCondition class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterTestCondition::cPtr_pic_31__38_RegisterTestCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBranchIfZero () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterTestCondition::cPtr_pic_31__38_RegisterTestCondition (const GGS_registerExpression & in_mRegisterExpression,
                                                                              const GGS_Bool & in_mBranchIfZero,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBranchIfZero () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBranchIfZero = in_mBranchIfZero ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_RegisterTestCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_RegisterTestCondition (mProperty_mRegisterExpression, mProperty_mBranchIfZero, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_RegisterComparisonCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_RegisterComparisonCondition::objectCompare (const GGS_pic_31__38_RegisterComparisonCondition & inOperand) const {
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

GGS_pic_31__38_RegisterComparisonCondition::GGS_pic_31__38_RegisterComparisonCondition (void) :
GGS_pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_RegisterComparisonCondition GGS_pic_31__38_RegisterComparisonCondition::
init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
              const GGS_pic_31__38_RegisterComparison & in_mComparison,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_RegisterComparisonCondition * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_RegisterComparisonCondition (inCompiler COMMA_THERE)) ;
  object->pic_31__38_RegisterComparisonCondition_init_21__21_ (in_mRegisterExpression, in_mComparison, inCompiler) ;
  const GGS_pic_31__38_RegisterComparisonCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonCondition::
pic_31__38_RegisterComparisonCondition_init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
                                                     const GGS_pic_31__38_RegisterComparison & in_mComparison,
                                                     Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_RegisterComparisonCondition::GGS_pic_31__38_RegisterComparisonCondition (const cPtr_pic_31__38_RegisterComparisonCondition * inSourcePtr) :
GGS_pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_RegisterComparisonCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_RegisterComparisonCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_RegisterComparisonCondition * p = (cPtr_pic_31__38_RegisterComparisonCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterComparisonCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_RegisterComparison GGS_pic_31__38_RegisterComparisonCondition::readProperty_mComparison (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_pic_31__38_RegisterComparison () ;
  }else{
    cPtr_pic_31__38_RegisterComparisonCondition * p = (cPtr_pic_31__38_RegisterComparisonCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_RegisterComparisonCondition) ;
    return p->mProperty_mComparison ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18RegisterComparisonCondition class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterComparisonCondition::cPtr_pic_31__38_RegisterComparisonCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mComparison () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_RegisterComparisonCondition::cPtr_pic_31__38_RegisterComparisonCondition (const GGS_registerExpression & in_mRegisterExpression,
                                                                                          const GGS_pic_31__38_RegisterComparison & in_mComparison,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mComparison () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mComparison = in_mComparison ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_RegisterComparisonCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_RegisterComparisonCondition (mProperty_mRegisterExpression, mProperty_mComparison, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_IncDecRegisterInCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_IncDecRegisterInCondition::objectCompare (const GGS_pic_31__38_IncDecRegisterInCondition & inOperand) const {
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

GGS_pic_31__38_IncDecRegisterInCondition::GGS_pic_31__38_IncDecRegisterInCondition (void) :
GGS_pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_IncDecRegisterInCondition GGS_pic_31__38_IncDecRegisterInCondition::
init_21__21__21__21_ (const GGS_registerExpression & in_mRegisterExpression,
                      const GGS_Bool & in_mIncrement,
                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                      const GGS_Bool & in_mBranchIfZero,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_IncDecRegisterInCondition * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_IncDecRegisterInCondition (inCompiler COMMA_THERE)) ;
  object->pic_31__38_IncDecRegisterInCondition_init_21__21__21__21_ (in_mRegisterExpression, in_mIncrement, in_m_5F_W_5F_isDestination, in_mBranchIfZero, inCompiler) ;
  const GGS_pic_31__38_IncDecRegisterInCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_IncDecRegisterInCondition::
pic_31__38_IncDecRegisterInCondition_init_21__21__21__21_ (const GGS_registerExpression & in_mRegisterExpression,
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

GGS_pic_31__38_IncDecRegisterInCondition::GGS_pic_31__38_IncDecRegisterInCondition (const cPtr_pic_31__38_IncDecRegisterInCondition * inSourcePtr) :
GGS_pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_IncDecRegisterInCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_IncDecRegisterInCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_IncDecRegisterInCondition * p = (cPtr_pic_31__38_IncDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_IncDecRegisterInCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_IncDecRegisterInCondition::readProperty_mIncrement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_IncDecRegisterInCondition * p = (cPtr_pic_31__38_IncDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_IncDecRegisterInCondition) ;
    return p->mProperty_mIncrement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_IncDecRegisterInCondition::readProperty_m_5F_W_5F_isDestination (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_IncDecRegisterInCondition * p = (cPtr_pic_31__38_IncDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_IncDecRegisterInCondition) ;
    return p->mProperty_m_5F_W_5F_isDestination ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_pic_31__38_IncDecRegisterInCondition::readProperty_mBranchIfZero (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_pic_31__38_IncDecRegisterInCondition * p = (cPtr_pic_31__38_IncDecRegisterInCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_IncDecRegisterInCondition) ;
    return p->mProperty_mBranchIfZero ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18IncDecRegisterInCondition class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_IncDecRegisterInCondition::cPtr_pic_31__38_IncDecRegisterInCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mIncrement (),
mProperty_m_5F_W_5F_isDestination (),
mProperty_mBranchIfZero () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_IncDecRegisterInCondition::cPtr_pic_31__38_IncDecRegisterInCondition (const GGS_registerExpression & in_mRegisterExpression,
                                                                                      const GGS_Bool & in_mIncrement,
                                                                                      const GGS_Bool & in_m_5F_W_5F_isDestination,
                                                                                      const GGS_Bool & in_mBranchIfZero,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_pic_31__38_IncDecRegisterInCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_IncDecRegisterInCondition (mProperty_mRegisterExpression, mProperty_mIncrement, mProperty_m_5F_W_5F_isDestination, mProperty_mBranchIfZero, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @pic_31__38_BitTestInStructuredCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_pic_31__38_BitTestInStructuredCondition::objectCompare (const GGS_pic_31__38_BitTestInStructuredCondition & inOperand) const {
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

GGS_pic_31__38_BitTestInStructuredCondition::GGS_pic_31__38_BitTestInStructuredCondition (void) :
GGS_pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_pic_31__38_BitTestInStructuredCondition GGS_pic_31__38_BitTestInStructuredCondition::
init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
              const GGS_bitNumberExpression & in_mBitNumber,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_pic_31__38_BitTestInStructuredCondition * object = nullptr ;
  macroMyNew (object, cPtr_pic_31__38_BitTestInStructuredCondition (inCompiler COMMA_THERE)) ;
  object->pic_31__38_BitTestInStructuredCondition_init_21__21_ (in_mRegisterExpression, in_mBitNumber, inCompiler) ;
  const GGS_pic_31__38_BitTestInStructuredCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestInStructuredCondition::
pic_31__38_BitTestInStructuredCondition_init_21__21_ (const GGS_registerExpression & in_mRegisterExpression,
                                                      const GGS_bitNumberExpression & in_mBitNumber,
                                                      Compiler * /* inCompiler */) {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

GGS_pic_31__38_BitTestInStructuredCondition::GGS_pic_31__38_BitTestInStructuredCondition (const cPtr_pic_31__38_BitTestInStructuredCondition * inSourcePtr) :
GGS_pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_pic_31__38_BitTestInStructuredCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_registerExpression GGS_pic_31__38_BitTestInStructuredCondition::readProperty_mRegisterExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_registerExpression () ;
  }else{
    cPtr_pic_31__38_BitTestInStructuredCondition * p = (cPtr_pic_31__38_BitTestInStructuredCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_BitTestInStructuredCondition) ;
    return p->mProperty_mRegisterExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_bitNumberExpression GGS_pic_31__38_BitTestInStructuredCondition::readProperty_mBitNumber (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_bitNumberExpression () ;
  }else{
    cPtr_pic_31__38_BitTestInStructuredCondition * p = (cPtr_pic_31__38_BitTestInStructuredCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_pic_31__38_BitTestInStructuredCondition) ;
    return p->mProperty_mBitNumber ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @pic18BitTestInStructuredCondition class
//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_BitTestInStructuredCondition::cPtr_pic_31__38_BitTestInStructuredCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
}

//--------------------------------------------------------------------------------------------------

cPtr_pic_31__38_BitTestInStructuredCondition::cPtr_pic_31__38_BitTestInStructuredCondition (const GGS_registerExpression & in_mRegisterExpression,
                                                                                            const GGS_bitNumberExpression & in_mBitNumber,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mRegisterExpression (),
mProperty_mBitNumber () {
  mProperty_mRegisterExpression = in_mRegisterExpression ;
  mProperty_mBitNumber = in_mBitNumber ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_pic_31__38_BitTestInStructuredCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_pic_31__38_BitTestInStructuredCondition (mProperty_mRegisterExpression, mProperty_mBitNumber, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element::GGS_blockMapForStackComputation_2D_element (void) :
mProperty_lkey (),
mProperty_mBlock () {
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element::GGS_blockMapForStackComputation_2D_element (const GGS_blockMapForStackComputation_2D_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mBlock (inSource.mProperty_mBlock) {
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element & GGS_blockMapForStackComputation_2D_element::operator = (const GGS_blockMapForStackComputation_2D_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mBlock = inSource.mProperty_mBlock ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element GGS_blockMapForStackComputation_2D_element::init_21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                     const GGS_ipic_31__38_Block & in_mBlock,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_blockMapForStackComputation_2D_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mBlock = in_mBlock ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_blockMapForStackComputation_2D_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element::GGS_blockMapForStackComputation_2D_element (const GGS_LocatedString & inOperand0,
                                                                                        const GGS_ipic_31__38_Block & inOperand1) :
mProperty_lkey (inOperand0),
mProperty_mBlock (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_blockMapForStackComputation_2D_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mBlock.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_blockMapForStackComputation_2D_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mBlock.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_blockMapForStackComputation_2D_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@blockMapForStackComputation-element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @blockMapForStackComputation-element?
//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element_3F_::GGS_blockMapForStackComputation_2D_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element_3F_::GGS_blockMapForStackComputation_2D_element_3F_ (const GGS_blockMapForStackComputation_2D_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_blockMapForStackComputation_2D_element_3F_ GGS_blockMapForStackComputation_2D_element_3F_::init_nil (void) {
  GGS_blockMapForStackComputation_2D_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_blockMapForStackComputation_2D_element_3F_::isValid (void) const {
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

bool GGS_blockMapForStackComputation_2D_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_blockMapForStackComputation_2D_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_blockMapForStackComputation_2D_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_blockMapForStackComputation_2D_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
//  Grammar piccoloDevice_grammar: Unicode strings
//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//
//                                     LL(1) PRODUCTION RULES                                       
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductions_piccoloDevice_grammar [] = {
// At index 0 : <start_symbol>, in file 'piccoloDevice_syntax.galgas', line 10
  TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_controller) // $controller$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__7B_) // ${$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_processor) // $processor$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_string) // $string$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_romsize) // $romsize$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (1) // <select_piccoloDevice_5F_syntax_0>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_bank) // $bank$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (2) // <select_piccoloDevice_5F_syntax_1>
, TOP_DOWN_NONTERMINAL (4) // <select_piccoloDevice_5F_syntax_3>
, TOP_DOWN_NONTERMINAL (7) // <select_piccoloDevice_5F_syntax_6>
, TOP_DOWN_NONTERMINAL (13) // <select_piccoloDevice_5F_syntax_12>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__7D_) // $}$
, TOP_DOWN_END_PRODUCTION ()
//---- Added productions from 'select' and 'repeat' instructions
// At index 19 : <select_piccoloDevice_5F_syntax_0>, in file 'piccoloDevice_syntax.galgas', line 34
, TOP_DOWN_END_PRODUCTION ()
// At index 20 : <select_piccoloDevice_5F_syntax_0>, in file 'piccoloDevice_syntax.galgas', line 34
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_eepromsize) // $eepromsize$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_at) // $at$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_END_PRODUCTION ()
// At index 26 : <select_piccoloDevice_5F_syntax_1>, in file 'piccoloDevice_syntax.galgas', line 49
, TOP_DOWN_END_PRODUCTION ()
// At index 27 : <select_piccoloDevice_5F_syntax_1>, in file 'piccoloDevice_syntax.galgas', line 49
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_unusedregister) // $unusedregister$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (3) // <select_piccoloDevice_5F_syntax_2>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (2) // <select_piccoloDevice_5F_syntax_1>
, TOP_DOWN_END_PRODUCTION ()
// At index 33 : <select_piccoloDevice_5F_syntax_2>, in file 'piccoloDevice_syntax.galgas', line 53
, TOP_DOWN_END_PRODUCTION ()
// At index 34 : <select_piccoloDevice_5F_syntax_2>, in file 'piccoloDevice_syntax.galgas', line 53
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_to) // $to$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 37 : <select_piccoloDevice_5F_syntax_3>, in file 'piccoloDevice_syntax.galgas', line 61
, TOP_DOWN_END_PRODUCTION ()
// At index 38 : <select_piccoloDevice_5F_syntax_3>, in file 'piccoloDevice_syntax.galgas', line 61
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_ram) // $ram$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_to) // $to$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (5) // <select_piccoloDevice_5F_syntax_4>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (4) // <select_piccoloDevice_5F_syntax_3>
, TOP_DOWN_END_PRODUCTION ()
// At index 48 : <select_piccoloDevice_5F_syntax_4>, in file 'piccoloDevice_syntax.galgas', line 70
, TOP_DOWN_END_PRODUCTION ()
// At index 49 : <select_piccoloDevice_5F_syntax_4>, in file 'piccoloDevice_syntax.galgas', line 70
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_mirrorat) // $mirrorat$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (6) // <select_piccoloDevice_5F_syntax_5>
, TOP_DOWN_END_PRODUCTION ()
// At index 53 : <select_piccoloDevice_5F_syntax_5>, in file 'piccoloDevice_syntax.galgas', line 73
, TOP_DOWN_END_PRODUCTION ()
// At index 54 : <select_piccoloDevice_5F_syntax_5>, in file 'piccoloDevice_syntax.galgas', line 73
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__2C_) // $,$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (6) // <select_piccoloDevice_5F_syntax_5>
, TOP_DOWN_END_PRODUCTION ()
// At index 58 : <select_piccoloDevice_5F_syntax_6>, in file 'piccoloDevice_syntax.galgas', line 90
, TOP_DOWN_END_PRODUCTION ()
// At index 59 : <select_piccoloDevice_5F_syntax_6>, in file 'piccoloDevice_syntax.galgas', line 90
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_register) // $register$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_at) // $at$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (8) // <select_piccoloDevice_5F_syntax_7>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3C_) // $<$
, TOP_DOWN_NONTERMINAL (10) // <select_piccoloDevice_5F_syntax_9>
, TOP_DOWN_NONTERMINAL (9) // <select_piccoloDevice_5F_syntax_8>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3E_) // $>$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (7) // <select_piccoloDevice_5F_syntax_6>
, TOP_DOWN_END_PRODUCTION ()
// At index 71 : <select_piccoloDevice_5F_syntax_7>, in file 'piccoloDevice_syntax.galgas', line 96
, TOP_DOWN_END_PRODUCTION ()
// At index 72 : <select_piccoloDevice_5F_syntax_7>, in file 'piccoloDevice_syntax.galgas', line 96
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__2C_) // $,$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (8) // <select_piccoloDevice_5F_syntax_7>
, TOP_DOWN_END_PRODUCTION ()
// At index 76 : <select_piccoloDevice_5F_syntax_8>, in file 'piccoloDevice_syntax.galgas', line 106
, TOP_DOWN_END_PRODUCTION ()
// At index 77 : <select_piccoloDevice_5F_syntax_8>, in file 'piccoloDevice_syntax.galgas', line 106
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__2C_) // $,$
, TOP_DOWN_NONTERMINAL (10) // <select_piccoloDevice_5F_syntax_9>
, TOP_DOWN_NONTERMINAL (9) // <select_piccoloDevice_5F_syntax_8>
, TOP_DOWN_END_PRODUCTION ()
// At index 81 : <select_piccoloDevice_5F_syntax_9>, in file 'piccoloDevice_syntax.galgas', line 107
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (12) // <select_piccoloDevice_5F_syntax_11>
, TOP_DOWN_NONTERMINAL (11) // <select_piccoloDevice_5F_syntax_10>
, TOP_DOWN_END_PRODUCTION ()
// At index 85 : <select_piccoloDevice_5F_syntax_9>, in file 'piccoloDevice_syntax.galgas', line 107
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__2D_) // $-$
, TOP_DOWN_END_PRODUCTION ()
// At index 87 : <select_piccoloDevice_5F_syntax_10>, in file 'piccoloDevice_syntax.galgas', line 109
, TOP_DOWN_END_PRODUCTION ()
// At index 88 : <select_piccoloDevice_5F_syntax_10>, in file 'piccoloDevice_syntax.galgas', line 109
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__2F_) // $/$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (12) // <select_piccoloDevice_5F_syntax_11>
, TOP_DOWN_NONTERMINAL (11) // <select_piccoloDevice_5F_syntax_10>
, TOP_DOWN_END_PRODUCTION ()
// At index 93 : <select_piccoloDevice_5F_syntax_11>, in file 'piccoloDevice_syntax.galgas', line 112
, TOP_DOWN_END_PRODUCTION ()
// At index 94 : <select_piccoloDevice_5F_syntax_11>, in file 'piccoloDevice_syntax.galgas', line 112
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__5B_) // $[$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__5D_) // $]$
, TOP_DOWN_END_PRODUCTION ()
// At index 98 : <select_piccoloDevice_5F_syntax_12>, in file 'piccoloDevice_syntax.galgas', line 153
, TOP_DOWN_END_PRODUCTION ()
// At index 99 : <select_piccoloDevice_5F_syntax_12>, in file 'piccoloDevice_syntax.galgas', line 153
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_configuration) // $configuration$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_at) // $at$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_width) // $width$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_NONTERMINAL (14) // <select_piccoloDevice_5F_syntax_13>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__7B_) // ${$
, TOP_DOWN_NONTERMINAL (15) // <select_piccoloDevice_5F_syntax_14>
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken__7D_) // $}$
, TOP_DOWN_NONTERMINAL (13) // <select_piccoloDevice_5F_syntax_12>
, TOP_DOWN_END_PRODUCTION ()
// At index 111 : <select_piccoloDevice_5F_syntax_13>, in file 'piccoloDevice_syntax.galgas', line 162
, TOP_DOWN_END_PRODUCTION ()
// At index 112 : <select_piccoloDevice_5F_syntax_13>, in file 'piccoloDevice_syntax.galgas', line 162
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_illegal) // $illegal$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_mask) // $mask$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_message) // $message$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_string) // $string$
, TOP_DOWN_NONTERMINAL (14) // <select_piccoloDevice_5F_syntax_13>
, TOP_DOWN_END_PRODUCTION ()
// At index 120 : <select_piccoloDevice_5F_syntax_14>, in file 'piccoloDevice_syntax.galgas', line 175
, TOP_DOWN_END_PRODUCTION ()
// At index 121 : <select_piccoloDevice_5F_syntax_14>, in file 'piccoloDevice_syntax.galgas', line 175
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_mask) // $mask$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_description) // $description$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_string) // $string$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_setting) // $setting$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_mask) // $mask$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_description) // $description$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_string) // $string$
, TOP_DOWN_NONTERMINAL (16) // <select_piccoloDevice_5F_syntax_15>
, TOP_DOWN_NONTERMINAL (15) // <select_piccoloDevice_5F_syntax_14>
, TOP_DOWN_END_PRODUCTION ()
// At index 135 : <select_piccoloDevice_5F_syntax_15>, in file 'piccoloDevice_syntax.galgas', line 187
, TOP_DOWN_END_PRODUCTION ()
// At index 136 : <select_piccoloDevice_5F_syntax_15>, in file 'piccoloDevice_syntax.galgas', line 187
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_setting) // $setting$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_mask) // $mask$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_integer) // $integer$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_description) // $description$
, TOP_DOWN_TERMINAL (Lexique_piccoloDevice_5F_lexique::kToken_string) // $string$
, TOP_DOWN_NONTERMINAL (16) // <select_piccoloDevice_5F_syntax_15>
, TOP_DOWN_END_PRODUCTION ()
// At index 144 : <>, in file '.galgas', line 0
, TOP_DOWN_NONTERMINAL (0) // <start_symbol>
, TOP_DOWN_END_PRODUCTION ()
} ;

//--------------------------------------------------------------------------------------------------
//
//                                P R O D U C T I O N    N A M E S                                  
//
//--------------------------------------------------------------------------------------------------

static const ProductionNameDescriptor gProductionNames_piccoloDevice_grammar [34] = {
 {"<start_symbol>", "piccoloDevice_syntax", 0}, // at index 0
 {"<select_piccoloDevice_5F_syntax_0>", "piccoloDevice_syntax", 19}, // at index 1
 {"<select_piccoloDevice_5F_syntax_0>", "piccoloDevice_syntax", 20}, // at index 2
 {"<select_piccoloDevice_5F_syntax_1>", "piccoloDevice_syntax", 26}, // at index 3
 {"<select_piccoloDevice_5F_syntax_1>", "piccoloDevice_syntax", 27}, // at index 4
 {"<select_piccoloDevice_5F_syntax_2>", "piccoloDevice_syntax", 33}, // at index 5
 {"<select_piccoloDevice_5F_syntax_2>", "piccoloDevice_syntax", 34}, // at index 6
 {"<select_piccoloDevice_5F_syntax_3>", "piccoloDevice_syntax", 37}, // at index 7
 {"<select_piccoloDevice_5F_syntax_3>", "piccoloDevice_syntax", 38}, // at index 8
 {"<select_piccoloDevice_5F_syntax_4>", "piccoloDevice_syntax", 48}, // at index 9
 {"<select_piccoloDevice_5F_syntax_4>", "piccoloDevice_syntax", 49}, // at index 10
 {"<select_piccoloDevice_5F_syntax_5>", "piccoloDevice_syntax", 53}, // at index 11
 {"<select_piccoloDevice_5F_syntax_5>", "piccoloDevice_syntax", 54}, // at index 12
 {"<select_piccoloDevice_5F_syntax_6>", "piccoloDevice_syntax", 58}, // at index 13
 {"<select_piccoloDevice_5F_syntax_6>", "piccoloDevice_syntax", 59}, // at index 14
 {"<select_piccoloDevice_5F_syntax_7>", "piccoloDevice_syntax", 71}, // at index 15
 {"<select_piccoloDevice_5F_syntax_7>", "piccoloDevice_syntax", 72}, // at index 16
 {"<select_piccoloDevice_5F_syntax_8>", "piccoloDevice_syntax", 76}, // at index 17
 {"<select_piccoloDevice_5F_syntax_8>", "piccoloDevice_syntax", 77}, // at index 18
 {"<select_piccoloDevice_5F_syntax_9>", "piccoloDevice_syntax", 81}, // at index 19
 {"<select_piccoloDevice_5F_syntax_9>", "piccoloDevice_syntax", 85}, // at index 20
 {"<select_piccoloDevice_5F_syntax_10>", "piccoloDevice_syntax", 87}, // at index 21
 {"<select_piccoloDevice_5F_syntax_10>", "piccoloDevice_syntax", 88}, // at index 22
 {"<select_piccoloDevice_5F_syntax_11>", "piccoloDevice_syntax", 93}, // at index 23
 {"<select_piccoloDevice_5F_syntax_11>", "piccoloDevice_syntax", 94}, // at index 24
 {"<select_piccoloDevice_5F_syntax_12>", "piccoloDevice_syntax", 98}, // at index 25
 {"<select_piccoloDevice_5F_syntax_12>", "piccoloDevice_syntax", 99}, // at index 26
 {"<select_piccoloDevice_5F_syntax_13>", "piccoloDevice_syntax", 111}, // at index 27
 {"<select_piccoloDevice_5F_syntax_13>", "piccoloDevice_syntax", 112}, // at index 28
 {"<select_piccoloDevice_5F_syntax_14>", "piccoloDevice_syntax", 120}, // at index 29
 {"<select_piccoloDevice_5F_syntax_14>", "piccoloDevice_syntax", 121}, // at index 30
 {"<select_piccoloDevice_5F_syntax_15>", "piccoloDevice_syntax", 135}, // at index 31
 {"<select_piccoloDevice_5F_syntax_15>", "piccoloDevice_syntax", 136}, // at index 32
 {"<>", "", 144} // at index 33
} ;

//--------------------------------------------------------------------------------------------------
//
//                       L L ( 1 )    P R O D U C T I O N    I N D E X E S                          
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductionIndexes_piccoloDevice_grammar [34] = {
0, // index 0 : <start_symbol>, in file 'piccoloDevice_syntax.galgas', line 10
19, // index 1 : <select_piccoloDevice_5F_syntax_0>, in file 'piccoloDevice_syntax.galgas', line 34
20, // index 2 : <select_piccoloDevice_5F_syntax_0>, in file 'piccoloDevice_syntax.galgas', line 34
26, // index 3 : <select_piccoloDevice_5F_syntax_1>, in file 'piccoloDevice_syntax.galgas', line 49
27, // index 4 : <select_piccoloDevice_5F_syntax_1>, in file 'piccoloDevice_syntax.galgas', line 49
33, // index 5 : <select_piccoloDevice_5F_syntax_2>, in file 'piccoloDevice_syntax.galgas', line 53
34, // index 6 : <select_piccoloDevice_5F_syntax_2>, in file 'piccoloDevice_syntax.galgas', line 53
37, // index 7 : <select_piccoloDevice_5F_syntax_3>, in file 'piccoloDevice_syntax.galgas', line 61
38, // index 8 : <select_piccoloDevice_5F_syntax_3>, in file 'piccoloDevice_syntax.galgas', line 61
48, // index 9 : <select_piccoloDevice_5F_syntax_4>, in file 'piccoloDevice_syntax.galgas', line 70
49, // index 10 : <select_piccoloDevice_5F_syntax_4>, in file 'piccoloDevice_syntax.galgas', line 70
53, // index 11 : <select_piccoloDevice_5F_syntax_5>, in file 'piccoloDevice_syntax.galgas', line 73
54, // index 12 : <select_piccoloDevice_5F_syntax_5>, in file 'piccoloDevice_syntax.galgas', line 73
58, // index 13 : <select_piccoloDevice_5F_syntax_6>, in file 'piccoloDevice_syntax.galgas', line 90
59, // index 14 : <select_piccoloDevice_5F_syntax_6>, in file 'piccoloDevice_syntax.galgas', line 90
71, // index 15 : <select_piccoloDevice_5F_syntax_7>, in file 'piccoloDevice_syntax.galgas', line 96
72, // index 16 : <select_piccoloDevice_5F_syntax_7>, in file 'piccoloDevice_syntax.galgas', line 96
76, // index 17 : <select_piccoloDevice_5F_syntax_8>, in file 'piccoloDevice_syntax.galgas', line 106
77, // index 18 : <select_piccoloDevice_5F_syntax_8>, in file 'piccoloDevice_syntax.galgas', line 106
81, // index 19 : <select_piccoloDevice_5F_syntax_9>, in file 'piccoloDevice_syntax.galgas', line 107
85, // index 20 : <select_piccoloDevice_5F_syntax_9>, in file 'piccoloDevice_syntax.galgas', line 107
87, // index 21 : <select_piccoloDevice_5F_syntax_10>, in file 'piccoloDevice_syntax.galgas', line 109
88, // index 22 : <select_piccoloDevice_5F_syntax_10>, in file 'piccoloDevice_syntax.galgas', line 109
93, // index 23 : <select_piccoloDevice_5F_syntax_11>, in file 'piccoloDevice_syntax.galgas', line 112
94, // index 24 : <select_piccoloDevice_5F_syntax_11>, in file 'piccoloDevice_syntax.galgas', line 112
98, // index 25 : <select_piccoloDevice_5F_syntax_12>, in file 'piccoloDevice_syntax.galgas', line 153
99, // index 26 : <select_piccoloDevice_5F_syntax_12>, in file 'piccoloDevice_syntax.galgas', line 153
111, // index 27 : <select_piccoloDevice_5F_syntax_13>, in file 'piccoloDevice_syntax.galgas', line 162
112, // index 28 : <select_piccoloDevice_5F_syntax_13>, in file 'piccoloDevice_syntax.galgas', line 162
120, // index 29 : <select_piccoloDevice_5F_syntax_14>, in file 'piccoloDevice_syntax.galgas', line 175
121, // index 30 : <select_piccoloDevice_5F_syntax_14>, in file 'piccoloDevice_syntax.galgas', line 175
135, // index 31 : <select_piccoloDevice_5F_syntax_15>, in file 'piccoloDevice_syntax.galgas', line 187
136, // index 32 : <select_piccoloDevice_5F_syntax_15>, in file 'piccoloDevice_syntax.galgas', line 187
144 // index 33 : <>, in file '.galgas', line 0
} ;

//--------------------------------------------------------------------------------------------------
//
//                 L L ( 1 )    F I R S T    P R O D U C T I O N    I N D E X E S                   
//
//--------------------------------------------------------------------------------------------------

static const int32_t gFirstProductionIndexes_piccoloDevice_grammar [19] = {
0, // at 0 : <start_symbol>
1, // at 1 : <select_piccoloDevice_5F_syntax_0>
3, // at 2 : <select_piccoloDevice_5F_syntax_1>
5, // at 3 : <select_piccoloDevice_5F_syntax_2>
7, // at 4 : <select_piccoloDevice_5F_syntax_3>
9, // at 5 : <select_piccoloDevice_5F_syntax_4>
11, // at 6 : <select_piccoloDevice_5F_syntax_5>
13, // at 7 : <select_piccoloDevice_5F_syntax_6>
15, // at 8 : <select_piccoloDevice_5F_syntax_7>
17, // at 9 : <select_piccoloDevice_5F_syntax_8>
19, // at 10 : <select_piccoloDevice_5F_syntax_9>
21, // at 11 : <select_piccoloDevice_5F_syntax_10>
23, // at 12 : <select_piccoloDevice_5F_syntax_11>
25, // at 13 : <select_piccoloDevice_5F_syntax_12>
27, // at 14 : <select_piccoloDevice_5F_syntax_13>
29, // at 15 : <select_piccoloDevice_5F_syntax_14>
31, // at 16 : <select_piccoloDevice_5F_syntax_15>
33, // at 17 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                          L L ( 1 )    D E C I S I O N    T A B L E S                             
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecision_piccoloDevice_grammar [] = {
// At index 0 : <start_symbol> only one production, no choice
  -1,
//---- Added non terminal symbols from 'select' and 'repeat' instructions
// At index 1 : <select_piccoloDevice_5F_syntax_0>
Lexique_piccoloDevice_5F_lexique::kToken_bank, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_eepromsize, -1, // Choice 2
  -1,
// At index 6 : <select_piccoloDevice_5F_syntax_1>
Lexique_piccoloDevice_5F_lexique::kToken_ram, Lexique_piccoloDevice_5F_lexique::kToken_register, Lexique_piccoloDevice_5F_lexique::kToken_configuration, Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_unusedregister, -1, // Choice 2
  -1,
// At index 14 : <select_piccoloDevice_5F_syntax_2>
Lexique_piccoloDevice_5F_lexique::kToken__3B_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_to, -1, // Choice 2
  -1,
// At index 19 : <select_piccoloDevice_5F_syntax_3>
Lexique_piccoloDevice_5F_lexique::kToken_register, Lexique_piccoloDevice_5F_lexique::kToken_configuration, Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_ram, -1, // Choice 2
  -1,
// At index 26 : <select_piccoloDevice_5F_syntax_4>
Lexique_piccoloDevice_5F_lexique::kToken__3B_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_mirrorat, -1, // Choice 2
  -1,
// At index 31 : <select_piccoloDevice_5F_syntax_5>
Lexique_piccoloDevice_5F_lexique::kToken__3B_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__2C_, -1, // Choice 2
  -1,
// At index 36 : <select_piccoloDevice_5F_syntax_6>
Lexique_piccoloDevice_5F_lexique::kToken_configuration, Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_register, -1, // Choice 2
  -1,
// At index 42 : <select_piccoloDevice_5F_syntax_7>
Lexique_piccoloDevice_5F_lexique::kToken__3C_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__2C_, -1, // Choice 2
  -1,
// At index 47 : <select_piccoloDevice_5F_syntax_8>
Lexique_piccoloDevice_5F_lexique::kToken__3E_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__2C_, -1, // Choice 2
  -1,
// At index 52 : <select_piccoloDevice_5F_syntax_9>
Lexique_piccoloDevice_5F_lexique::kToken_identifier, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__2D_, -1, // Choice 2
  -1,
// At index 57 : <select_piccoloDevice_5F_syntax_10>
Lexique_piccoloDevice_5F_lexique::kToken__2C_, Lexique_piccoloDevice_5F_lexique::kToken__3E_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__2F_, -1, // Choice 2
  -1,
// At index 63 : <select_piccoloDevice_5F_syntax_11>
Lexique_piccoloDevice_5F_lexique::kToken__2C_, Lexique_piccoloDevice_5F_lexique::kToken__2F_, Lexique_piccoloDevice_5F_lexique::kToken__3E_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken__5B_, -1, // Choice 2
  -1,
// At index 70 : <select_piccoloDevice_5F_syntax_12>
Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_configuration, -1, // Choice 2
  -1,
// At index 75 : <select_piccoloDevice_5F_syntax_13>
Lexique_piccoloDevice_5F_lexique::kToken__7B_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_illegal, -1, // Choice 2
  -1,
// At index 80 : <select_piccoloDevice_5F_syntax_14>
Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_identifier, -1, // Choice 2
  -1,
// At index 85 : <select_piccoloDevice_5F_syntax_15>
Lexique_piccoloDevice_5F_lexique::kToken_identifier, Lexique_piccoloDevice_5F_lexique::kToken__7D_, -1, // Choice 1
Lexique_piccoloDevice_5F_lexique::kToken_setting, -1, // Choice 2
  -1,
// At index 91 : <> only one production, no choice
  -1,
0} ;

//--------------------------------------------------------------------------------------------------
//
//                  L L ( 1 )    D E C I S I O N    T A B L E S    I N D E X E S                    
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecisionIndexes_piccoloDevice_grammar [19] = {
0, // at 0 : <start_symbol>
1, // at 1 : <select_piccoloDevice_5F_syntax_0>
6, // at 2 : <select_piccoloDevice_5F_syntax_1>
14, // at 3 : <select_piccoloDevice_5F_syntax_2>
19, // at 4 : <select_piccoloDevice_5F_syntax_3>
26, // at 5 : <select_piccoloDevice_5F_syntax_4>
31, // at 6 : <select_piccoloDevice_5F_syntax_5>
36, // at 7 : <select_piccoloDevice_5F_syntax_6>
42, // at 8 : <select_piccoloDevice_5F_syntax_7>
47, // at 9 : <select_piccoloDevice_5F_syntax_8>
52, // at 10 : <select_piccoloDevice_5F_syntax_9>
57, // at 11 : <select_piccoloDevice_5F_syntax_10>
63, // at 12 : <select_piccoloDevice_5F_syntax_11>
70, // at 13 : <select_piccoloDevice_5F_syntax_12>
75, // at 14 : <select_piccoloDevice_5F_syntax_13>
80, // at 15 : <select_piccoloDevice_5F_syntax_14>
85, // at 16 : <select_piccoloDevice_5F_syntax_15>
91, // at 17 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                           'start_symbol' non terminal implementation                             
//
//--------------------------------------------------------------------------------------------------

void cGrammar_piccoloDevice_5F_grammar::nt_start_5F_symbol_indexing (Lexique_piccoloDevice_5F_lexique * inLexique) {
  rule_piccoloDevice_5F_syntax_start_5F_symbol_i0_indexing(inLexique) ;
}

void cGrammar_piccoloDevice_5F_grammar::nt_start_5F_symbol_ (GGS_piccoloDeviceModel & parameter_1,
                                Lexique_piccoloDevice_5F_lexique * inLexique) {
  rule_piccoloDevice_5F_syntax_start_5F_symbol_i0_(parameter_1, inLexique) ;
}

void cGrammar_piccoloDevice_5F_grammar::performIndexing (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccoloDevice_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccoloDevice_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  scanner->enableIndexing () ;
  if (scanner->sourceText ().isValid ()) {
    const bool ok = scanner->performTopDownParsing (gProductions_piccoloDevice_grammar, gProductionNames_piccoloDevice_grammar, gProductionIndexes_piccoloDevice_grammar,
                                                    gFirstProductionIndexes_piccoloDevice_grammar, gDecision_piccoloDevice_grammar, gDecisionIndexes_piccoloDevice_grammar, 144) ;
    if (ok) {
      cGrammar_piccoloDevice_5F_grammar grammar ;
      grammar.nt_start_5F_symbol_indexing (scanner) ;
    }
    scanner->generateIndexFile () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_piccoloDevice_5F_grammar::performOnlyLexicalAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccoloDevice_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccoloDevice_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performLexicalAnalysis () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_piccoloDevice_5F_grammar::performOnlySyntaxAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_piccoloDevice_5F_lexique * scanner = nullptr ;
  macroMyNew (scanner, Lexique_piccoloDevice_5F_lexique (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performTopDownParsing (gProductions_piccoloDevice_grammar, gProductionNames_piccoloDevice_grammar, gProductionIndexes_piccoloDevice_grammar,
                                    gFirstProductionIndexes_piccoloDevice_grammar, gDecision_piccoloDevice_grammar, gDecisionIndexes_piccoloDevice_grammar, 144) ;
  }
  macroDetachSharedObject (scanner) ;
}

//--------------------------------------------------------------------------------------------------
//
//                              Grammar start symbol implementation                                 
//
//--------------------------------------------------------------------------------------------------

void cGrammar_piccoloDevice_5F_grammar::performSourceFileParsing_ (Compiler * inCompiler,
                                GGS_LocatedString inFilePath,
                                GGS_piccoloDeviceModel &  parameter_1
                                COMMA_LOCATION_ARGS) {
  if (inFilePath.isValid ()) {
    const GGS_String filePathAsString = inFilePath.readProperty_string () ;
    String filePath = filePathAsString.stringValue () ;
    if (! FileManager::isAbsolutePath (filePath)) {
      filePath = inCompiler->sourceFilePath ().deletingLastPathComponent ().appendingPathComponent (filePath) ;
    }
    if (FileManager::fileExistsAtPath (filePath)) {
    Lexique_piccoloDevice_5F_lexique * scanner = nullptr ;
    macroMyNew (scanner, Lexique_piccoloDevice_5F_lexique (inCompiler, filePath COMMA_HERE)) ;
    if (scanner->sourceText ().isValid ()) {
      const bool ok = scanner->performTopDownParsing (gProductions_piccoloDevice_grammar, gProductionNames_piccoloDevice_grammar, gProductionIndexes_piccoloDevice_grammar,
                                                      gFirstProductionIndexes_piccoloDevice_grammar, gDecision_piccoloDevice_grammar, gDecisionIndexes_piccoloDevice_grammar, 144) ;
      if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
        cGrammar_piccoloDevice_5F_grammar grammar ;
        grammar.nt_start_5F_symbol_ (parameter_1, scanner) ;
        }
      }else{
        String message ;
        message.appendString ("the '") ;
        message.appendString (filePath) ;
        message.appendString ("' file exists, but cannot be read") ;
        const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
        inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
      }
      macroDetachSharedObject (scanner) ;
    }else{
      String message ;
      message.appendString ("the '") ;
      message.appendString (filePath) ;
      message.appendString ("' file does not exist") ;
      const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
      inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void cGrammar_piccoloDevice_5F_grammar::_performSourceStringParsing_ (Compiler * inCompiler,
                                GGS_String inSourceString,
                                GGS_String inNameString,
                                GGS_piccoloDeviceModel &  parameter_1
                                COMMA_UNUSED_LOCATION_ARGS) {
  if (inSourceString.isValid () && inNameString.isValid ()) {
    const String sourceString = inSourceString.stringValue () ;
    const String nameString = inNameString.stringValue () ;
    Lexique_piccoloDevice_5F_lexique * scanner = nullptr ;
    macroMyNew (scanner, Lexique_piccoloDevice_5F_lexique (inCompiler, sourceString, nameString COMMA_HERE)) ;
    const bool ok = scanner->performTopDownParsing (gProductions_piccoloDevice_grammar, gProductionNames_piccoloDevice_grammar, gProductionIndexes_piccoloDevice_grammar,
                                                    gFirstProductionIndexes_piccoloDevice_grammar, gDecision_piccoloDevice_grammar, gDecisionIndexes_piccoloDevice_grammar, 144) ;
    if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
      cGrammar_piccoloDevice_5F_grammar grammar ;
      grammar.nt_start_5F_symbol_ (parameter_1, scanner) ;
    }
    macroDetachSharedObject (scanner) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_0' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_0 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_1' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_1 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_2' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_2 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_3' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_3 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_4' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_4 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_5' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_5 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_6' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_6 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_7' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_7 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_8' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_8 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_piccoloDevice_5F_syntax_9' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_9 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_10' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_10 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_11' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_11 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_12' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_12 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_13' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_13 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_14' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_14 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//             'select_piccoloDevice_5F_syntax_15' added non terminal implementation                
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_piccoloDevice_5F_grammar::select_piccoloDevice_5F_syntax_15 (Lexique_piccoloDevice_5F_lexique * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_GOTO.optimizeGOTO
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_GOTO::method_optimizeGOTO (const GGS_baselineSymbolTableForOptimizations constinArgument_inSymbolTable,
                                                                 const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                 GGS_Bool & ioArgument_ioOptimizationsDone,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_reachedLabelSet_9937 ;
  {
  GGS_baseline_5F_intermediate_5F_instruction joker_9928 ; // Joker input parameter
  routine_findBaselineFirstInstructionOrLabelFromAddress_3F__3F__21__21_ (constinArgument_inLineIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 254)), ioArgument_ioGeneratedInstructionList, joker_9928, var_reachedLabelSet_9937, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 254)) ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_GOTO temp_1 = this ;
    test_0 = var_reachedLabelSet_9937.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 255)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 257)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 257)).add_operation (GGS_String (": GOTO branching to next instruction deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 257)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 257)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_line_10315 ;
    const GGS_baseline_5F_intermediate_5F_GOTO temp_2 = this ;
    constinArgument_inSymbolTable.method_searchKey (temp_2.readProperty_mTargetLabel (), var_line_10315, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 260)) ;
    GGS_baseline_5F_intermediate_5F_instruction var_firstInstruction_10452 ;
    {
    routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (var_line_10315.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 262)), ioArgument_ioGeneratedInstructionList, var_firstInstruction_10452, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 262)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation var_literalOp_10532 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation *> (var_firstInstruction_10452.ptr ())) ;
      if (nullptr == var_literalOp_10532.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::equal, var_literalOp_10532.readProperty_mInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 267)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, var_literalOp_10532, inCompiler COMMA_HERE) ; 
            ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 270)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 270)).add_operation (GGS_String (": GOTO branching to RETLW replaced by RETLW\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 270)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 270)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_baseline_5F_intermediate_5F_GOTO var_goto_11043 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_GOTO *> (var_firstInstruction_10452.ptr ())) ;
        if (nullptr == var_goto_11043.ptr ()) {
          test_5 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_5) {
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            const GGS_baseline_5F_intermediate_5F_GOTO temp_7 = this ;
            test_6 = GGS_Bool (ComparisonKind::notEqual, temp_7.readProperty_mTargetLabel ().objectCompare (var_goto_11043.readProperty_mTargetLabel ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              const GGS_baseline_5F_intermediate_5F_GOTO temp_8 = this ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_8.readProperty_mInstructionLocation (), var_goto_11043.readProperty_mTargetLabel (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
              const GGS_baseline_5F_intermediate_5F_GOTO temp_9 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (GGS_String (": GOTO "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (temp_9.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (GGS_String (" branching to GOTO "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (var_goto_11043.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (GGS_String (" replaced by GOTO "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (var_goto_11043.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 277)) ;
            }
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeGOTO (cPtr_baseline_5F_intermediate_5F_GOTO * inObject,
                                       const GGS_baselineSymbolTableForOptimizations constin_inSymbolTable,
                                       const GGS_U_33__32_ constin_inLineIndex,
                                       GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                       GGS_String & io_ioListFileContents,
                                       GGS_Bool & io_ioOptimizationsDone,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_GOTO) ;
    inObject->method_optimizeGOTO (constin_inSymbolTable, constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_JUMP.optimizeJUMP
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JUMP::method_optimizeJUMP (const GGS_baselineSymbolTableForOptimizations constinArgument_inSymbolTable,
                                                                 const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                 GGS_Bool & ioArgument_ioOptimizationsDone,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_line_12050 ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_line_12050, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 293)) ;
  GGS_baseline_5F_intermediate_5F_instruction var_firstInstruction_12230 ;
  {
  routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (var_line_12050.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 296)), ioArgument_ioGeneratedInstructionList, var_firstInstruction_12230, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 295)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation var_literalOp_12308 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation *> (var_firstInstruction_12230.ptr ())) ;
    if (nullptr == var_literalOp_12308.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::equal, var_literalOp_12308.readProperty_mInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 304)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, var_literalOp_12308, inCompiler COMMA_HERE) ; 
          ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 307)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 307)).add_operation (GGS_String (": JUMP branching to RETLW replaced by RETLW\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 307)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 307)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_baseline_5F_intermediate_5F_GOTO var_goto_12803 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_GOTO *> (var_firstInstruction_12230.ptr ())) ;
      if (nullptr == var_goto_12803.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_baseline_5F_intermediate_5F_JUMP temp_5 = this ;
          test_4 = GGS_Bool (ComparisonKind::notEqual, temp_5.readProperty_mTargetLabel ().objectCompare (var_goto_12803.readProperty_mTargetLabel ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            const GGS_baseline_5F_intermediate_5F_JUMP temp_6 = this ;
            const GGS_baseline_5F_intermediate_5F_JUMP temp_7 = this ;
            const GGS_baseline_5F_intermediate_5F_JUMP temp_8 = this ;
            ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_goto_12803.readProperty_mTargetLabel (), temp_7.readProperty_mCurrentPage (), temp_8.readProperty_mTargetPage (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
            ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
            const GGS_baseline_5F_intermediate_5F_JUMP temp_9 = this ;
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 319)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 319)).add_operation (GGS_String (": JUMP "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 319)).add_operation (temp_9.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 319)).add_operation (GGS_String (" branching to GOTO "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 319)).add_operation (var_goto_12803.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 320)).add_operation (GGS_String (" replaced by JUMP "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 320)).add_operation (var_goto_12803.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 321)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 321)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 319)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_baseline_5F_intermediate_5F_JUMP var_jump_13410 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_JUMP *> (var_firstInstruction_12230.ptr ())) ;
        if (nullptr == var_jump_13410.ptr ()) {
          test_10 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_10) {
          GalgasBool test_11 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_11) {
            const GGS_baseline_5F_intermediate_5F_JUMP temp_12 = this ;
            test_11 = GGS_Bool (ComparisonKind::notEqual, temp_12.readProperty_mTargetLabel ().objectCompare (var_jump_13410.readProperty_mTargetLabel ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_11) {
              const GGS_baseline_5F_intermediate_5F_JUMP temp_13 = this ;
              const GGS_baseline_5F_intermediate_5F_JUMP temp_14 = this ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_13.readProperty_mInstructionLocation (), var_jump_13410.readProperty_mTargetLabel (), temp_14.readProperty_mCurrentPage (), var_jump_13410.readProperty_mTargetPage (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
              const GGS_baseline_5F_intermediate_5F_JUMP temp_15 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 333)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 333)).add_operation (GGS_String (": JUMP "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 333)).add_operation (temp_15.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 333)).add_operation (GGS_String (" branching to JUMP "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 333)).add_operation (var_jump_13410.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 334)).add_operation (GGS_String (" replaced by JUMP "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 334)).add_operation (var_jump_13410.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 335)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 335)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 333)) ;
            }
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeJUMP (cPtr_baseline_5F_intermediate_5F_JUMP * inObject,
                                       const GGS_baselineSymbolTableForOptimizations constin_inSymbolTable,
                                       const GGS_U_33__32_ constin_inLineIndex,
                                       GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                       GGS_String & io_ioListFileContents,
                                       GGS_Bool & io_ioOptimizationsDone,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_JUMP) ;
    inObject->method_optimizeJUMP (constin_inSymbolTable, constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_CALL.optimizeCALL
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_CALL::method_optimizeCALL (const GGS_baselineSymbolTableForOptimizations constinArgument_inSymbolTable,
                                                                 const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                 GGS_Bool & ioArgument_ioOptimizationsDone,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_line_14488 ;
  const GGS_baseline_5F_intermediate_5F_CALL temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_line_14488, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 350)) ;
  GGS_baseline_5F_intermediate_5F_instruction var_firstInstruction_14668 ;
  {
  routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (var_line_14488.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 353)), ioArgument_ioGeneratedInstructionList, var_firstInstruction_14668, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 352)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation var_literalOp_14746 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation *> (var_firstInstruction_14668.ptr ())) ;
    if (nullptr == var_literalOp_14746.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::equal, var_literalOp_14746.readProperty_mInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 361)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_baseline_5F_intermediate_5F_CALL temp_3 = this ;
          ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_optimizations.galgas4", 364)), var_literalOp_14746.readProperty_mLiteralValue (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
          ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
          const GGS_baseline_5F_intermediate_5F_CALL temp_4 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 368)).add_operation (GGS_String (": CALL "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 368)).add_operation (temp_4.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 368)).add_operation (GGS_String (" to RETLW "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 368)).add_operation (var_literalOp_14746.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 369)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 369)).add_operation (GGS_String (" replaced by MOVLW "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 369)).add_operation (var_literalOp_14746.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 370)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 370)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 370)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 368)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeCALL (cPtr_baseline_5F_intermediate_5F_CALL * inObject,
                                       const GGS_baselineSymbolTableForOptimizations constin_inSymbolTable,
                                       const GGS_U_33__32_ constin_inLineIndex,
                                       GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                       GGS_String & io_ioListFileContents,
                                       GGS_Bool & io_ioOptimizationsDone,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_CALL) ;
    inObject->method_optimizeCALL (constin_inSymbolTable, constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_JSR.optimizeJSR
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JSR::method_optimizeJSR (const GGS_baselineSymbolTableForOptimizations constinArgument_inSymbolTable,
                                                               const GGS_U_33__32_ constinArgument_inLineIndex,
                                                               GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS_String & ioArgument_ioListFileContents,
                                                               GGS_Bool & ioArgument_ioOptimizationsDone,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_line_15950 ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_line_15950, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 385)) ;
  GGS_baseline_5F_intermediate_5F_instruction var_firstInstruction_16130 ;
  {
  routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (var_line_15950.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 388)), ioArgument_ioGeneratedInstructionList, var_firstInstruction_16130, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 387)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation var_literalOp_16208 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation *> (var_firstInstruction_16130.ptr ())) ;
    if (nullptr == var_literalOp_16208.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::equal, var_literalOp_16208.readProperty_mInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 396)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_baseline_5F_intermediate_5F_JSR temp_3 = this ;
          ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_optimizations.galgas4", 399)), var_literalOp_16208.readProperty_mLiteralValue (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
          ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
          const GGS_baseline_5F_intermediate_5F_JSR temp_4 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 403)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 403)).add_operation (GGS_String (": JSR "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 403)).add_operation (temp_4.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 403)).add_operation (GGS_String (" to RETLW "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 403)).add_operation (var_literalOp_16208.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 404)).add_operation (GGS_String (" replaced by MOVLW "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 404)).add_operation (var_literalOp_16208.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 405)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 405)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 405)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 403)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeJSR (cPtr_baseline_5F_intermediate_5F_JSR * inObject,
                                      const GGS_baselineSymbolTableForOptimizations constin_inSymbolTable,
                                      const GGS_U_33__32_ constin_inLineIndex,
                                      GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                      GGS_String & io_ioListFileContents,
                                      GGS_Bool & io_ioOptimizationsDone,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_JSR) ;
    inObject->method_optimizeJSR (constin_inSymbolTable, constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_pseudo_BEGIN_ROUTINE.optimizeBEGIN_ROUTINE
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::method_optimizeBEGIN_5F_ROUTINE (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                                                   GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   GGS_Bool & ioArgument_ioOptimizationsDone,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_intermediate_5F_instruction var_nextInstruction_17476 = ioArgument_ioGeneratedInstructionList.readSubscript__3F_ (constinArgument_inLineIndex.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 421)), inCompiler COMMA_HERE) ;
  GGS_Bool var_reachable_17587 = GGS_Bool (false) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL var__17614 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL *> (var_nextInstruction_17476.ptr ())) ;
    if (nullptr == var__17614.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      var_reachable_17587 = GGS_Bool (true) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_reachable_17587.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 431)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
      ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 434)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 434)).add_operation (GGS_String (": dead code is deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 434)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 434)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeBEGIN_5F_ROUTINE (cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE * inObject,
                                                   const GGS_U_33__32_ constin_inLineIndex,
                                                   GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                                   GGS_String & io_ioListFileContents,
                                                   GGS_Bool & io_ioOptimizationsDone,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE) ;
    inObject->method_optimizeBEGIN_5F_ROUTINE (constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @baseline_intermediate_incDecRegisterInCondition.optimizeTestDecInc
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::method_optimizeTestDecInc (const GGS_baselineSymbolTableForOptimizations constinArgument_inSymbolTable,
                                                                                            const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                                            GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                            GGS_Bool & ioArgument_ioOptimizationsDone,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_line_18533 ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (GGS_LocatedString::init_21__21_ (temp_0.readProperty_mTargetLabel (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 447)), inCompiler COMMA_HERE), var_line_18533, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 447)) ;
  GGS_baseline_5F_intermediate_5F_instruction var_firstInstruction_18713 ;
  {
  routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (var_line_18533.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 450)), ioArgument_ioGeneratedInstructionList, var_firstInstruction_18713, inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 449)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_baseline_5F_intermediate_5F_GOTO var_goto_18791 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_GOTO *> (var_firstInstruction_18713.ptr ())) ;
    if (nullptr == var_goto_18791.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_3 = this ;
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_5 = this ;
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inLineIndex, GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition::init_21__21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mRegisterDescription (), var_goto_18791.readProperty_mTargetLabel ().readProperty_string (), temp_4.readProperty_mIncrement (), temp_5.readProperty_m_5F_W_5F_isDestination (), temp_6.readProperty_mBranchIfZero (), inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
      ioArgument_ioOptimizationsDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inLineIndex.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 467)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 467)).add_operation (GGS_String (": label of "), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 467)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 467)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("GOTO "), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 468)) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
        test_7 = temp_8.readProperty_mIncrement ().boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("INCF "), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 470)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("DECF "), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 472)) ;
      }
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_9 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(temp_9.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 474)) ;
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_11 = this ;
        test_10 = temp_11.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 476)) ;
        }
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_13 = this ;
        test_12 = temp_13.readProperty_mBranchIfZero ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" Z"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 479)) ;
        }
      }
      if (GalgasBool::boolFalse == test_12) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" NZ"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 481)) ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (": branching to GOTO replaced by second GOTO label\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 483)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_optimizeTestDecInc (cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition * inObject,
                                             const GGS_baselineSymbolTableForOptimizations constin_inSymbolTable,
                                             const GGS_U_33__32_ constin_inLineIndex,
                                             GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & io_ioGeneratedInstructionList,
                                             GGS_String & io_ioListFileContents,
                                             GGS_Bool & io_ioOptimizationsDone,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition) ;
    inObject->method_optimizeTestDecInc (constin_inSymbolTable, constin_inLineIndex, io_ioGeneratedInstructionList, io_ioListFileContents, io_ioOptimizationsDone, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Grammar baseline_include_grammar: Unicode strings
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

void cGrammar_baseline_5F_include_5F_grammar::nt_configuration_5F_definition_ (GGS__5B_configDefinition_5D_ &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_ram_5F_definition_ (GGS__5B_ramDefinition_5D_ &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_constant_5F_definition_ (GGS__5B_constantDefinition_5D_ &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_optional_5F_w_5F_as_5F_dest_ (GGS_Bool &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_section_5F_list_ (GGS__5B_baseline_5F_routineDefinition_5D_ &  parameter_1,
                                GGS__5B_LocatedString_5D_ &  parameter_2,
                                GGS__5B_ramDefinition_5D_ &  parameter_3,
                                GGS__5B_LocatedString_5D_ &  parameter_4,
                                GGS__5B_configDefinition_5D_ &  parameter_5,
                                GGS__5B_constantDefinition_5D_ &  parameter_6,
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

void cGrammar_baseline_5F_include_5F_grammar::performSourceFileParsing_ (Compiler * inCompiler,
                                GGS_LocatedString inFilePath,
                                GGS__5B_baseline_5F_routineDefinition_5D_ &  parameter_1,
                                GGS__5B_LocatedString_5D_ &  parameter_2,
                                GGS__5B_ramDefinition_5D_ &  parameter_3,
                                GGS__5B_LocatedString_5D_ &  parameter_4,
                                GGS__5B_configDefinition_5D_ &  parameter_5,
                                GGS__5B_constantDefinition_5D_ &  parameter_6
                                COMMA_LOCATION_ARGS) {
  if (inFilePath.isValid ()) {
    const GGS_String filePathAsString = inFilePath.readProperty_string () ;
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
        const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
        inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
      }
      macroDetachSharedObject (scanner) ;
    }else{
      String message ;
      message.appendString ("the '") ;
      message.appendString (filePath) ;
      message.appendString ("' file does not exist") ;
      const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
      inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void cGrammar_baseline_5F_include_5F_grammar::_performSourceStringParsing_ (Compiler * inCompiler,
                                GGS_String inSourceString,
                                GGS_String inNameString,
                                GGS__5B_baseline_5F_routineDefinition_5D_ &  parameter_1,
                                GGS__5B_LocatedString_5D_ &  parameter_2,
                                GGS__5B_ramDefinition_5D_ &  parameter_3,
                                GGS__5B_LocatedString_5D_ &  parameter_4,
                                GGS__5B_configDefinition_5D_ &  parameter_5,
                                GGS__5B_constantDefinition_5D_ &  parameter_6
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

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_instruction_5F_list_ (GGS__5B_baseline_5F_instruction_5D_ &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_routine_5F_definition_ (GGS__5B_baseline_5F_routineDefinition_5D_ &  parameter_1,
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

void cGrammar_baseline_5F_include_5F_grammar::nt_baseline_5F_structured_5F_if_5F_instruction_ (const GGS_LocatedString  parameter_1,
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
//   Routine checkCurrentEmitAddress?
//--------------------------------------------------------------------------------------------------

void routine_checkCurrentEmitAddress_3F_ (const GGS_U_33__32_ constinArgument_inCurrentAddress,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_addr_1337 ;
  {
  routine_currentEmitAddress_21_ (var_addr_1337, inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 39)) ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("intermediate_generic.galgas4", 40)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_addr_1337.objectCompare (constinArgument_inCurrentAddress)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 40)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 41)), GGS_String ("internal error: current emit address is ").add_operation (var_addr_1337.getter_hexString (SOURCE_FILE ("intermediate_generic.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 41)).add_operation (GGS_String ("; it should be "), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 41)).add_operation (constinArgument_inCurrentAddress.getter_hexString (SOURCE_FILE ("intermediate_generic.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 42)), fixItArray1  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 41)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatInteger.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatInteger::method_eval (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                        GGS_S_36__34_ & outArgument_outResult,
                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_immediatInteger temp_0 = this ;
  outArgument_outResult = temp_0.readProperty_mValue ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("intermediate_generic.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatRegister.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatRegister::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                         const GGS_constantMap constinArgument_inConstantMap,
                                         GGS_S_36__34_ & outArgument_outResult,
                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_immediatRegister temp_1 = this ;
    test_0 = constinArgument_inRegisterTable.getter_contains (temp_1.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_string () COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 94)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_immediatRegister temp_2 = this ;
      ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_2.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 95)) ;
      GGS__5B_U_33__32__5D_ var_registerAddressList_3471 ;
      GGS_U_33__32_ var_size_3497 ;
      GGS_registerProtection var_protection_3513 ;
      const GGS_immediatRegister temp_3 = this ;
      GGS_bitSliceTable joker_3503_2 ; // Joker input parameter
      GGS_String joker_3503_1 ; // Joker input parameter
      constinArgument_inRegisterTable.method_searchKey (temp_3.readProperty_mRegister ().readProperty_mRegisterName (), var_registerAddressList_3471, var_size_3497, joker_3503_2, joker_3503_1, var_protection_3513, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 96)) ;
      const GGS_immediatRegister temp_4 = this ;
      extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_4.readProperty_mRegister ().readProperty_mRegisterName (), GGS_Bool (false), var_protection_3513, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 97)) ;
      GGS_U_33__32_ var_registerAddress_3634 = var_registerAddressList_3471.getter_first (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 98)) ;
      GGS_S_36__34_ var_offset_3753 ;
      const GGS_immediatRegister temp_5 = this ;
      callExtensionMethod_eval ((cPtr_immediatExpression *) temp_5.readProperty_mRegister ().readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_3753, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 99)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::lowerThan, var_offset_3753.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_immediatRegister temp_7 = this ;
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (temp_7.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("index (").add_operation (var_offset_3753.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 102)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 102)).add_operation (GGS_String (") should be >= 0"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 102)), fixItArray8  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 101)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_3753.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 103)).objectCompare (var_size_3497)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            const GGS_immediatRegister temp_10 = this ;
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (temp_10.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("index (").add_operation (var_offset_3753.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 105)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 105)).add_operation (GGS_String (") should be lower than size ("), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 105)).add_operation (var_size_3497.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 105)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 105)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 105)), fixItArray11  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 104)) ;
          }
        }
      }
      outArgument_outResult = var_registerAddress_3634.getter_s_36__34_ (SOURCE_FILE ("intermediate_generic.galgas4", 107)).add_operation (var_offset_3753, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 107)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_immediatRegister temp_13 = this ;
      test_12 = constinArgument_inConstantMap.getter_contains (temp_13.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_string () COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 108)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_immediatRegister temp_14 = this ;
        constinArgument_inConstantMap.method_searchKey (temp_14.readProperty_mRegister ().readProperty_mRegisterName (), outArgument_outResult, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 109)) ;
        GGS_S_36__34_ var_offset_4337 ;
        const GGS_immediatRegister temp_15 = this ;
        callExtensionMethod_eval ((cPtr_immediatExpression *) temp_15.readProperty_mRegister ().readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_4337, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 110)) ;
        GalgasBool test_16 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_16) {
          test_16 = GGS_Bool (ComparisonKind::notEqual, GGS_S_36__34_ (int64_t (0LL)).objectCompare (var_offset_4337)).boolEnum () ;
          if (GalgasBool::boolTrue == test_16) {
            const GGS_immediatRegister temp_17 = this ;
            GenericArray <FixItDescription> fixItArray18 ;
            inCompiler->emitSemanticError (temp_17.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("index notation (").add_operation (var_offset_4337.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 113)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 113)).add_operation (GGS_String (") cannot be used with a constant"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 113)), fixItArray18  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 112)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      const GGS_immediatRegister temp_19 = this ;
      const GGS_immediatRegister temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_19.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("'").add_operation (temp_20.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 116)).add_operation (GGS_String ("' should be declared as ram register or as constant"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 116)), fixItArray21  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 116)) ;
      outArgument_outResult.drop () ; // Release error dropped variable
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatAdd.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatAdd::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_4992 ;
  const GGS_immediatAdd temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_4992, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 127)) ;
  GGS_S_36__34_ var_rightResult_5095 ;
  const GGS_immediatAdd temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_5095, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 128)) ;
  outArgument_outResult = var_leftResult_4992.add_operation (var_rightResult_5095, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 129)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatSub.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatSub::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_5480 ;
  const GGS_immediatSub temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_5480, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 139)) ;
  GGS_S_36__34_ var_rightResult_5583 ;
  const GGS_immediatSub temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_5583, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 140)) ;
  outArgument_outResult = var_leftResult_5480.subtract_operation (var_rightResult_5583, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatMul.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatMul::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_5968 ;
  const GGS_immediatMul temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_5968, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 151)) ;
  GGS_S_36__34_ var_rightResult_6071 ;
  const GGS_immediatMul temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_6071, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 152)) ;
  outArgument_outResult = var_leftResult_5968.multiply_operation (var_rightResult_6071, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 153)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatDiv.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatDiv::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_6456 ;
  const GGS_immediatDiv temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_6456, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 163)) ;
  GGS_S_36__34_ var_rightResult_6559 ;
  const GGS_immediatDiv temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_6559, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 164)) ;
  outArgument_outResult = var_leftResult_6456.divide_operation (var_rightResult_6559, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 165)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatMod.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatMod::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_6944 ;
  const GGS_immediatMod temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_6944, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 175)) ;
  GGS_S_36__34_ var_rightResult_7047 ;
  const GGS_immediatMod temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_7047, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 176)) ;
  outArgument_outResult = var_leftResult_6944.modulo_operation (var_rightResult_7047, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 177)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatAnd.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatAnd::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_7432 ;
  const GGS_immediatAnd temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_7432, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 187)) ;
  GGS_S_36__34_ var_rightResult_7535 ;
  const GGS_immediatAnd temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_7535, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 188)) ;
  outArgument_outResult = var_leftResult_7432.operator_and (var_rightResult_7535 COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 189)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatOr.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatOr::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                   const GGS_constantMap constinArgument_inConstantMap,
                                   GGS_S_36__34_ & outArgument_outResult,
                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                   Compiler * inCompiler
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_7919 ;
  const GGS_immediatOr temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_7919, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 199)) ;
  GGS_S_36__34_ var_rightResult_8022 ;
  const GGS_immediatOr temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_8022, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 200)) ;
  outArgument_outResult = var_leftResult_7919.operator_or (var_rightResult_8022 COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 201)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatXor.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatXor::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                    const GGS_constantMap constinArgument_inConstantMap,
                                    GGS_S_36__34_ & outArgument_outResult,
                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_8407 ;
  const GGS_immediatXor temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_8407, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 211)) ;
  GGS_S_36__34_ var_rightResult_8510 ;
  const GGS_immediatXor temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_8510, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 212)) ;
  outArgument_outResult = var_leftResult_8407.operator_xor (var_rightResult_8510 COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 213)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatLeftShift.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatLeftShift::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                          const GGS_constantMap constinArgument_inConstantMap,
                                          GGS_S_36__34_ & outArgument_outResult,
                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_8901 ;
  const GGS_immediatLeftShift temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_8901, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 223)) ;
  GGS_S_36__34_ var_rightResult_9004 ;
  const GGS_immediatLeftShift temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_9004, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 224)) ;
  outArgument_outResult = var_leftResult_8901.left_shift_operation (var_rightResult_9004.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 225)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 225)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatRightShift.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatRightShift::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                           const GGS_constantMap constinArgument_inConstantMap,
                                           GGS_S_36__34_ & outArgument_outResult,
                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_9401 ;
  const GGS_immediatRightShift temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_9401, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 235)) ;
  GGS_S_36__34_ var_rightResult_9504 ;
  const GGS_immediatRightShift temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_9504, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 236)) ;
  outArgument_outResult = var_leftResult_9401.right_shift_operation (var_rightResult_9504.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 237)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 237)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatEqualTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatEqualTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                          const GGS_constantMap constinArgument_inConstantMap,
                                          GGS_S_36__34_ & outArgument_outResult,
                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_9900 ;
  const GGS_immediatEqualTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_9900, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 247)) ;
  GGS_S_36__34_ var_rightResult_10003 ;
  const GGS_immediatEqualTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_10003, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 248)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_leftResult_9900.objectCompare (var_rightResult_10003)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatNotEqualTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatNotEqualTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                             const GGS_constantMap constinArgument_inConstantMap,
                                             GGS_S_36__34_ & outArgument_outResult,
                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_10443 ;
  const GGS_immediatNotEqualTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_10443, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 263)) ;
  GGS_S_36__34_ var_rightResult_10546 ;
  const GGS_immediatNotEqualTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_10546, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 264)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_leftResult_10443.objectCompare (var_rightResult_10546)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatGreaterOrEqualTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatGreaterOrEqualTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                                   const GGS_constantMap constinArgument_inConstantMap,
                                                   GGS_S_36__34_ & outArgument_outResult,
                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_10992 ;
  const GGS_immediatGreaterOrEqualTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_10992, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 279)) ;
  GGS_S_36__34_ var_rightResult_11095 ;
  const GGS_immediatGreaterOrEqualTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_11095, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 280)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterOrEqual, var_leftResult_10992.objectCompare (var_rightResult_11095)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatLowerOrEqualTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatLowerOrEqualTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                                 const GGS_constantMap constinArgument_inConstantMap,
                                                 GGS_S_36__34_ & outArgument_outResult,
                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_11539 ;
  const GGS_immediatLowerOrEqualTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_11539, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 295)) ;
  GGS_S_36__34_ var_rightResult_11642 ;
  const GGS_immediatLowerOrEqualTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_11642, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 296)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::lowerOrEqual, var_leftResult_11539.objectCompare (var_rightResult_11642)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatGreaterTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatGreaterTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                            const GGS_constantMap constinArgument_inConstantMap,
                                            GGS_S_36__34_ & outArgument_outResult,
                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_12081 ;
  const GGS_immediatGreaterTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_12081, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 311)) ;
  GGS_S_36__34_ var_rightResult_12184 ;
  const GGS_immediatGreaterTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_12184, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 312)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_leftResult_12081.objectCompare (var_rightResult_12184)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatLowerTest.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatLowerTest::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                          const GGS_constantMap constinArgument_inConstantMap,
                                          GGS_S_36__34_ & outArgument_outResult,
                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_leftResult_12620 ;
  const GGS_immediatLowerTest temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_leftResult_12620, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 327)) ;
  GGS_S_36__34_ var_rightResult_12723 ;
  const GGS_immediatLowerTest temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_rightResult_12723, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 328)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::lowerThan, var_leftResult_12620.objectCompare (var_rightResult_12723)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outResult = GGS_S_36__34_ (int64_t (1LL)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatNegate.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatNegate::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                       const GGS_constantMap constinArgument_inConstantMap,
                                       GGS_S_36__34_ & outArgument_outResult,
                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_13152 ;
  const GGS_immediatNegate temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_13152, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 343)) ;
  outArgument_outResult = var_result_13152.operator_unary_minus (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 344)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatComplement.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatComplement::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                           const GGS_constantMap constinArgument_inConstantMap,
                                           GGS_S_36__34_ & outArgument_outResult,
                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_13519 ;
  const GGS_immediatComplement temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_13519, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 354)) ;
  outArgument_outResult = var_result_13519.operator_tilde (SOURCE_FILE ("intermediate_generic.galgas4", 355)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @immediatSlice.eval
//--------------------------------------------------------------------------------------------------

void cPtr_immediatSlice::method_eval (const GGS_registerTable constinArgument_inRegisterTable,
                                      const GGS_constantMap constinArgument_inConstantMap,
                                      GGS_S_36__34_ & outArgument_outResult,
                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bitSliceTable var_bitSliceTable_13835 ;
  outArgument_outResult = GGS_S_36__34_ (int64_t (0LL)) ;
  const GGS_immediatSlice temp_0 = this ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (temp_0.readProperty_mRegisterName ().readProperty_string ()  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 368)) ;
  GGS_registerProtection var_protection_13996 ;
  const GGS_immediatSlice temp_1 = this ;
  GGS__5B_U_33__32__5D_ joker_13962 ; // Joker input parameter
  GGS_U_33__32_ joker_13966 ; // Joker input parameter
  GGS_String joker_13987 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_1.readProperty_mRegisterName (), joker_13962, joker_13966, var_bitSliceTable_13835, joker_13987, var_protection_13996, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 369)) ;
  const GGS_immediatSlice temp_2 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_2.readProperty_mRegisterName (), GGS_Bool (false), var_protection_13996, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 370)) ;
  GGS_StringSet var_sliceNameSet_14098 = GGS_StringSet::init (HERE) ;
  const GGS_immediatSlice temp_3 = this ;
  UpEnumerator__5B_immediatSliceExpression_5D_ enumerator_14144 (temp_3.readProperty_mSliceExpressionList ()) ;
  while (enumerator_14144.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_sliceNameSet_14098.getter_contains (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_string () COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 373)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 374)).add_operation (GGS_String ("' bit field has been already defined"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 374)), fixItArray5  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 374)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      var_sliceNameSet_14098.plusPlusAssignOperation (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_string ()  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 376)) ;
      GGS_U_33__32_ var_sliceIndex_14417 ;
      GGS_U_33__32_ var_sliceSize_14439 ;
      var_bitSliceTable_13835.method_searchKey (enumerator_14144.current (HERE).readProperty_mSliceName (), var_sliceIndex_14417, var_sliceSize_14439, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 377)) ;
      GGS_S_36__34_ var_result_14518 ;
      callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_14144.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_14518, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 378)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::lowerThan, var_result_14518.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_result_14518.objectCompare (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (var_sliceSize_14439, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 379)).subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 379)).getter_s_36__34_ (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 379)))) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 379)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_location (), GGS_String ("invalid immediat value associated to the '").add_operation (enumerator_14144.current (HERE).readProperty_mSliceName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 380)).add_operation (GGS_String ("' bit field, evaluated as "), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 380)).add_operation (var_result_14518.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 380)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 380)).add_operation (GGS_String (" (should be between 0 and "), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 380)).add_operation (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (var_sliceSize_14439, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 381)).subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 381)).getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 381)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 381)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 381)), fixItArray7  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 380)) ;
        }
      }
      outArgument_outResult = outArgument_outResult.operator_or (var_result_14518.left_shift_operation (var_sliceIndex_14417, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 383)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 383)) ;
    }
    enumerator_14144.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @bitNumberLiteralValue.getBitNumber
//--------------------------------------------------------------------------------------------------

void cPtr_bitNumberLiteralValue::method_getBitNumber (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                      const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                      GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                      const GGS_bitSliceTable /* constinArgument__5F_inBitSliceTable */,
                                                      GGS_U_33__32_ & outArgument_outBitNumber,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_bitNumberLiteralValue temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mBitNumberLiteralValue ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (7U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_bitNumberLiteralValue temp_2 = this ;
      const GGS_bitNumberLiteralValue temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mBitNumberLiteralValue ().readProperty_location (), GGS_String ("The bit number is ").add_operation (temp_3.readProperty_mBitNumberLiteralValue ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 398)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 398)).add_operation (GGS_String (" (should be <= 7)"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 398)), fixItArray4  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 398)) ;
    }
  }
  const GGS_bitNumberLiteralValue temp_5 = this ;
  outArgument_outBitNumber = temp_5.readProperty_mBitNumberLiteralValue ().readProperty_u_33__32_ () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @bitNumberLabelValue.getBitNumber
//--------------------------------------------------------------------------------------------------

void cPtr_bitNumberLabelValue::method_getBitNumber (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                    const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                    const GGS_bitSliceTable constinArgument_inBitSliceTable,
                                                    GGS_U_33__32_ & outArgument_outBitNumber,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_sliceIndex_15797 ;
  GGS_U_33__32_ var_sliceSize_15814 ;
  const GGS_bitNumberLabelValue temp_0 = this ;
  constinArgument_inBitSliceTable.method_searchKey (temp_0.readProperty_mBitNumberLabelValue (), var_sliceIndex_15797, var_sliceSize_15814, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 412)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_bitNumberLabelValue temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::greaterThan, temp_2.readProperty_mBitNumberIndexValue ().readProperty_u_33__32_ ().objectCompare (var_sliceSize_15814)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_bitNumberLabelValue temp_3 = this ;
      const GGS_bitNumberLabelValue temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mBitNumberIndexValue ().readProperty_location (), GGS_String ("The ").add_operation (temp_4.readProperty_mBitNumberIndexValue ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 414)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 414)).add_operation (GGS_String (" index is too large (should be < "), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 414)).add_operation (var_sliceSize_15814.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 415)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 415)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 415)), fixItArray5  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 414)) ;
    }
  }
  const GGS_bitNumberLabelValue temp_6 = this ;
  outArgument_outBitNumber = var_sliceIndex_15797.add_operation (temp_6.readProperty_mBitNumberIndexValue ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 417)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @bitNumberLiteralExpression.getBitNumber
//--------------------------------------------------------------------------------------------------

void cPtr_bitNumberLiteralExpression::method_getBitNumber (const GGS_registerTable constinArgument_inRegisterTable,
                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                           const GGS_bitSliceTable /* constinArgument__5F_inBitSliceTable */,
                                                           GGS_U_33__32_ & outArgument_outBitNumber,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_16484 ;
  const GGS_bitNumberLiteralExpression temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mBitNumberLiteralExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_16484, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 429)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::lowerThan, var_result_16484.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_bitNumberLiteralExpression temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mEndOfExpression (), GGS_String ("bit index is ").add_operation (var_result_16484.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 431)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 431)).add_operation (GGS_String (", but should be >= 0"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 431)), fixItArray3  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 431)) ;
      outArgument_outBitNumber.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, var_result_16484.objectCompare (GGS_S_36__34_ (int64_t (7LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_bitNumberLiteralExpression temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mEndOfExpression (), GGS_String ("bit index is ").add_operation (var_result_16484.getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 433)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 433)).add_operation (GGS_String (", but should be <= 7"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 433)), fixItArray6  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 433)) ;
        outArgument_outBitNumber.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      outArgument_outBitNumber = var_result_16484.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 435)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine print_constant_definition?&
//--------------------------------------------------------------------------------------------------

void routine_print_5F_constant_5F_definition_3F__26_ (const GGS_constantMap constinArgument_inConstantMap,
                                                      GGS_String & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inConstantMap.getter_count (SOURCE_FILE ("intermediate_generic.galgas4", 458)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 459)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 459)), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 459)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CONSTANTS").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 460)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 460)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 460)), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 460)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 461)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 461)), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 461)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Constant").getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 462)).add_operation (GGS_String (" Value\n"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 462)), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 462)) ;
      UpEnumerator_constantMap enumerator_18066 (constinArgument_inConstantMap) ;
      while (enumerator_18066.hasCurrentObject ()) {
        ioArgument_ioListFileContents.plusAssignOperation(enumerator_18066.current (HERE).readProperty_lkey ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 464)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 464)).add_operation (enumerator_18066.current (HERE).readProperty_mValue ().getter_string (SOURCE_FILE ("intermediate_generic.galgas4", 464)), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 464)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 464)), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 464)) ;
        enumerator_18066.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("intermediate_generic.galgas4", 466)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.setCurrentAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_setCurrentAddress (GGS_U_33__32_ & ioArgument_ioCurrentAddress,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioCurrentAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_IF_5F_BitTest::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_midrange_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 5)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_IF_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_IF_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_midrange_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 12)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_IF_5F_IncDec::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_midrange_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JUMP::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 26)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_GOTO.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_GOTO::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_GOTO temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 33)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CALL.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CALL::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_CALL temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FOREVER::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_instruction_5F_FOREVER temp_0 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 47)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_STATIC_REPEAT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_STATIC_5F_REPEAT::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 54)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_MNOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_MNOP::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_F.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_F::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CLRW.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CLRW::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CLRWDT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CLRWDT::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_SLEEP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_SLEEP::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FB.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FB::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_NOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_NOP::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_banksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_banksel::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrangeInstruction_checkbank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrangeInstruction_5F_checkbank::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrangeInstruction_checknobank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrangeInstruction_5F_checknobank::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_banksel_register.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_banksel_5F_register::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_do_5F_while::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_instruction_5F_do_5F_while temp_0 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mRepeatedInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 127)) ;
  }
  const GGS_midrange_5F_instruction_5F_do_5F_while temp_1 = this ;
  UpEnumerator__5B_midrange_5F_part_5D_ enumerator_4161 (temp_1.readProperty_mWhilePartList ()) ;
  while (enumerator_4161.hasCurrentObject ()) {
    {
    routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (enumerator_4161.current (HERE).readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 129)) ;
    }
    enumerator_4161.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_nobanksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_nobanksel::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_savebank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_savebank::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_instruction_5F_savebank temp_0 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 143)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_structured_if.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_structured_5F_if::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_instruction_5F_structured_5F_if temp_0 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mThenInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 150)) ;
  }
  {
  const GGS_midrange_5F_instruction_5F_structured_5F_if temp_1 = this ;
  routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (temp_1.readProperty_mElseInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 151)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FD.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FD::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JSR::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 164)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_literalOperation::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine addMidRangeUsedRoutinesFromInstructionList?&
//--------------------------------------------------------------------------------------------------

void routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (const GGS__5B_midrange_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                 GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_midrange_5F_instruction_5D_ enumerator_5900 (constinArgument_inInstructionList) ;
  while (enumerator_5900.hasCurrentObject ()) {
    callExtensionMethod_addUsedRoutines ((cPtr_midrange_5F_instruction *) enumerator_5900.current (HERE).ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 179)) ;
    enumerator_5900.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function midrange_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

GGS_StringSet function_midrange_5F_computeUsedRoutines (const GGS__5B_midrange_5F_interruptDefinition_5D_ & constinArgument_inInterruptDefinitionList,
                                                        const GGS__5B_midrange_5F_routineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  result = GGS_StringSet::init_21_string (GGS_String ("main") COMMA_HERE) ;
  UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ enumerator_6365 (constinArgument_inInterruptDefinitionList) ;
  while (enumerator_6365.hasCurrentObject ()) {
    {
    routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (enumerator_6365.current (HERE).readProperty_mInstructionList (), result, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 193)) ;
    }
    enumerator_6365.gotoNextObject () ;
  }
  GGS_StringSet var_s_6544 = GGS_StringSet::init (HERE) ;
  bool loop_6564 = true ;
  while (loop_6564) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_s_6544.objectCompare (result)).boolEnum () ;
      loop_6564 = test_0 == GalgasBool::boolTrue ;
      if (loop_6564) {
        var_s_6544 = result ;
        UpEnumerator__5B_midrange_5F_routineDefinition_5D_ enumerator_6618 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_6618.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = result.getter_contains (enumerator_6618.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 203)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              {
              routine_addMidRangeUsedRoutinesFromInstructionList_3F__26_ (enumerator_6618.current (HERE).readProperty_mInstructionList (), result, inCompiler  COMMA_SOURCE_FILE ("midrange_used_routines.galgas4", 204)) ;
              }
            }
          }
          enumerator_6618.gotoNextObject () ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.defineLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_defineLabelAtAddress (GGS_midrange_5F_symbolTableForConvertingRelatives & ioArgument_ioRoutineSymbolTable,
                                                                                    GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), ioArgument_ioAddress, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 26)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.defineLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_defineLabelAtAddress (GGS_midrange_5F_symbolTableForConvertingRelatives & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                  GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, ioArgument_ioAddress.objectCompare (temp_1.readProperty_mOrigin ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 36)), GGS_String ("internal error: current address (").add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 36)).add_operation (GGS_String (") is greater than origin ("), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 37)).add_operation (temp_2.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 37)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 37)), fixItArray3  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 36)) ;
    }
  }
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_4 = this ;
  ioArgument_ioAddress = temp_4.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_actualInstruction.defineLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_actualInstruction::method_defineLabelAtAddress (GGS_midrange_5F_symbolTableForConvertingRelatives & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                      GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_actualInstruction temp_0 = this ;
  GGS_U_33__32_ var_nextAddress_1926 = ioArgument_ioAddress.add_operation (callExtensionGetter_instructionLength ((const cPtr_midrange_5F_intermediate_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 48)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 48)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_nextAddress_1926.operator_xor (ioArgument_ioAddress COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 49)).operator_and (GGS_U_33__32_ (uint32_t (63488U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 49)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_intermediate_5F_actualInstruction temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("Routine too long, crosses page boundary at this instruction"), fixItArray3  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 50)) ;
    }
  }
  ioArgument_ioAddress = var_nextAddress_1926 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_NULL.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_NULL::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives /* constinArgument__5F_inRoutineSymbolTable */,
                                                            GGS_U_33__32_ & /* ioArgument__5F_ioAddress */,
                                                            GGS_Bool & /* ioArgument__5F_ioJUMP_5F_or_5F_JSR_5F_fixed */,
                                                            GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                            const GGS_U_33__32_ /* constinArgument__5F_inIndex */,
                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                            Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_actualInstruction.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_actualInstruction::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives /* constinArgument__5F_inRoutineSymbolTable */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioAddress */,
                                                                         GGS_Bool & /* ioArgument__5F_ioJUMP_5F_or_5F_JSR_5F_fixed */,
                                                                         GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                         const GGS_U_33__32_ /* constinArgument__5F_inIndex */,
                                                                         GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives /* constinArgument__5F_inRoutineSymbolTable */,
                                                                     GGS_U_33__32_ & ioArgument_ioAddress,
                                                                     GGS_Bool & /* ioArgument__5F_ioJUMP_5F_or_5F_JSR_5F_fixed */,
                                                                     GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                     const GGS_U_33__32_ /* constinArgument__5F_inIndex */,
                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JUMP.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JUMP::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives constinArgument_inRoutineSymbolTable,
                                                            GGS_U_33__32_ & ioArgument_ioAddress,
                                                            GGS_Bool & ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed,
                                                            GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            const GGS_U_33__32_ constinArgument_inIndex,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_3834 ;
  const GGS_midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_3834, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 100)) ;
  GGS_U_33__32_ var_flags_3883 = ioArgument_ioAddress.operator_xor (var_targetAddress_3834 COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 102)) ;
  GGS_midrange_5F_call_5F_goto_5F_bit var_bit_31__31__3948 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_flags_3883.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 104)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_bit_31__31__3948 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 105)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, var_targetAddress_3834.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 106)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_bit_31__31__3948 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 107)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      var_bit_31__31__3948 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 109)) ;
    }
  }
  GGS_midrange_5F_call_5F_goto_5F_bit var_bit_31__32__4230 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, var_flags_3883.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 113)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_bit_31__32__4230 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 114)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, var_targetAddress_3834.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 115)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_bit_31__32__4230 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 116)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      var_bit_31__32__4230 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 118)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_midrange_5F_intermediate_5F_JUMP temp_6 = this ;
    const GGS_midrange_5F_intermediate_5F_JUMP temp_7 = this ;
    test_5 = GGS_Bool (ComparisonKind::notEqual, var_bit_31__31__3948.objectCompare (temp_6.readProperty_mBit_31__31_ ())).operator_or (GGS_Bool (ComparisonKind::notEqual, var_bit_31__32__4230.objectCompare (temp_7.readProperty_mBit_31__32_ ())) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 121)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_midrange_5F_intermediate_5F_JUMP temp_8 = this ;
      const GGS_midrange_5F_intermediate_5F_JUMP temp_9 = this ;
      GGS_midrange_5F_intermediate_5F_actualInstruction var_instruction_4583 = GGS_midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabel (), var_bit_31__31__3948, var_bit_31__32__4230, inCompiler COMMA_HERE) ;
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inIndex, var_instruction_4583, inCompiler COMMA_HERE) ; 
      ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inIndex.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 130)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 130)).add_operation (GGS_String (":  JUMP to other page fixed\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 130)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 130)) ;
    }
  }
}

