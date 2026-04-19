// Function: FUN_007add90
// Address: 007add90


undefined4 * __thiscall
FUN_007add90(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_007ce0f0(param_7,param_8);
  param_1[9] = param_5;
  param_1[8] = param_2;
  param_1[10] = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = param_4;
  *param_1 = &PTR_LAB_0093affc;
  *(undefined1 *)(param_1 + 0xb) = param_3;
  param_1[0xc] = 0xffffffff;
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


