// Function: FUN_007b1c70
// Address: 007b1c70


undefined4 * __thiscall
FUN_007b1c70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00937818;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_0093b950;
  FUN_007bb660();
  param_1[0x26] = param_2;
  param_1[0x27] = param_3;
  param_1[0x29] = param_5;
  param_1[0x28] = param_4;
  *(undefined1 *)(param_1 + 0x2a) = param_6;
  return param_1;
}


