// Function: FUN_0074fa90
// Address: 0074fa90


undefined4 * __thiscall FUN_0074fa90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00936af8;
  if (param_1[0x1e] != 0) {
    FUN_0045bb60(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_007a4a00();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x8c);
  }
  return param_1;
}


