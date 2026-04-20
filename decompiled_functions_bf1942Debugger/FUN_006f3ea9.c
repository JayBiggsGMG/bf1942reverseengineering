/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3ea9
 * Entry: 006f3ea9
 * Naming: address-based
 */


undefined1 FUN_006f3ea9(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf4);
  if (iVar1 != 0) {
    FUN_007422f1();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xf4) = 0;
  }
  return 1;
}


