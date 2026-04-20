/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::create
 * Entry: 008d1270
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::create(unsigned int, dice::ref2::IBase*) */

longlong dice::bf::ai::ToolDebugSensing::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ToolDebugSensing *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x88);
    if (this != (ToolDebugSensing *)0x0) {
      ToolDebugSensing(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


