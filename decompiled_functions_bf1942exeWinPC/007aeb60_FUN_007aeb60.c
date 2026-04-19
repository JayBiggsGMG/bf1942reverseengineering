// Function: FUN_007aeb60
// Address: 007aeb60


undefined4 * __thiscall FUN_007aeb60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093b330;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))(1);
  }
  FUN_007ce120();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x48);
  }
  return param_1;
}


