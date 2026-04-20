/*
 * Program: BF1942_r.exe
 * Function: FUN_0085968e
 * Entry: 0085968e
 * Naming: address-based
 */


void FUN_0085968e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_LAB_00baad54;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_0085196f();
  in_ECX[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007fed43();
  in_ECX[4] = uVar2;
  return;
}


