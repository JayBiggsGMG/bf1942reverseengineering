// Function: FUN_006d2430
// Address: 006d2430


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006d2430(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x2ac);
  *(float *)(param_1 + 0x2ac) = param_2;
  if (_DAT_008d8f34 < param_2 - *(float *)(param_1 + 0x2b0)) {
    *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + -1;
  }
  if (*(int *)(param_1 + 0x2a8) < 1) {
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  return;
}


