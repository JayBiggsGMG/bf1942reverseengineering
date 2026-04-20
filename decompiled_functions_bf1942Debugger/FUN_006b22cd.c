/*
 * Program: BF1942_r.exe
 * Function: FUN_006b22cd
 * Entry: 006b22cd
 * Naming: address-based
 */


void FUN_006b22cd(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ae5ab();
  uVar2 = FUN_006ae65a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b15eb(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b1ca2(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


