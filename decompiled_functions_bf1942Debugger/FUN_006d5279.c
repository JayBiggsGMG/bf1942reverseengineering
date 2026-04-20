/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5279
 * Entry: 006d5279
 * Naming: address-based
 */


void FUN_006d5279(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0069f2a8();
  uVar2 = FUN_006d3ece();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d4a3f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d5090(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


