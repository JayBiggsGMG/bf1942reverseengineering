/*
 * Program: BF1942_r.exe
 * Function: FUN_007b24ea
 * Entry: 007b24ea
 * Naming: address-based
 */


void FUN_007b24ea(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00b93840;
  in_ECX[4] = 2;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adbf7(in_ECX);
  }
  in_ECX[2] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x8c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b0f0d(in_ECX);
  }
  in_ECX[3] = uVar2;
  return;
}


