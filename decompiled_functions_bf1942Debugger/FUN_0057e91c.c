/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e91c
 * Entry: 0057e91c
 * Naming: address-based
 */


uint FUN_0057e91c(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0046e067();
  if (uVar1 == *(uint *)(in_ECX + 4)) {
LAB_0057e948:
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    if ((param_1 != 0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
      if (uVar1 == 0x9493) goto LAB_0057e948;
    }
    uVar1 = (uint)((*(uint *)(param_1 + 4) & *(uint *)(in_ECX + 8)) == *(uint *)(in_ECX + 8));
  }
  return uVar1;
}


