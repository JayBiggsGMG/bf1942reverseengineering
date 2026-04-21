/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundleTemplate::~FireArmsBundleTemplate
 * Entry: 0081e338
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundleTemplate::~FireArmsBundleTemplate() */

void __thiscall
dice::ref2::world::FireArmsBundleTemplate::~FireArmsBundleTemplate(FireArmsBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008fd880;
  *(undefined ***)(this + 4) = &PTR_addRef_008fd8e0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fd93c;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


