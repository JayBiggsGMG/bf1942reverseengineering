/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::FloatingBundleTemplate>::create
 * Entry: 00800d6c
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::FloatingBundleTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::FloatingBundleTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  FloatingBundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x208);
    if (this != (FloatingBundleTemplate *)0x0) {
      FloatingBundleTemplate::FloatingBundleTemplate(this);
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


