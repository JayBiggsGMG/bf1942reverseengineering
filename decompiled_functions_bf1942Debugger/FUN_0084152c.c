/*
 * Program: BF1942_r.exe
 * Function: FUN_0084152c
 * Entry: 0084152c
 * Naming: address-based
 */


void FUN_0084152c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008350af();
  uVar2 = FUN_00835099();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0083d468(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00840729(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


