/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmReal::WeaponFireArmReal
 * Entry: 0066d3f8
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmReal::WeaponFireArmReal(dice::ref2::world::FireArms*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponFireArmReal::WeaponFireArmReal
          (WeaponFireArmReal *this,FireArms *param_1,WeaponTemplate *param_2)

{
  WeaponFireArm::WeaponFireArm((WeaponFireArm *)this,param_2,param_1);
  *(undefined ***)this = &PTR_addRef_0094342c;
  *(FireArms **)(this + 0x14) = param_1;
  (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
            (ref2::world::objectTemplateManager,(ulonglong)*(uint *)(param_1 + 0x4c) + 0x240);
  return;
}


