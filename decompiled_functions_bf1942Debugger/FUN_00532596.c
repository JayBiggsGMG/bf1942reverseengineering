/*
 * Program: BF1942_r.exe
 * Function: FUN_00532596
 * Entry: 00532596
 * Naming: address-based
 */


void FUN_00532596(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  (**(code **)(*DAT_00c285d4 + 0x58))();
  thunk_FUN_004274dd();
  puVar1 = (undefined4 *)FUN_004dd0d2();
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


