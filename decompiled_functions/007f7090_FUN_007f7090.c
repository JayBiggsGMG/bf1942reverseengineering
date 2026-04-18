// Function: FUN_007f7090
// Address: 007f7090


undefined4 * __thiscall FUN_007f7090(undefined4 *param_1,int param_2,undefined1 param_3)

{
  FUN_007f5ef0(0);
  *param_1 = &PTR_FUN_00946f98;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  if (param_2 != 0) {
    *(undefined4 **)(param_2 + 4) = param_1;
  }
  return param_1;
}


