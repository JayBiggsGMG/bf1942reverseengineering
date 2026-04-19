// Function: FUN_007af040
// Address: 007af040


undefined4 * __thiscall
FUN_007af040(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_007ce2c0(param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_LAB_0093b460;
  param_1[0xe] = *param_2;
  param_1[0xf] = param_2[1];
  param_1[0x10] = param_2[2];
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


