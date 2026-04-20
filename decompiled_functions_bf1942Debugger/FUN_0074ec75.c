/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ec75
 * Entry: 0074ec75
 * Naming: address-based
 */


void FUN_0074ec75(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0074d53a();
  uVar2 = FUN_0074d527();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0074e2c0(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0074eb5d(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


