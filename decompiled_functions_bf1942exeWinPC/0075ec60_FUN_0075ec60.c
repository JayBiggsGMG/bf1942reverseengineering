// Function: FUN_0075ec60
// Address: 0075ec60


undefined4 * __thiscall FUN_0075ec60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_00937704;
  param_1[2] = param_2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[4] = uVar2;
  return param_1;
}


