/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6fdb
 * Entry: 006f6fdb
 * Naming: address-based
 */


bool FUN_006f6fdb(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x6c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00742499(in_ECX);
  }
  *(int *)(in_ECX + 0xd0) = iVar1;
  return iVar1 != 0;
}


