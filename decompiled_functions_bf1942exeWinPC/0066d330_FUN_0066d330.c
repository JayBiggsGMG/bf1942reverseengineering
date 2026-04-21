// Function: FUN_0066d330
// Address: 0066d330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0066d330(int param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  
  pfVar1 = *(float **)(param_1 + 4);
  if (pfVar1 == (float *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - (int)pfVar1 >> 2;
  }
  fVar3 = (float10)_DAT_008c41ac;
  if (uVar2 < 2) {
    if (uVar2 == 1) {
      fVar3 = (float10)*pfVar1;
    }
  }
  else {
    fVar3 = (float10)pfVar1[uVar2 - 1];
    for (uVar2 = uVar2 - 2;
        (pfVar1 != (float *)0x0 && (uVar2 < (uint)(*(int *)(param_1 + 8) - (int)pfVar1 >> 2)));
        uVar2 = uVar2 - 1) {
      fVar3 = fVar3 * (float10)param_2 + (float10)pfVar1[uVar2];
    }
  }
  return fVar3;
}


