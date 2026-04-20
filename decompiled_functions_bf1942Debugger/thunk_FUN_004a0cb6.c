/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0cb6
 * Entry: 00407f8b
 * Naming: address-based
 */


void thunk_FUN_004a0cb6(float *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *in_ECX;
  uint uVar6;
  float10 fVar7;
  
  pfVar5 = param_1;
  fVar2 = param_1[5] + *param_1 + param_1[10];
  if (fVar2 <= 0.0) {
    pfVar1 = param_1 + 5;
    fVar2 = *param_1;
    param_1 = (float *)(uint)(fVar2 < *pfVar1);
    uVar6 = (uint)(fVar2 < *pfVar1);
    if (pfVar5[uVar6 * 5] < pfVar5[10]) {
      param_1 = (float *)0x2;
      uVar6 = 2;
    }
    iVar3 = *(int *)(&DAT_00bfbda4 + uVar6 * 4);
    iVar4 = *(int *)(&DAT_00bfbda4 + iVar3 * 4);
    fVar7 = (float10)thunk_FUN_004273e3((pfVar5[uVar6 * 5] - (pfVar5[iVar4 * 5] + pfVar5[iVar3 * 5])
                                        ) + 1.0);
    in_ECX[(int)param_1] = (float)((float10)0.5 * fVar7);
    fVar7 = (float10)0.5 / fVar7;
    in_ECX[3] = (float)(((float10)pfVar5[iVar3 + iVar4 * 4] - (float10)pfVar5[iVar4 + iVar3 * 4]) *
                       fVar7);
    in_ECX[iVar3] =
         (float)(((float10)pfVar5[(int)param_1 + iVar3 * 4] +
                 (float10)pfVar5[iVar3 + (int)param_1 * 4]) * fVar7);
    in_ECX[iVar4] =
         (float)(((float10)pfVar5[(int)param_1 + iVar4 * 4] +
                 (float10)pfVar5[(int)param_1 * 4 + iVar4]) * fVar7);
  }
  else {
    fVar7 = (float10)thunk_FUN_004273e3(fVar2 + 1.0);
    in_ECX[3] = (float)((float10)0.5 * fVar7);
    fVar7 = (float10)0.5 / fVar7;
    *in_ECX = (float)(((float10)param_1[9] - (float10)param_1[6]) * fVar7);
    in_ECX[1] = (float)(((float10)param_1[2] - (float10)param_1[8]) * fVar7);
    in_ECX[2] = (float)(((float10)param_1[4] - (float10)param_1[1]) * fVar7);
  }
  return;
}


