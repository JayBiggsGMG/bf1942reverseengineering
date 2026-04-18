// Function: FUN_007a31c0
// Address: 007a31c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_007a31c0(int param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x24))(DAT_008dcc10,DAT_008dcc10);
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))();
  iVar1 = *(int *)(param_1 + 0x14);
  fVar4 = SQRT((float10)pfVar3[2] * (float10)pfVar3[2] +
               (float10)pfVar3[1] * (float10)pfVar3[1] + (float10)*pfVar3 * (float10)*pfVar3);
  if ((float10)*(float *)(iVar1 + 8) <= fVar4) {
    return (float10)*(float *)(iVar1 + 0x1c);
  }
  fVar4 = fVar4 / (float10)*(float *)(iVar1 + 8);
  return (float10)*(float *)(iVar1 + 0x1c) * fVar4 +
         ((float10)_DAT_008c53c8 - fVar4) * (float10)*(float *)(iVar1 + 0x20);
}


