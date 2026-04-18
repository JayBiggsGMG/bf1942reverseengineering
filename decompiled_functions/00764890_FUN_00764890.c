// Function: FUN_00764890
// Address: 00764890


undefined4 * __thiscall FUN_00764890(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00937954;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  *param_1 = &PTR_LAB_00937700;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x10);
  }
  return param_1;
}


