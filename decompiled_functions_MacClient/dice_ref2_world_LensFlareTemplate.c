/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::LensFlareTemplate
 * Entry: 000c206c
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::LensFlareTemplate() */

void __thiscall dice::ref2::world::LensFlareTemplate::LensFlareTemplate(LensFlareTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fb490;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb4f0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(float *)(this + 0x198) = 15.0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  this[0x1a8] = (LensFlareTemplate)0x1;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 400) = 0;
  this[0x194] = (LensFlareTemplate)0x0;
  return;
}


