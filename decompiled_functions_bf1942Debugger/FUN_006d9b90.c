/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9b90
 * Entry: 006d9b90
 * Naming: address-based
 */


void FUN_006d9b90(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006d8708();
  uVar2 = FUN_006d86f5();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d936e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d9963(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


