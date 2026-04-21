// Function: FUN_007a8430
// Address: 007a8430


undefined4 * __thiscall FUN_007a8430(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093a4ec;
  param_1[6] = &PTR_LAB_0093a4b0;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))(1);
  }
  FUN_007b6670();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x78);
  }
  return param_1;
}


