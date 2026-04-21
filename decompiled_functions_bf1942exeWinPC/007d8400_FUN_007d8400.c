// Function: FUN_007d8400
// Address: 007d8400


undefined4 __thiscall
FUN_007d8400(int param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(param_2);
    *(float *)(param_1 + 0x18) =
         (float)((float10)*(float *)(param_1 + 0x18) -
                fVar1 * (float10)*(float *)(param_1 + 0xc) * (float10)param_4);
    return 1;
  }
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - param_5 * *(float *)(param_1 + 0xc);
  return 1;
}


