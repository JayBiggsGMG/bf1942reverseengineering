// Function: FUN_00563bb0
// Address: 00563bb0


void __thiscall FUN_00563bb0(int param_1,int *param_2)

{
  float10 fVar1;
  
  *(int **)(param_1 + 8) = param_2;
  if (param_2 != (int *)0x0) {
    fVar1 = (float10)(**(code **)(*param_2 + 0x28))();
    *(float *)(param_1 + 0x10) = (float)fVar1;
  }
  return;
}


