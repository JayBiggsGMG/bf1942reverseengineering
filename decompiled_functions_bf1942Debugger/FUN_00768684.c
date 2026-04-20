/*
 * Program: BF1942_r.exe
 * Function: FUN_00768684
 * Entry: 00768684
 * Naming: address-based
 */


int FUN_00768684(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 == 0) {
    FUN_00768578();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


