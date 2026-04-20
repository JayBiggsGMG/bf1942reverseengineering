/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObjectTemplate::~SonarObjectTemplate
 * Entry: 00827f04
 * Naming: semantic
 */


/* dice::ref2::world::SonarObjectTemplate::~SonarObjectTemplate() */

void __thiscall
dice::ref2::world::SonarObjectTemplate::~SonarObjectTemplate(SonarObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_009684c8;
  *(undefined ***)(this + 4) = &PTR_addRef_00968528;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00968584;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


