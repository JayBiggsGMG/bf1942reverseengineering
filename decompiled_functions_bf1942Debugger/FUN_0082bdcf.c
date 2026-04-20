/*
 * Program: BF1942_r.exe
 * Function: FUN_0082bdcf
 * Entry: 0082bdcf
 * Naming: address-based
 */


undefined4 FUN_0082bdcf(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x128);
  piVar2 = (int *)FUN_0082bccb(*(undefined4 *)(in_ECX + 0x124),iVar1);
  return CONCAT31((int3)((uint)*piVar2 >> 8),iVar1 != *piVar2);
}


