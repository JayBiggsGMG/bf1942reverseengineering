/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1f51
 * Entry: 005f1f51
 * Naming: address-based
 */


void FUN_005f1f51(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005f1923();
  uVar2 = FUN_005f1939();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f1d16(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005f1eeb(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


