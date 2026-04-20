/*
 * Program: BF1942_r.exe
 * Function: FUN_006d51e3
 * Entry: 006d51e3
 * Naming: address-based
 */


void FUN_006d51e3(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006d3e27();
  uVar2 = FUN_006d3e6f();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d49f9(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d4fed(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


