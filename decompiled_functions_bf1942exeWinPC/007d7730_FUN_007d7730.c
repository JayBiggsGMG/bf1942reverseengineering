// Function: FUN_007d7730
// Address: 007d7730


void __thiscall FUN_007d7730(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x30) + *param_2;
  if (*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0x34)) {
    param_2[2] = (*(float *)(param_1 + 0x3c) /
                 (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x38))) * param_2[2];
    param_2[3] = param_2[3];
    return;
  }
  param_2[2] = (*(float *)(param_1 + 0x3c) /
               (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x34))) * param_2[2];
  param_2[3] = param_2[3];
  return;
}


