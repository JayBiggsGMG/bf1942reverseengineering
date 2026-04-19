// Function: FUN_007dae70
// Address: 007dae70


undefined4 __thiscall FUN_007dae70(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x5c))(param_2);
    *(float *)(param_1 + 0x28) = (float)fVar1;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x44) + 0x5c))(param_2);
    *(float *)(param_1 + 0x2c) = (float)fVar1;
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x48) + 0x5c))(param_2);
    *(float *)(param_1 + 0x30) = (float)fVar1;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x4c) + 0x5c))(param_2);
    *(float *)(param_1 + 0x34) = (float)fVar1;
  }
  return 1;
}


