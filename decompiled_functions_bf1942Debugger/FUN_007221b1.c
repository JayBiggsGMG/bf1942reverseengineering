/*
 * Program: BF1942_r.exe
 * Function: FUN_007221b1
 * Entry: 007221b1
 * Naming: address-based
 */


void FUN_007221b1(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  iVar1 = thunk_FUN_00494e6c(0x1a8);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00721f66();
  }
  FUN_00721c0e(&local_8);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}


