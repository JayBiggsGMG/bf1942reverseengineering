// Function: FUN_007d7450
// Address: 007d7450


float10 __thiscall FUN_007d7450(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0x34)) {
    return ((float10)*(float *)(param_1 + 0x3c) /
           ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x38))) *
           (float10)*param_2;
  }
  return ((float10)*(float *)(param_1 + 0x3c) /
         ((float10)*(float *)(param_1 + 0x38) - (float10)*(float *)(param_1 + 0x34))) *
         (float10)*param_2;
}


