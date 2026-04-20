/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPartTemplate::KitPartTemplate
 * Entry: 000f3e04
 * Naming: semantic
 */


/* dice::ref2::world::KitPartTemplate::KitPartTemplate() */

void __thiscall dice::ref2::world::KitPartTemplate::KitPartTemplate(KitPartTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fe2e4;
  *(undefined ***)(this + 4) = &PTR_addRef_008fe344;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fe3a0;
  this[0x18d] = (KitPartTemplate)0x0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(KitPartTemplate **)(this + 0x19c) = this + 0x198;
  return;
}


