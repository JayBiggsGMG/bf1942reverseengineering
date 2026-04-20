/*
 * Program: BF1942_r.exe
 * Function: FUN_00704f2b
 * Entry: 00704f2b
 * Naming: address-based
 */


undefined4 FUN_00704f2b(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0);
}


