/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3cec
 * Entry: 008e3cec
 * Naming: address-based
 */


undefined4 FUN_008e3cec(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  iVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 8) <= iVar1) {
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)(in_ECX + 8) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


