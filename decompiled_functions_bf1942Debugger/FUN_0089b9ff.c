/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b9ff
 * Entry: 0089b9ff
 * Naming: address-based
 */


void FUN_0089b9ff(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0089899f();
  uVar2 = FUN_00898a5c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0089ae3f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0089b98c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


