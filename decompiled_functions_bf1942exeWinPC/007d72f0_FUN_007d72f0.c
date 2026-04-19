// Function: FUN_007d72f0
// Address: 007d72f0


void __thiscall FUN_007d72f0(int param_1,float param_2)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x5c))(param_2);
    *(float *)(param_1 + 0x30) =
         (float)((fVar1 - (float10)*(float *)(param_1 + 0x34)) * (float10)param_2);
  }
  return;
}


