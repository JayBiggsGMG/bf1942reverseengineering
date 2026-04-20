/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::refillAmmo
 * Entry: 0066cb14
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::refillAmmo(float) */

void __thiscall dice::bf::ai::WeaponFireArm::refillAmmo(WeaponFireArm *this,float param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(param_1 * (float)((double)CONCAT44(0x43300000,
                                                      *(uint *)(*(int *)(this + 0xc) + 0xc) ^
                                                      0x80000000) - 4503601774854144.0) +
                  *(float *)(this + 0x20));
  dVar2 = (double)_floor(dVar3);
  uVar1 = FUN_007a4420((double)(float)dVar2);
  *(float *)(this + 0x20) =
       (float)(dVar3 - (double)(float)((double)CONCAT44(0x43300000,uVar1) - 4503599627370496.0));
  ref2::world::FireArms::reloadAmmo(*(FireArms **)(this + 0x14),uVar1);
  return;
}


