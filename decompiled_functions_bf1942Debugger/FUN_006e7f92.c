/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7f92
 * Entry: 006e7f92
 * Naming: address-based
 */


bool FUN_006e7f92(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = thunk_FUN_00494ed3(param_1);
  iVar2 = (**(code **)(*in_ECX + 0xc))(uVar1,param_1);
  thunk_FUN_00494f3a(uVar1);
  return iVar2 == param_1;
}


