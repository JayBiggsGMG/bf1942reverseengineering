/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::WeaponFireArm
 * Entry: 0066c504
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::WeaponFireArm(dice::bf::ai::WeaponTemplate*,
   dice::ref2::world::FireArms*) */

void __thiscall
dice::bf::ai::WeaponFireArm::WeaponFireArm
          (WeaponFireArm *this,WeaponTemplate *param_1,FireArms *param_2)

{
  Weapon::Weapon((Weapon *)this,param_1);
  *(undefined ***)this = &PTR_addRef_00943304;
  *(undefined4 *)(this + 0x10) = 0;
  *(FireArms **)(this + 0x14) = param_2;
  *(float *)(this + 0x18) = -1.0;
  *(float *)(this + 0x20) = 0.0;
  return;
}


