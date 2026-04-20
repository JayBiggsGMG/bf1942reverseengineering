/*
 * Program: BF1942_r.exe
 * Function: FUN_005d02de
 * Entry: 005d02de
 * Naming: address-based
 */


void FUN_005d02de(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005cef30();
  uVar2 = FUN_005cef1d();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005cff8a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005d0278(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


