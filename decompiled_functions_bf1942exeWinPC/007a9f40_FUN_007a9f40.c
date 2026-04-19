// Function: FUN_007a9f40
// Address: 007a9f40


undefined4 * __thiscall FUN_007a9f40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093a8b4;
  param_1[6] = &PTR_LAB_0093a878;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))(1);
  }
  FUN_007b6670();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0xa8);
  }
  return param_1;
}


