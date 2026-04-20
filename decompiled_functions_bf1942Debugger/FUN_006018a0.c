/*
 * Program: BF1942_r.exe
 * Function: FUN_006018a0
 * Entry: 006018a0
 * Naming: address-based
 */


undefined4 FUN_006018a0(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 0) {
    *param_1 = in_ECX;
    param_1[1] = in_ECX;
    uVar1 = 1;
  }
  else {
    if (*(int *)(param_1[1] + 8) == 0) {
      *(int *)(param_1[1] + 8) = in_ECX;
      *(undefined4 *)(in_ECX + 8) = 0;
      *(int *)(in_ECX + 4) = param_1[1];
      param_1[1] = in_ECX;
      return 1;
    }
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return uVar1;
}


