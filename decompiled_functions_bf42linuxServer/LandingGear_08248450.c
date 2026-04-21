// Original: LandingGear
// Cleaned: LandingGear
// Address: 0x08248450


/* dice::ref2::world::LandingGear::LandingGear(dice::ref2::world::LandingGearTemplate const*) */

void __thiscall
dice::ref2::world::LandingGear::LandingGear(LandingGear *this,LandingGearTemplate *param_1)

{
  int *piVar1;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d9c08;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d9cf4;
  this[0x142] = (LandingGear)0x0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  piVar1 = *(int **)(this + 0xf8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x104);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(this + 0x108);
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(this + 0x10c);
  return;
}

