/*
 * Program: BF1942_r.exe
 * Function: FUN_008332ee
 * Entry: 008332ee
 * Naming: address-based
 */


void FUN_008332ee(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007f1278();
  uVar2 = FUN_00832968();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008330a3(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008332ac(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


