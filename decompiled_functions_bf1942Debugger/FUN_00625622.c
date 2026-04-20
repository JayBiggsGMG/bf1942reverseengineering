/*
 * Program: BF1942_r.exe
 * Function: FUN_00625622
 * Entry: 00625622
 * Naming: address-based
 */


uint FUN_00625622(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x8f8);
  if (8 < (int)uVar2) {
    return uVar2 & 0xffffff00;
  }
  *(uint *)(in_ECX + 0x8f8) = uVar2 + 1;
  FUN_0062539c();
  iVar1 = *(int *)(in_ECX + 0x8f8) * 0x94 + 0x32c + in_ECX;
  *(int *)(in_ECX + 0x8f4) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


