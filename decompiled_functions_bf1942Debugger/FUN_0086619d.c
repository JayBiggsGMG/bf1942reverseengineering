/*
 * Program: BF1942_r.exe
 * Function: FUN_0086619d
 * Entry: 0086619d
 * Naming: address-based
 */


void FUN_0086619d(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008bbf89();
  *in_ECX = &PTR_LAB_00bab330;
  in_ECX[2] = param_1;
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(uVar1);
  uVar1 = FUN_00810be3();
  in_ECX[7] = uVar1;
  return;
}


