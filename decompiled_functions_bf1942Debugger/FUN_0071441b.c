/*
 * Program: BF1942_r.exe
 * Function: FUN_0071441b
 * Entry: 0071441b
 * Naming: address-based
 */


void FUN_0071441b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007130ad();
  uVar2 = FUN_00713097();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00713f00(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007141e9(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


