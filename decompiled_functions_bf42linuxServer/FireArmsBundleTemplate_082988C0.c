// Original: ~FireArmsBundleTemplate
// Cleaned: FireArmsBundleTemplate
// Address: 0x082988C0


/* dice::ref2::world::FireArmsBundleTemplate::~FireArmsBundleTemplate() */

void __thiscall
dice::ref2::world::FireArmsBundleTemplate::~FireArmsBundleTemplate(FireArmsBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086dea48;
  *(undefined ***)(this + 4) = &PTR_addRef_086deaec;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086deb04;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

