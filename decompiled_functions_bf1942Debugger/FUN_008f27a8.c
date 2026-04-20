/*
 * Program: BF1942_r.exe
 * Function: FUN_008f27a8
 * Entry: 008f27a8
 * Naming: address-based
 */


void FUN_008f27a8(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 2;
    *(undefined4 *)(iVar1 + 0x30) = param_1;
  }
  return;
}


