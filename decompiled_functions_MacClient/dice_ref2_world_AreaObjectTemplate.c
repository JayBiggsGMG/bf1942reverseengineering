/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObjectTemplate::AreaObjectTemplate
 * Entry: 000caee4
 * Naming: semantic
 */


/* dice::ref2::world::AreaObjectTemplate::AreaObjectTemplate() */

void __thiscall dice::ref2::world::AreaObjectTemplate::AreaObjectTemplate(AreaObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fb860;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb8c0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fb91c;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1b8) = 0.0;
  *(float *)(this + 0x1bc) = 0.0;
  this[0x1c0] = (AreaObjectTemplate)0x1;
  return;
}


