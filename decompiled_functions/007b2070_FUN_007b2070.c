// Function: FUN_007b2070
// Address: 007b2070


void __thiscall FUN_007b2070(undefined4 *param_1,int param_2,undefined1 param_3)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_FUN_0093b988;
  param_1[6] = param_2;
  *(undefined1 *)(param_1 + 7) = param_3;
  if (param_2 != 0) {
    *(undefined4 **)(param_2 + 4) = param_1;
  }
  return;
}


