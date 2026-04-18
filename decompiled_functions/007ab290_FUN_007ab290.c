// Function: FUN_007ab290
// Address: 007ab290


void __thiscall
FUN_007ab290(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[8] = param_4;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[9] = param_5;
  *param_1 = &PTR_LAB_0093ab70;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 **)(param_3 + 4) = param_1;
  if (param_1[8] != 0) {
    *(undefined4 **)(param_1[8] + 4) = param_1;
  }
  *(undefined4 **)(param_1[9] + 4) = param_1;
  param_1[4] = param_8;
  param_1[2] = param_6;
  param_1[3] = param_7;
  return;
}


