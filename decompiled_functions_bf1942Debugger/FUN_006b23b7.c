/*
 * Program: BF1942_r.exe
 * Function: FUN_006b23b7
 * Entry: 006b23b7
 * Naming: address-based
 */


void FUN_006b23b7(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ae605();
  uVar2 = FUN_006ae788();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b162b(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b1e34(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


