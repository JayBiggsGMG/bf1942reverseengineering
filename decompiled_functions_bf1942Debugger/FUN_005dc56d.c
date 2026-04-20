/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc56d
 * Entry: 005dc56d
 * Naming: address-based
 */


void FUN_005dc56d(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005d9e51();
  uVar2 = FUN_005d9e3e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005dbb5e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005dc20f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


