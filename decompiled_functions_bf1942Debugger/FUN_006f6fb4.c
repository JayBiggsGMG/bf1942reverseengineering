/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6fb4
 * Entry: 006f6fb4
 * Naming: address-based
 */


bool FUN_006f6fb4(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0074569c();
  }
  *(int *)(in_ECX + 0xcc) = iVar1;
  return iVar1 != 0;
}


