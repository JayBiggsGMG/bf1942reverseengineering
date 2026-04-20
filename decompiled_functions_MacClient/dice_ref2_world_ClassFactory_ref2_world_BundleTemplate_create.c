/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::BundleTemplate>::create
 * Entry: 0082a8f8
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::BundleTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::BundleTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  BundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(400);
    if (this != (BundleTemplate *)0x0) {
      BundleTemplate::BundleTemplate(this);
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


