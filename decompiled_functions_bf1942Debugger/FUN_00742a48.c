/*
 * Program: BF1942_r.exe
 * Function: FUN_00742a48
 * Entry: 00742a48
 * Naming: address-based
 */


undefined4 FUN_00742a48(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x408);
  if (((iVar1 == 0x12d2) && (0x17 < *(uint *)(in_ECX + 0x40c))) &&
     (*(uint *)(in_ECX + 0x40c) < 0x1a)) {
    return 0x1201;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0x10de);
}


