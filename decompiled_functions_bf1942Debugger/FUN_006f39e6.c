/*
 * Program: BF1942_r.exe
 * Function: FUN_006f39e6
 * Entry: 006f39e6
 * Naming: address-based
 */


undefined4 FUN_006f39e6(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0xa8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006de563();
  }
  *(int *)(in_ECX + 0x100) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_006f1dfa();
  FUN_006f1e1c();
  FUN_006f1e3e();
  return 1;
}


