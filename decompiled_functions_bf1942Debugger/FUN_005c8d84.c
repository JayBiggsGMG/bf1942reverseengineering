/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8d84
 * Entry: 005c8d84
 * Naming: address-based
 */


void FUN_005c8d84(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005c6a95();
  uVar2 = FUN_005c6b55();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005c8380(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005c8be9(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


