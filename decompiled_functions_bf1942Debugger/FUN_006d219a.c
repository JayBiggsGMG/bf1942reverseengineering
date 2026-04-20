/*
 * Program: BF1942_r.exe
 * Function: FUN_006d219a
 * Entry: 006d219a
 * Naming: address-based
 */


void FUN_006d219a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0063137b();
  uVar2 = FUN_006d130b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d1991(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d1ffc(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


