/*
 * Program: BF1942_r.exe
 * Function: FUN_0087460d
 * Entry: 0087460d
 * Naming: address-based
 */


void FUN_0087460d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_008c0268();
  *in_ECX = &PTR_FUN_00bab900;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  uVar2 = thunk_FUN_00494ed3(iVar1 << 2);
  in_ECX[4] = uVar2;
  return;
}


