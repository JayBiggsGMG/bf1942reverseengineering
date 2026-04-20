/*
 * Program: BF1942_r.exe
 * Function: FUN_006f73da
 * Entry: 006f73da
 * Naming: address-based
 */


undefined1 FUN_006f73da(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xd0);
  if (iVar1 != 0) {
    FUN_007422f1();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xd0) = 0;
  }
  return 1;
}


