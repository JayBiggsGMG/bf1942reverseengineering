/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::create
 * Entry: 0080f4a8
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::CompareLodSelectorTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  CompareLodSelectorTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x3c);
    if (this != (CompareLodSelectorTemplate *)0x0) {
      CompareLodSelectorTemplate(this);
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


