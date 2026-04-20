/*
 * Program: BF1942_r.exe
 * Function: FUN_00830ff3
 * Entry: 00830ff3
 * Naming: address-based
 */


void FUN_00830ff3(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 0x5c))(param_1);
  FUN_00830edf(uVar1);
  return;
}


