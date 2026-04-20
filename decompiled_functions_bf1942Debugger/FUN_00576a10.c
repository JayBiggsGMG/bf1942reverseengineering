/*
 * Program: BF1942_r.exe
 * Function: FUN_00576a10
 * Entry: 00576a10
 * Naming: address-based
 */


void FUN_00576a10(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))();
  FUN_005765c9(uVar1);
  return;
}


