/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::create
 * Entry: 008385d0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::tool::ObjectAssembler::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ObjectAssembler *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0xb8);
    if (this != (ObjectAssembler *)0x0) {
      ObjectAssembler(this);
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


