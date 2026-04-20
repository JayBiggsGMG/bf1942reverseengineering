/*
 * Program: BF1942_r.exe
 * Function: FUN_005c007c
 * Entry: 005c007c
 * Naming: address-based
 */


uint FUN_005c007c(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0046e067();
  if (uVar1 == *(uint *)(in_ECX + 4)) {
LAB_005c00a8:
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    if ((param_1 != 0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
      if (uVar1 == 0x9493) goto LAB_005c00a8;
    }
    uVar1 = (uint)((*(uint *)(param_1 + 4) & *(uint *)(in_ECX + 8)) == *(uint *)(in_ECX + 8));
  }
  return uVar1;
}


