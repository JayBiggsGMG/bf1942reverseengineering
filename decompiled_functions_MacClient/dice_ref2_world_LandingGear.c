/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGear::LandingGear
 * Entry: 00042750
 * Naming: semantic
 */


/* dice::ref2::world::LandingGear::LandingGear(dice::ref2::world::LandingGearTemplate const*) */

void __thiscall
dice::ref2::world::LandingGear::LandingGear(LandingGear *this,LandingGearTemplate *param_1)

{
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f3600;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f36c0;
  this[0x14a] = (LandingGear)0x0;
  *(float *)(this + 0x14c) = 0.0;
  *(float *)(this + 0x150) = 0.0;
  *(float *)(this + 0x154) = 0.0;
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(this + 0x10c);
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(this + 0x110);
  *(undefined4 *)(this + 0x154) = *(undefined4 *)(this + 0x114);
  return;
}


