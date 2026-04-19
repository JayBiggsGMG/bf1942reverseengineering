// Function: FUN_007a3720
// Address: 007a3720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a3720(uint *param_1,int param_2,double param_3)

{
  float10 fVar1;
  
  if ((uint)*(byte *)(param_2 + 4) == *param_1) {
    fVar1 = (float10)(**(code **)(**(int **)(param_2 + 0x2c) + 4))
                               ((float)((float10)param_3 - (float10)*(double *)(param_1 + 4)));
    return fVar1;
  }
  return (float10)_DAT_008c53c8;
}


