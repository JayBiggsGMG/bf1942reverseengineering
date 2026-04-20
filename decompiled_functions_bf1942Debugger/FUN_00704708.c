/*
 * Program: BF1942_r.exe
 * Function: FUN_00704708
 * Entry: 00704708
 * Naming: address-based
 */


int FUN_00704708(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    FUN_0070463b();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


