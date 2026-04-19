// Function: FUN_007dc420
// Address: 007dc420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007dc420(int param_1,undefined4 param_2,float param_3,float param_4)

{
  float10 fVar1;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(param_2);
    return ((float10)param_3 / (float10)param_4) * fVar1;
  }
  return (float10)_DAT_008c41ac;
}


