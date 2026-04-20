/*
 * Program: BF1942_r.exe
 * Function: FUN_008e0412
 * Entry: 008e0412
 * Naming: address-based
 */


void FUN_008e0412(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008df148();
  uVar2 = FUN_008df172();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008dfa0b(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008e032e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


