/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7029
 * Entry: 006f7029
 * Naming: address-based
 */


undefined4 FUN_006f7029(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0074ed9e(in_ECX);
  }
  *(int *)(in_ECX + 0xd8) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(in_ECX + 0xc) = iVar1;
  return 1;
}


