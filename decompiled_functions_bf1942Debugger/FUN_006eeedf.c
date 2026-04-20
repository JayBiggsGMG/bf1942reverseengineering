/*
 * Program: BF1942_r.exe
 * Function: FUN_006eeedf
 * Entry: 006eeedf
 * Naming: address-based
 */


void FUN_006eeedf(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ee41e();
  uVar2 = FUN_006ee443();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006eec46(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006eee60(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


