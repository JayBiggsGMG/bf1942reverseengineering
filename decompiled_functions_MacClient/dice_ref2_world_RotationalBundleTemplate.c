/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleTemplate::RotationalBundleTemplate
 * Entry: 00198cb8
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleTemplate::RotationalBundleTemplate() */

void __thiscall
dice::ref2::world::RotationalBundleTemplate::RotationalBundleTemplate
          (RotationalBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_0090cf18;
  *(undefined ***)(this + 4) = &PTR_addRef_0090cf78;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090cfd4;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1b4) = 1.0;
  *(float *)(this + 0x1b8) = 1.0;
  *(float *)(this + 0x1bc) = 1.0;
  *(float *)(this + 0x1c0) = 0.1;
  *(float *)(this + 0x1c4) = 0.1;
  *(float *)(this + 0x1c8) = 0.1;
  *(float *)(this + 0x1cc) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  *(float *)(this + 0x1d4) = 0.0;
  *(undefined4 *)(this + 0x1d8) = 0x37;
  *(undefined4 *)(this + 0x1dc) = 0x37;
  *(undefined4 *)(this + 0x1e0) = 0x37;
  this[0x1e4] = (RotationalBundleTemplate)0x0;
  this[0x1e5] = (RotationalBundleTemplate)0x0;
  this[0x1e6] = (RotationalBundleTemplate)0x0;
  this[0x1e7] = (RotationalBundleTemplate)0x0;
  this[0x1e8] = (RotationalBundleTemplate)0x0;
  *(float *)(this + 0x1ec) = 0.0;
  return;
}


