/*
 * Program: BF1942_r.exe
 * Function: FUN_00700db2
 * Entry: 00700db2
 * Naming: address-based
 */


int FUN_00700db2(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
  iVar1 = *(int *)(in_ECX + 0x20);
  if (iVar1 == 0) {
    FUN_0070077b();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


