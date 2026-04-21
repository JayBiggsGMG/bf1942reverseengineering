/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::create
 * Entry: 0080f41c
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::DistCompareLodSelectorTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  DistCompareLodSelectorTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x40);
    if (this != (DistCompareLodSelectorTemplate *)0x0) {
      DistCompareLodSelectorTemplate(this);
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


