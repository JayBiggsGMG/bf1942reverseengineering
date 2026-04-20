/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee33f
 * Entry: 005ee33f
 * Naming: address-based
 */


void FUN_005ee33f(undefined4 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 0x1fc))) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1e8) + (*(int *)(in_ECX + 500) + param_2) * 4);
    *(undefined4 *)(iVar1 + 0x6c) = *param_1;
    *(undefined4 *)(iVar1 + 0x70) = param_1[1];
  }
  return;
}


