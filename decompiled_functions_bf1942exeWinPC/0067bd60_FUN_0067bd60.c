// Function: FUN_0067bd60
// Address: 0067bd60


undefined4 * __thiscall
FUN_0067bd60(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 *param_10)

{
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[3] = param_8;
  param_1[4] = param_9;
  param_1[5] = param_6;
  *param_1 = &PTR_LAB_0091bcd0;
  param_1[6] = *param_10;
  param_1[7] = param_10[1];
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_5;
  param_1[0xb] = param_3;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  param_1[0xc] = param_4;
  FUN_0067b860(param_1 + 6);
  return param_1;
}


