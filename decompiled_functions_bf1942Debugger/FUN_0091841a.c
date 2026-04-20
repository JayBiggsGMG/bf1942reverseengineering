/*
 * Program: BF1942_r.exe
 * Function: FUN_0091841a
 * Entry: 0091841a
 * Naming: address-based
 */


void FUN_0091841a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091778d();
  uVar2 = FUN_009177a0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_009181df(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_009183b4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


