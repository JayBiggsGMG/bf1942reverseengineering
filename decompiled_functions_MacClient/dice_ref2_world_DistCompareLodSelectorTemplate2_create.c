/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::create
 * Entry: 0080f390
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::DistCompareLodSelectorTemplate2::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  DistCompareLodSelectorTemplate2 *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x44);
    if (this != (DistCompareLodSelectorTemplate2 *)0x0) {
      DistCompareLodSelectorTemplate2(this);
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


