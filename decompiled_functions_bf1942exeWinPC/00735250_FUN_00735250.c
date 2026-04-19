// Function: FUN_00735250
// Address: 00735250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00735250(int param_1,int param_2)

{
  return ((float10)*(float *)(param_1 + 0x48 + param_2 * 4) +
          (float10)*(float *)(param_1 + 0xb4 + param_2 * 4) +
         (float10)*(float *)(param_1 + 0x120 + param_2 * 4)) * (float10)_DAT_008dbe40;
}


