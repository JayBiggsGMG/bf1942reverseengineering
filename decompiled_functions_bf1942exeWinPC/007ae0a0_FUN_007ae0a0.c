// Function: FUN_007ae0a0
// Address: 007ae0a0


undefined4 * __thiscall
FUN_007ae0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_007ce220(param_4,param_5,param_6,param_7,param_8);
  param_1[0xf] = param_3;
  *param_1 = &PTR_LAB_0093b0f0;
  param_1[0xe] = param_2;
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


