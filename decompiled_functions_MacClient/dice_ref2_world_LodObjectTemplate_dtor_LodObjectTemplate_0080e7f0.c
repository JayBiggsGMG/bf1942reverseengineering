/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::~LodObjectTemplate
 * Entry: 0080e7f0
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::~LodObjectTemplate() */

void __thiscall dice::ref2::world::LodObjectTemplate::~LodObjectTemplate(LodObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f6b60;
  *(undefined ***)(this + 4) = &PTR_addRef_008f6bc0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f6c1c;
  *(undefined ***)(this + 400) = &PTR_addRef_008f6c58;
  std::string::~string((string *)(this + 0x198));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


