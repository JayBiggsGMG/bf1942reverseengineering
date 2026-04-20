/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5229
 * Entry: 006d5229
 * Naming: address-based
 */


void FUN_006d5229(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006d3e3a();
  uVar2 = FUN_006d3e85();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d4a1b(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d502f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


