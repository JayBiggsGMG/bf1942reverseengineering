/*
 * Program: BF1942_r.exe
 * Function: FUN_008406cf
 * Entry: 008406cf
 * Naming: address-based
 */


void FUN_008406cf(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00834b90();
  uVar2 = FUN_00834ee4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0083d3e1(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0083ecd1(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


