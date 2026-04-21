/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::~ProjectileTemplate
 * Entry: 008276dc
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::~ProjectileTemplate() */

void __thiscall dice::ref2::world::ProjectileTemplate::~ProjectileTemplate(ProjectileTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00908a40;
  *(undefined ***)(this + 4) = &PTR_addRef_00908aa0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00908afc;
  std::string::~string((string *)(this + 0x1bc));
  std::string::~string((string *)(this + 0x1ac));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


