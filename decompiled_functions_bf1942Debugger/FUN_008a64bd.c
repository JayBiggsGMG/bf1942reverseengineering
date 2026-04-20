/*
 * Program: BF1942_r.exe
 * Function: FUN_008a64bd
 * Entry: 008a64bd
 * Naming: address-based
 */


void FUN_008a64bd(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008a0609();
  uVar2 = FUN_008a06be();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008a52c5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008a5fd9(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


