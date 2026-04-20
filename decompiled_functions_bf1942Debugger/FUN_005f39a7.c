/*
 * Program: BF1942_r.exe
 * Function: FUN_005f39a7
 * Entry: 005f39a7
 * Naming: address-based
 */


void FUN_005f39a7(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005f30b8();
  uVar2 = FUN_005f30a5();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f36d2(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005f3906(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


