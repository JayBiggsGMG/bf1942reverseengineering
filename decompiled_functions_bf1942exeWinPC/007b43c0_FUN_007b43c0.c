// Function: FUN_007b43c0
// Address: 007b43c0


void FUN_007b43c0(int param_1,int param_2,float *param_3,float param_4,undefined4 param_5)

{
  FUN_007b4050(param_1,param_2,
               (*(float *)(param_1 + 0xb8 + param_2 * 0x18) * param_3[5] +
               *(float *)(param_1 + 0xb4 + param_2 * 0x18) * param_3[4] +
               *(float *)(param_1 + 0xb0 + param_2 * 0x18) * param_3[3] +
               *(float *)(param_1 + 0xac + param_2 * 0x18) * param_3[2] +
               *(float *)(param_1 + (param_2 * 3 + 0x15) * 8) * param_3[1] +
               *(float *)(param_1 + 0xa4 + param_2 * 0x18) * *param_3) * param_4,param_5);
  return;
}


