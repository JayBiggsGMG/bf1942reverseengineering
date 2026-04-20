/*
 * Program: BF1942_r.exe
 * Function: FUN_00724258
 * Entry: 00724258
 * Naming: address-based
 */


void FUN_00724258(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00722e23();
  uVar2 = FUN_00722e4c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00723cda(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00724108(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


