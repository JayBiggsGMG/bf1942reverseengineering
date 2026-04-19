// Function: FUN_005b75a0
// Address: 005b75a0


undefined4 * __thiscall
FUN_005b75a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  FUN_005b70e0(param_5 + 1);
  *(undefined1 *)(param_1 + 7) = param_6;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return param_1;
}


