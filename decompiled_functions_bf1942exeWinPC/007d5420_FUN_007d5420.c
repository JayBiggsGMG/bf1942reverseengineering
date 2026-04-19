// Function: FUN_007d5420
// Address: 007d5420


void __thiscall FUN_007d5420(int param_1,float *param_2)

{
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * *param_2;
  *(float *)(param_1 + 0x2c) = param_2[1] * *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = param_2[2] * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = param_2[3] * *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * *param_2;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * param_2[1];
  *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) * param_2[2];
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) * param_2[3];
  *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * *param_2;
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * param_2[1];
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * param_2[2];
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) * param_2[3];
  *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * *param_2;
  *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x80) * param_2[1];
  *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x84) * param_2[2];
  *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x88) * param_2[3];
  return;
}


