// Function: FUN_007adca0
// Address: 007adca0


void __thiscall FUN_007adca0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[4] = param_3;
  *param_1 = &PTR_LAB_0093afc0;
  param_1[6] = param_2;
  *(undefined4 **)(param_2 + 4) = param_1;
  return;
}


