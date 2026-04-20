/*
 * Program: BF1942_r.exe
 * Function: FUN_00769114
 * Entry: 00769114
 * Naming: address-based
 */


int FUN_00769114(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 == 0) {
    FUN_0076906e();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


