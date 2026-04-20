/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e2dc
 * Entry: 0091e2dc
 * Naming: address-based
 */


void FUN_0091e2dc(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0xe4) + uVar1 * 4) != 0) {
        FUN_00920c3a(param_1,param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 4));
  }
  return;
}


