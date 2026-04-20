/*
 * Program: BF1942_r.exe
 * Function: FUN_008dec5e
 * Entry: 008dec5e
 * Naming: address-based
 */


void FUN_008dec5e(int param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) != 0) {
    *(int *)(*(int *)(in_ECX + 0x28) + 0x20) = param_1;
  }
  *(int *)(in_ECX + 0x28) = param_1;
  iVar1 = FUN_008dec3f(param_1);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 * 4 + *(int *)(in_ECX + 0x2c));
  *(int *)(iVar1 * 4 + *(int *)(in_ECX + 0x2c)) = param_1;
  return;
}


