/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::WingTemplate
 * Entry: 000579d4
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::WingTemplate() */

void __thiscall dice::ref2::world::WingTemplate::WingTemplate(WingTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f4fa8;
  *(undefined ***)(this + 4) = &PTR_addRef_008f5008;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f5064;
  *(float *)(this + 0x1f0) = 1.0;
  *(float *)(this + 500) = 0.1;
  *(float *)(this + 0x1f8) = 0.0;
  *(float *)(this + 0x1fc) = 0.0;
  *(float *)(this + 0x200) = 0.0;
  *(float *)(this + 0x204) = 0.0;
  this[0x208] = (WingTemplate)0x0;
  *(float *)(this + 0x20c) = 4.91;
  *(float *)(this + 0x210) = 1.0;
  return;
}


