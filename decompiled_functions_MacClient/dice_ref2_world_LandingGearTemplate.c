/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGearTemplate::LandingGearTemplate
 * Entry: 00056908
 * Naming: semantic
 */


/* dice::ref2::world::LandingGearTemplate::LandingGearTemplate() */

void __thiscall
dice::ref2::world::LandingGearTemplate::LandingGearTemplate(LandingGearTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f4dd8;
  *(undefined ***)(this + 4) = &PTR_addRef_008f4e38;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f4e94;
  *(float *)(this + 0x1f0) = 30.0;
  *(float *)(this + 500) = 20.0;
  *(float *)(this + 0x1f8) = 0.65;
  *(float *)(this + 0x1fc) = 0.85;
  return;
}


