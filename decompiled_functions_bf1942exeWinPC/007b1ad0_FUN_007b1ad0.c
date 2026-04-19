// Function: FUN_007b1ad0
// Address: 007b1ad0


void __thiscall FUN_007b1ad0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[8] = param_3;
  param_1[4] = param_2;
  *param_1 = &PTR_LAB_0093b8f4;
  param_1[6] = param_4;
  if (param_4 != 0) {
    *(undefined4 **)(param_4 + 4) = param_1;
  }
  return;
}


