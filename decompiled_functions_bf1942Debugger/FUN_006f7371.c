/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7371
 * Entry: 006f7371
 * Naming: address-based
 */


undefined1 FUN_006f7371(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xd8);
  if (iVar1 != 0) {
    FUN_0074ed47();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xd8) = 0;
  }
  return 1;
}


