/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ee97
 * Entry: 0071ee97
 * Naming: address-based
 */


void FUN_0071ee97(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    FUN_0071ed99();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = thunk_FUN_00494e6c(0x44);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0071ec81(in_ECX);
  }
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  return;
}


