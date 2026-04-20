/*
 * Program: BF1942_r.exe
 * Function: FUN_0082be35
 * Entry: 0082be35
 * Naming: address-based
 */


undefined4 FUN_0082be35(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x138);
  piVar2 = (int *)FUN_0082bccb(*(undefined4 *)(in_ECX + 0x134),iVar1);
  return CONCAT31((int3)((uint)*piVar2 >> 8),iVar1 != *piVar2);
}


