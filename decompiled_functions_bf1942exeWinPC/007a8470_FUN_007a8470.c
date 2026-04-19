// Function: FUN_007a8470
// Address: 007a8470


undefined4 * __thiscall
FUN_007a8470(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10)

{
  FUN_007b6740();
  *param_1 = &PTR_LAB_0093a4ec;
  param_1[6] = &PTR_LAB_0093a4b0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = param_10;
  param_1[4] = param_9;
  param_1[0xf] = *param_3;
  param_1[0x10] = param_3[1];
  param_1[0x11] = param_3[2];
  param_1[0x12] = param_4;
  param_1[0x13] = param_5;
  param_1[0x14] = param_6;
  *(undefined4 **)(param_6 + 4) = param_1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_0074f6a0();
  param_1[2] = param_7;
  param_1[3] = param_8;
  return param_1;
}


