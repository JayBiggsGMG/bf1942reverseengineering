/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundleTemplate::~FloatingBundleTemplate
 * Entry: 00807520
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundleTemplate::~FloatingBundleTemplate() */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::~FloatingBundleTemplate(FloatingBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0090cf18;
  *(undefined ***)(this + 4) = &PTR_addRef_0090cf78;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090cfd4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


