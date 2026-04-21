// Function: FUN_007ab3b0
// Address: 007ab3b0


void __thiscall
FUN_007ab3b0(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *(undefined1 *)(param_1 + 6) = param_2;
  *(undefined1 *)((int)param_1 + 0x19) = param_3;
  *(undefined1 *)((int)param_1 + 0x1a) = param_4;
  *param_1 = &PTR_LAB_0093abb4;
  param_1[7] = 0;
  param_1[4] = param_5;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


