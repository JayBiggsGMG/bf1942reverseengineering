/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f9b4
 * Entry: 0090f9b4
 * Naming: address-based
 */


void FUN_0090f9b4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0090ecd2();
  uVar2 = FUN_0090ed19();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0090f4f3(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0090f8ad(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


