/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGearTemplate::~LandingGearTemplate
 * Entry: 00807678
 * Naming: semantic
 */


/* dice::ref2::world::LandingGearTemplate::~LandingGearTemplate() */

void __thiscall
dice::ref2::world::LandingGearTemplate::~LandingGearTemplate(LandingGearTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0090cf18;
  *(undefined ***)(this + 4) = &PTR_addRef_0090cf78;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090cfd4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


