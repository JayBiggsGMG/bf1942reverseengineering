// Function: FUN_007ab8f0
// Address: 007ab8f0


void __thiscall
FUN_007ab8f0(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[8] = param_3;
  *(undefined1 *)((int)param_1 + 0x26) = param_4;
  param_1[6] = param_2;
  *param_1 = &PTR_LAB_0093ac58;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  param_1[4] = param_5;
  *(undefined4 **)(param_2 + 4) = param_1;
  *(undefined4 **)(param_1[8] + 4) = param_1;
  return;
}


