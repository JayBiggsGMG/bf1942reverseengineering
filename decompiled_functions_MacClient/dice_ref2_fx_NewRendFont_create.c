/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::create
 * Entry: 0087c0b4
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::fx::NewRendFont::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  NewRendFont *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0xc34);
    if (this != (NewRendFont *)0x0) {
      NewRendFont(this);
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


