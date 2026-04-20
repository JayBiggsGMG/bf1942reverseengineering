/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::BundleTemplate
 * Entry: 0019637c
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::BundleTemplate() */

void __thiscall dice::ref2::world::BundleTemplate::BundleTemplate(BundleTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_0090ce30;
  *(undefined ***)(this + 4) = &PTR_addRef_0090ce90;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090ceec;
  *(undefined4 *)(this + 0x17c) = 1;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  this[0x18c] = (BundleTemplate)0x0;
  return;
}


