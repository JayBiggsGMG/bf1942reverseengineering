// Function: FUN_00539810
// Address: 00539810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00539810(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x538) == -0x40800000) {
    return (float10)_DAT_008c41e8;
  }
  return (float10)*(float *)(param_1 + 0x264) -
         (float10)*(float *)(*(int *)(param_1 + 0x4c) + 0x538);
}


