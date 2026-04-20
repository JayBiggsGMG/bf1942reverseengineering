/*
 * Program: BF1942_r.exe
 * Function: FUN_00827b6f
 * Entry: 00827b6f
 * Naming: address-based
 */


void FUN_00827b6f(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00824d2b();
  uVar2 = FUN_00824d18();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00826613(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008272bb(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


