// Function: FUN_00752180
// Address: 00752180


undefined4 * __thiscall FUN_00752180(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00937044;
  FUN_0045bb60(param_1[2]);
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_007a7e90();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


