/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundleTemplate::FloatingBundleTemplate
 * Entry: 00055ed4
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundleTemplate::FloatingBundleTemplate() */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::FloatingBundleTemplate(FloatingBundleTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f4cf0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f4d50;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f4dac;
  *(float *)(this + 0x1f0) = 0.0;
  *(float *)(this + 500) = 1.0;
  *(float *)(this + 0x1f8) = 10.0;
  *(float *)(this + 0x1fc) = 10.0;
  *(float *)(this + 0x200) = 400.0;
  *(float *)(this + 0x204) = 1.0;
  return;
}


