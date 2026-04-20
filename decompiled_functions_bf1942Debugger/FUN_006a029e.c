/*
 * Program: BF1942_r.exe
 * Function: FUN_006a029e
 * Entry: 006a029e
 * Naming: address-based
 */


void FUN_006a029e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0069f2e4();
  uVar2 = FUN_0069f32b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0069feae(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006a0086(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


