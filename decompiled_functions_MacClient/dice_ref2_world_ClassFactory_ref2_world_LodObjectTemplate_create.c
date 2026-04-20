/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::LodObjectTemplate>::create
 * Entry: 0080f15c
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::LodObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::LodObjectTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  BundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1a4);
    if (this != (BundleTemplate *)0x0) {
      BundleTemplate::BundleTemplate(this);
      *(undefined ***)this = &PTR_addRef_008f6b60;
      *(undefined ***)(this + 4) = &PTR_addRef_008f6bc0;
      *(undefined ***)(this + 0x178) = &PTR_addRef_008f6c1c;
      *(undefined ***)(this + 400) = &PTR_addRef_008f6c58;
      *(undefined4 *)(this + 0x194) = 1;
      *(undefined4 *)(this + 0x198) = 0;
      *(undefined4 *)(this + 0x19c) = 0;
      *(undefined4 *)(this + 0x1a0) = 0;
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


