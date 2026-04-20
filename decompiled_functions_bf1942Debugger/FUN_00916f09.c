/*
 * Program: BF1942_r.exe
 * Function: FUN_00916f09
 * Entry: 00916f09
 * Naming: address-based
 */


void FUN_00916f09(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00916834();
  uVar2 = FUN_0091684a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00916cce(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00916ea3(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


