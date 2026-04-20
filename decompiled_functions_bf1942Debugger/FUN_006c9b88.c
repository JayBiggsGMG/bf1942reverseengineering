/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9b88
 * Entry: 006c9b88
 * Naming: address-based
 */


void FUN_006c9b88(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006c78fb();
  uVar2 = FUN_006c78e8();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006c914d(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006c988b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


