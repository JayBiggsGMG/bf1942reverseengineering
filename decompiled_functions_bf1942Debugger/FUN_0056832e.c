/*
 * Program: BF1942_r.exe
 * Function: FUN_0056832e
 * Entry: 0056832e
 * Naming: address-based
 */


void FUN_0056832e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0056662e();
  uVar2 = FUN_0056661b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005677a0(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00568236(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


