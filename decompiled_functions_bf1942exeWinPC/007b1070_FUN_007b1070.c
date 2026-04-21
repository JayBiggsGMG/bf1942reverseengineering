// Function: FUN_007b1070
// Address: 007b1070


undefined4 * __thiscall
FUN_007b1070(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[3] = param_3;
  param_1[1] = 0;
  param_1[2] = param_2;
  *param_1 = &PTR_LAB_0093b828;
  FUN_007bb660();
  param_1[0x25] = param_5;
  param_1[0x24] = param_4;
  return param_1;
}


