/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::EffectBundleTemplate
 * Entry: 000886b4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::EffectBundleTemplate() */

void __thiscall
dice::ref2::world::EffectBundleTemplate::EffectBundleTemplate(EffectBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f7828;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7888;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f78e4;
  *(float *)(this + 400) = -1.0;
  *(float *)(this + 0x194) = -1.0;
  *(undefined4 *)(this + 0x198) = 0;
  *(float *)(this + 0x19c) = 1.0;
  *(float *)(this + 0x1a0) = 0.0;
  this[0x1a4] = (EffectBundleTemplate)0x0;
  *(undefined4 *)(this + 0x1a8) = 0x759dc150;
  *(float *)(this + 0x1ac) = 501.0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x40,0);
  return;
}


