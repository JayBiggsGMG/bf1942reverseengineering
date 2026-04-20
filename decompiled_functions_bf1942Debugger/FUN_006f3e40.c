/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3e40
 * Entry: 006f3e40
 * Naming: address-based
 */


undefined1 FUN_006f3e40(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xfc);
  if (iVar1 != 0) {
    FUN_0073f922();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xfc) = 0;
  }
  return 1;
}


