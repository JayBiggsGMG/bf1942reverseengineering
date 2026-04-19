// Function: FUN_007af860
// Address: 007af860


undefined4 * __thiscall
FUN_007af860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  FUN_007ce360(param_9,param_10);
  param_1[0x4f] = param_2;
  param_1[0x4e] = param_3;
  *param_1 = &PTR_LAB_0093b584;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x67) = 0;
  param_1[6] = *param_4;
  param_1[7] = param_4[1];
  param_1[8] = param_4[2];
  param_1[0x25] = param_5;
  *(undefined4 **)(param_5 + 4) = param_1;
  param_1[4] = param_8;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[2] = param_6;
  param_1[3] = param_7;
  param_1[0x24] = 0xcf9502f9;
  return param_1;
}


