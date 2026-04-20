/*
 * Program: BF1942_r.exe
 * Function: FUN_006f635d
 * Entry: 006f635d
 * Naming: address-based
 */


void FUN_006f635d(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006f3be6();
  uVar2 = FUN_006f3c14();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006f60be(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006f62b1(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


