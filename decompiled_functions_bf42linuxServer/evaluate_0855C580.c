// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855C580


/* dice::bf::ai::BAPConWeaponHeat::evaluate(dice::bf::ai::Bot*) */

undefined4 dice::bf::ai::BAPConWeaponHeat::evaluate(Bot *param_1)

{
  longdouble lVar1;
  
  if (param_1[0x14] == (Bot)0x0) {
    lVar1 = (longdouble)
            (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x70))
                      (*(int **)(*(int *)(param_1 + 8) + 8));
    if ((longdouble)*(float *)(param_1 + 0xc) <= lVar1) {
      param_1[0x14] = (Bot)0x1;
      return 0;
    }
  }
  else {
    lVar1 = (longdouble)
            (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x70))
                      (*(int **)(*(int *)(param_1 + 8) + 8));
    if ((longdouble)*(float *)(param_1 + 0x10) < lVar1) {
      return 0;
    }
    param_1[0x14] = (Bot)0x0;
  }
  return 1;
}

