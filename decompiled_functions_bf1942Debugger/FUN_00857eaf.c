/*
 * Program: BF1942_r.exe
 * Function: FUN_00857eaf
 * Entry: 00857eaf
 * Naming: address-based
 */


void FUN_00857eaf(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_FUN_00baac50;
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(uVar1);
  uVar1 = FUN_00810be3();
  in_ECX[4] = uVar1;
  in_ECX[2] = param_1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[3] = uVar1;
  return;
}


