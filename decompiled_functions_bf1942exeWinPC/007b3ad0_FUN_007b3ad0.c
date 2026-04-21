// Function: FUN_007b3ad0
// Address: 007b3ad0


undefined4 * __thiscall
FUN_007b3ad0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_007ce0f0(param_3,param_4);
  *param_1 = &PTR_LAB_0093bd60;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


