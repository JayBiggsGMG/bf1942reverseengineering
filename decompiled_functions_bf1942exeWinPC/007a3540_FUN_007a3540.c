// Function: FUN_007a3540
// Address: 007a3540


void __thiscall
FUN_007a3540(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = &PTR_LAB_00939c18;
  *(undefined4 **)(param_3 + 4) = param_1;
  *(undefined4 **)(param_1[8] + 4) = param_1;
  param_1[4] = param_7;
  param_1[2] = param_5;
  param_1[3] = param_6;
  return;
}


