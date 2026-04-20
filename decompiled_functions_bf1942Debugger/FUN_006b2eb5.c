/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2eb5
 * Entry: 006b2eb5
 * Naming: address-based
 */


void FUN_006b2eb5(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ae730();
  uVar2 = FUN_006ae71a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b1e12(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b249e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


