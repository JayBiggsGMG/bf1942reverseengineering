// Function: FUN_007d59e0
// Address: 007d59e0


void __thiscall
FUN_007d59e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x14) + 0x5c))(param_2);
    *(float *)(param_1 + 0x10) = (float)fVar1;
  }
  FUN_007d5420(param_1 + 4);
  FUN_007ed890(param_2,param_3,param_4,param_5);
  return;
}


