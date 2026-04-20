/*
 * Program: BF1942_r.exe
 * Function: FUN_006ccbb2
 * Entry: 006ccbb2
 * Naming: address-based
 */


void FUN_006ccbb2(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ca5e3();
  uVar2 = FUN_006ca6a7();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006cbf7a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006cca76(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


