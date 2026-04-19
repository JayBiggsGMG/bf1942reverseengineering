// Function: FUN_007ea600
// Address: 007ea600


float10 __thiscall FUN_007ea600(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 0x14) < *(float *)(param_1 + 0x10)) {
    return ((float10)*(float *)(param_1 + 0x18) /
           ((float10)*(float *)(param_1 + 0x10) - (float10)*(float *)(param_1 + 0x14))) *
           (float10)*param_2;
  }
  return ((float10)*(float *)(param_1 + 0x18) /
         ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10))) *
         (float10)*param_2;
}


