// Function: FUN_007b0fc0
// Address: 007b0fc0


undefined4 * __thiscall FUN_007b0fc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[3] = param_3;
  param_1[1] = 0;
  param_1[2] = param_2;
  *param_1 = &PTR_LAB_0093b7f8;
  FUN_0056ca90();
  *(undefined1 *)(param_1 + 0x79) = 1;
  return param_1;
}


