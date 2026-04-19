// Function: FUN_00802950
// Address: 00802950


void __thiscall FUN_00802950(int param_1,int param_2)

{
  float10 fVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4) != 0) {
    FUN_00803810(SQRT(*(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) +
                      *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4) +
                      *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xb0)));
    FUN_00803820(SQRT(*(float *)(param_1 + 0xa8) * *(float *)(param_1 + 0xa8) +
                      *(float *)(param_1 + 0xa4) * *(float *)(param_1 + 0xa4) +
                      *(float *)(param_1 + 0xa0) * *(float *)(param_1 + 0xa0)));
    fVar1 = (float10)FUN_008028c0(param_2);
    FUN_00803830((float)fVar1);
    FUN_00803840(*(undefined4 *)(param_1 + 0x8c));
    FUN_00803850(*(undefined4 *)(param_1 + 0x84));
    FUN_00803860(*(undefined4 *)(param_1 + 0x88));
  }
  return;
}


