/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7c0a
 * Entry: 008a7c0a
 * Naming: address-based
 */


void FUN_008a7c0a(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  FUN_007f82ed();
  *in_ECX = &PTR_FUN_00bafb5c;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  in_ECX[1] = iVar1;
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_008a78d3();
  iVar1 = 0;
  in_ECX[2] = uVar2;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar3 = thunk_FUN_00494e6c(0x40);
      if (iVar3 != 0) {
        FUN_008a7bc7();
      }
      uVar2 = FUN_008a7949();
      *(undefined4 *)(in_ECX[2] + iVar1 * 4) = uVar2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  return;
}


