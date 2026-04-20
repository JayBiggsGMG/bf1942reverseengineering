/*
 * Program: BF1942_r.exe
 * Function: FUN_00721f20
 * Entry: 00721f20
 * Naming: address-based
 */


void FUN_00721f20(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00720168();
  uVar2 = FUN_00720155();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007219b7(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00721ca4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


