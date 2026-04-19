// Function: FUN_007ea640
// Address: 007ea640


void __thiscall FUN_007ea640(int param_1,float param_2)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x1c) + 0x5c))(param_2);
    *(float *)(param_1 + 0xc) =
         (float)((fVar1 - (float10)*(float *)(param_1 + 0x10)) * (float10)param_2);
  }
  return;
}


