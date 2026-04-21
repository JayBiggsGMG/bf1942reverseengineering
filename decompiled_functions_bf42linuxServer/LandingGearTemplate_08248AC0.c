// Original: LandingGearTemplate
// Cleaned: LandingGearTemplate
// Address: 0x08248AC0


/* dice::ref2::world::LandingGearTemplate::LandingGearTemplate() */

void __thiscall
dice::ref2::world::LandingGearTemplate::LandingGearTemplate(LandingGearTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d9d28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d9dcc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d9de4;
  *(undefined4 *)(this + 0x1b0) = 0x41f00000;
  *(undefined4 *)(this + 0x1b4) = 0x41a00000;
  *(undefined4 *)(this + 0x1b8) = 0x3f266666;
  *(undefined4 *)(this + 0x1bc) = 0x3f59999a;
  return;
}

