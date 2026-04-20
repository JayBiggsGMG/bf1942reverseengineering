/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9b04
 * Entry: 006d9b04
 * Naming: address-based
 */


void FUN_006d9b04(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006d8686();
  uVar2 = FUN_006d8673();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d930c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d98df(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


