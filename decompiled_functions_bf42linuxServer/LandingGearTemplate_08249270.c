// Original: ~LandingGearTemplate
// Cleaned: LandingGearTemplate
// Address: 0x08249270


/* dice::ref2::world::LandingGearTemplate::~LandingGearTemplate() */

void __thiscall
dice::ref2::world::LandingGearTemplate::~LandingGearTemplate(LandingGearTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

