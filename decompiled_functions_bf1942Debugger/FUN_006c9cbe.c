/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9cbe
 * Entry: 006c9cbe
 * Naming: address-based
 */


void FUN_006c9cbe(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006c797d();
  uVar2 = FUN_006c7967();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006c98f8(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006c9bd3(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


