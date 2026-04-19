// Function: FUN_007ade20
// Address: 007ade20


void __thiscall
FUN_007ade20(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[8] = param_3;
  param_1[9] = param_4;
  *(undefined1 *)(param_1 + 0xb) = param_6;
  param_1[4] = param_5;
  param_1[6] = param_2;
  *param_1 = &PTR_LAB_0093b038;
  param_1[10] = 0;
  *(undefined4 **)(param_2 + 4) = param_1;
  if (param_1[8] != 0) {
    *(undefined4 **)(param_1[8] + 4) = param_1;
  }
  if (param_1[9] != 0) {
    *(undefined4 **)(param_1[9] + 4) = param_1;
  }
  return;
}


