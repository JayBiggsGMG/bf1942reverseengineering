// Function: FUN_007aeba0
// Address: 007aeba0


void __thiscall FUN_007aeba0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[7] = param_3;
  param_1[6] = param_2;
  *param_1 = &PTR_LAB_0093b34c;
  *(undefined4 **)(param_2 + 4) = param_1;
  *(undefined4 **)(param_1[7] + 4) = param_1;
  param_1[4] = param_4;
  return;
}


