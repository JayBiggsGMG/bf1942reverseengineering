// Function: FUN_0050a1c0
// Address: 0050a1c0


undefined4 * __thiscall FUN_0050a1c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008eb878;
  param_1[0x1b] = &PTR_LAB_008eb868;
  if (param_1[0x51] != 0) {
    FUN_00567c20();
    (**(code **)(*(int *)param_1[0x51] + 0x28))(0x1000,0);
  }
  FUN_00536f70();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_00990254 + 0x18))(param_1);
  }
  return param_1;
}


