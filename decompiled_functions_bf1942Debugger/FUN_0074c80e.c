/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c80e
 * Entry: 0074c80e
 * Naming: address-based
 */


int FUN_0074c80e(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 == 0) {
    FUN_0074b644();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


