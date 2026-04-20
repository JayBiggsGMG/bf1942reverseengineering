/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbe84
 * Entry: 004fbe84
 * Naming: address-based
 */


void FUN_004fbe84(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004fa0bf();
  uVar2 = FUN_004fa0a7();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004fb7fc(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004fbcf7(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


