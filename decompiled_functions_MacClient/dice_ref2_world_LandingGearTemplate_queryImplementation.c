/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGearTemplate::queryImplementation
 * Entry: 008076fc
 * Naming: semantic
 */


/* dice::ref2::world::LandingGearTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::LandingGearTemplate::queryImplementation(LandingGearTemplate *this,uint param_1)

{
  if (param_1 != 0x94ae) {
    RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1);
  }
  return;
}


