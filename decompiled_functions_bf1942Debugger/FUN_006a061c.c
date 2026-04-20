/*
 * Program: BF1942_r.exe
 * Function: FUN_006a061c
 * Entry: 006a061c
 * Naming: address-based
 */


void FUN_006a061c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0069f2d1();
  uVar2 = FUN_0069f318();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0069fe8e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006a02e4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


