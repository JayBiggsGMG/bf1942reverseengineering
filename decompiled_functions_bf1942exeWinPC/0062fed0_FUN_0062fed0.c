// Function: FUN_0062fed0
// Address: 0062fed0


undefined4 * __thiscall FUN_0062fed0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00916b18;
  param_1[1] = &PTR_LAB_00916ae8;
  if (param_1[0xb] != 0) {
    FUN_0045bb60(param_1[0xb]);
    param_1[0xb] = 0;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[6] != 0) {
    FUN_0045bb60(param_1[6]);
    param_1[6] = 0;
  }
  param_1[5] = 0;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


