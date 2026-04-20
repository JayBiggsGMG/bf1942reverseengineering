/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::FreeCameraTemplate>::create
 * Entry: 0082ac40
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::FreeCameraTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::FreeCameraTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  BundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x194);
    if (this != (BundleTemplate *)0x0) {
      BundleTemplate::BundleTemplate(this);
      *(undefined ***)this = &PTR_addRef_00968608;
      *(undefined ***)(this + 4) = &PTR_addRef_00968668;
      *(undefined ***)(this + 0x178) = &PTR_addRef_009686c4;
      *(undefined4 *)(this + 400) = 1;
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


