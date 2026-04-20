/*
 * Program: BF1942_r.exe
 * Function: FUN_00721c0e
 * Entry: 00721c0e
 * Naming: address-based
 */


void FUN_00721c0e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007200e6();
  uVar2 = FUN_007200d3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00721507(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00721914(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


