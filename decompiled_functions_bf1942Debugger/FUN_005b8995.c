/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8995
 * Entry: 005b8995
 * Naming: address-based
 */


void FUN_005b8995(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005b80bf();
  uVar2 = FUN_005b80ac();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005b86c8(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005b8937(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


