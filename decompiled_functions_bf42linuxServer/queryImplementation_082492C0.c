// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x082492C0


/* dice::ref2::world::LandingGearTemplate::queryImplementation(unsigned int) */

LandingGearTemplate * __thiscall
dice::ref2::world::LandingGearTemplate::queryImplementation(LandingGearTemplate *this,uint param_1)

{
  LandingGearTemplate *pLVar1;
  
  if (param_1 != CID_LandingGearTemplate) {
    pLVar1 = (LandingGearTemplate *)
             RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1)
    ;
    return pLVar1;
  }
  return this;
}

