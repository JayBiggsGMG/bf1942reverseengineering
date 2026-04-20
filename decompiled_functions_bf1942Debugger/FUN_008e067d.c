/*
 * Program: BF1942_r.exe
 * Function: FUN_008e067d
 * Entry: 008e067d
 * Naming: address-based
 */


void FUN_008e067d(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008dec3f(param_1);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 * 4 + *(int *)(in_ECX + 0x24));
  *(int *)(iVar1 * 4 + *(int *)(in_ECX + 0x24)) = param_1;
  FUN_008e045d(param_1);
  return;
}


