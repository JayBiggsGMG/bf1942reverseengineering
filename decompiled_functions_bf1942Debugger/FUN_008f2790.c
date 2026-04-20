/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2790
 * Entry: 008f2790
 * Naming: address-based
 */


void FUN_008f2790(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x2c) = param_1;
  }
  return;
}


