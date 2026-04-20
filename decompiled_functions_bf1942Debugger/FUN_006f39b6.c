/*
 * Program: BF1942_r.exe
 * Function: FUN_006f39b6
 * Entry: 006f39b6
 * Naming: address-based
 */


undefined4 FUN_006f39b6(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_007401a2(in_ECX);
  }
  *(int *)(in_ECX + 0xfc) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(in_ECX + 0x10) = iVar1;
  return 1;
}


