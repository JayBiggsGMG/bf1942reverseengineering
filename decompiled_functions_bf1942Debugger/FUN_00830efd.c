/*
 * Program: BF1942_r.exe
 * Function: FUN_00830efd
 * Entry: 00830efd
 * Naming: address-based
 */


void FUN_00830efd(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 0x58))(param_1);
  FUN_00830edf(uVar1);
  return;
}


