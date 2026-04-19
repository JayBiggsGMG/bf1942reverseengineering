// Function: FUN_007ea990
// Address: 007ea990


void __thiscall FUN_007ea990(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0xc) + *param_2;
  if (*(float *)(param_1 + 0x14) < *(float *)(param_1 + 0x10)) {
    param_2[2] = (*(float *)(param_1 + 0x18) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x14))) * param_2[2];
    param_2[3] = param_2[3];
    return;
  }
  param_2[2] = (*(float *)(param_1 + 0x18) /
               (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10))) * param_2[2];
  param_2[3] = param_2[3];
  return;
}


