/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LightTemplate::LightTemplate
 * Entry: 0008e5b0
 * Naming: semantic
 */


/* dice::ref2::world::LightTemplate::LightTemplate() */

void __thiscall dice::ref2::world::LightTemplate::LightTemplate(LightTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f7cf8;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7d58;
  *(float *)(this + 0x17c) = 0.25;
  *(float *)(this + 0x180) = 0.25;
  *(float *)(this + 0x184) = 0.25;
  return;
}


