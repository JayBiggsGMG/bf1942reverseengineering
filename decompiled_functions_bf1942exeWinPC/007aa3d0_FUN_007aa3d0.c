// Function: FUN_007aa3d0
// Address: 007aa3d0


undefined4 * __thiscall FUN_007aa3d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093a9e8;
  param_1[6] = &PTR_LAB_0093a9ac;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))(1);
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 8))(1);
  }
  *param_1 = &PTR_LAB_0093a974;
  param_1[6] = &PTR_LAB_0093a938;
  FUN_007b6670();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0xc0);
  }
  return param_1;
}


