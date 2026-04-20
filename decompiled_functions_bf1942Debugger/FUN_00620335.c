/*
 * Program: BF1942_r.exe
 * Function: FUN_00620335
 * Entry: 00620335
 * Naming: address-based
 */


void FUN_00620335(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004da07c();
  uVar2 = FUN_0061bcde();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0061fefe(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0062018a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


