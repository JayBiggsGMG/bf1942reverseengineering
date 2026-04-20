/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringTemplate::~SpringTemplate
 * Entry: 0080778c
 * Naming: semantic
 */


/* dice::ref2::world::SpringTemplate::~SpringTemplate() */

void __thiscall dice::ref2::world::SpringTemplate::~SpringTemplate(SpringTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f4ec0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f4f20;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f4f7c;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


