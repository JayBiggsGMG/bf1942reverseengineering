/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundleTemplate::FireArmsBundleTemplate
 * Entry: 000ef3b4
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundleTemplate::FireArmsBundleTemplate() */

void __thiscall
dice::ref2::world::FireArmsBundleTemplate::FireArmsBundleTemplate(FireArmsBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fd880;
  *(undefined ***)(this + 4) = &PTR_addRef_008fd8e0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fd93c;
  *(undefined4 *)(this + 400) = 8;
  *(undefined4 *)(this + 0x194) = 9;
  *(float *)(this + 0x198) = 10.0;
  *(float *)(this + 0x19c) = 1.0;
  *(undefined4 *)(this + 0x1a0) = 3;
  this[0x1a4] = (FireArmsBundleTemplate)0x0;
  return;
}


