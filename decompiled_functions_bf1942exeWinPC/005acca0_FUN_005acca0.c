// Function: FUN_005acca0
// Address: 005acca0


void __thiscall FUN_005acca0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = *param_3;
  param_1[4] = param_3[1];
  param_1[5] = param_3[2];
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


