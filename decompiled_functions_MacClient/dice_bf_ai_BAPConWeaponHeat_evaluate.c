/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponHeat::evaluate
 * Entry: 006f0c78
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponHeat::evaluate(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::BAPConWeaponHeat::evaluate(Bot *param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  if (param_1[0x14] == (Bot)0x0) {
    dVar2 = (double)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x70))();
    if (dVar2 < (double)*(float *)(param_1 + 0xc)) {
      uVar1 = 1;
    }
    else {
      param_1[0x14] = (Bot)0x1;
      uVar1 = 0;
    }
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x70))();
    if ((double)*(float *)(param_1 + 0x10) < dVar2) {
      uVar1 = 0;
    }
    else {
      param_1[0x14] = (Bot)0x0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


