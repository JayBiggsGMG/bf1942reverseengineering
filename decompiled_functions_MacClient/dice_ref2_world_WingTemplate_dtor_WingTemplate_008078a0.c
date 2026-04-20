/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::~WingTemplate
 * Entry: 008078a0
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::~WingTemplate() */

void __thiscall dice::ref2::world::WingTemplate::~WingTemplate(WingTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0090cf18;
  *(undefined ***)(this + 4) = &PTR_addRef_0090cf78;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090cfd4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


