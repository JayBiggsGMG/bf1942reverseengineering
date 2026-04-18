// Function: FUN_007bf430
// Address: 007bf430


void __fastcall FUN_007bf430(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  iVar2 = (int)param_3 - (int)param_1 >> 2;
  if (iVar2 < 0x29) {
    if (*param_2 < *param_1) {
      fVar1 = *param_2;
      *param_2 = *param_1;
      *param_1 = fVar1;
    }
    if (*param_3 < *param_2) {
      fVar1 = *param_3;
      *param_3 = *param_2;
      *param_2 = fVar1;
    }
    if (*param_2 < *param_1) {
      fVar1 = *param_2;
      *param_2 = *param_1;
      *param_1 = fVar1;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    if (param_1[iVar2] < *param_1) {
      fVar1 = param_1[iVar2];
      param_1[iVar2] = *param_1;
      *param_1 = fVar1;
    }
    if (param_1[iVar2 * 2] < param_1[iVar2]) {
      fVar1 = param_1[iVar2 * 2];
      param_1[iVar2 * 2] = param_1[iVar2];
      param_1[iVar2] = fVar1;
    }
    if (param_1[iVar2] < *param_1) {
      fVar1 = param_1[iVar2];
      param_1[iVar2] = *param_1;
      *param_1 = fVar1;
    }
    pfVar3 = param_2 + -iVar2;
    if (*param_2 < *pfVar3) {
      fVar1 = *param_2;
      *param_2 = *pfVar3;
      *pfVar3 = fVar1;
    }
    if (param_2[iVar2] < *param_2) {
      fVar1 = param_2[iVar2];
      param_2[iVar2] = *param_2;
      *param_2 = fVar1;
    }
    if (*param_2 < *pfVar3) {
      fVar1 = *param_2;
      *param_2 = *pfVar3;
      *pfVar3 = fVar1;
    }
    pfVar4 = param_3 + -iVar2;
    pfVar3 = param_3 + iVar2 * -2;
    if (*pfVar4 < *pfVar3) {
      fVar1 = *pfVar4;
      *pfVar4 = *pfVar3;
      *pfVar3 = fVar1;
    }
    if (*param_3 < *pfVar4) {
      fVar1 = *param_3;
      *param_3 = *pfVar4;
      *pfVar4 = fVar1;
    }
    if (*pfVar4 < *pfVar3) {
      fVar1 = *pfVar4;
      *pfVar4 = *pfVar3;
      *pfVar3 = fVar1;
    }
    if (*param_2 < param_1[iVar2]) {
      fVar1 = *param_2;
      *param_2 = param_1[iVar2];
      param_1[iVar2] = fVar1;
    }
    if (*pfVar4 < *param_2) {
      fVar1 = *pfVar4;
      *pfVar4 = *param_2;
      *param_2 = fVar1;
    }
    if (*param_2 < param_1[iVar2]) {
      fVar1 = *param_2;
      *param_2 = param_1[iVar2];
      param_1[iVar2] = fVar1;
      return;
    }
  }
  return;
}


