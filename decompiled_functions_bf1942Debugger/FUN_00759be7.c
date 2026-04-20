/*
 * Program: BF1942_r.exe
 * Function: FUN_00759be7
 * Entry: 00759be7
 * Naming: address-based
 */


void FUN_00759be7(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007564ca();
  uVar2 = FUN_007564b7();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007591be(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0075943b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


