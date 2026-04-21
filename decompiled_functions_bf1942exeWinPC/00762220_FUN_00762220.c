// Function: FUN_00762220
// Address: 00762220


undefined4 * __thiscall FUN_00762220(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_009378a4;
  if (param_1[5] != 0) {
    FUN_0045bb60(param_1[5]);
  }
  *param_1 = &PTR_LAB_00937700;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x18);
  }
  return param_1;
}


