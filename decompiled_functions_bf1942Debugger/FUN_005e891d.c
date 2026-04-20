/*
 * Program: BF1942_r.exe
 * Function: FUN_005e891d
 * Entry: 005e891d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e891d(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar12 = param_1[1];
    iVar6 = *param_1;
    pfVar1 = (float *)(iVar6 + 0xc);
    fVar8 = *(float *)(iVar12 + 0xc) - *pfVar1;
    fVar10 = *(float *)(iVar12 + 0x10) - *(float *)(iVar6 + 0x10);
    fVar7 = (float)param_1[6];
    fVar9 = *(float *)(iVar12 + 0x14) - *(float *)(iVar6 + 0x14);
    fVar2 = fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9;
    fVar3 = *(float *)(iVar12 + 0x18) - *(float *)(iVar6 + 0x18);
    if (fVar3 * fVar3 <= fVar2) {
      if (_DAT_00c4cc20 <= fVar2) {
        fVar13 = (float10)thunk_FUN_004273e3(fVar2);
        iVar12 = *param_1;
        fVar14 = (float10)fVar3 / fVar13;
        iVar6 = param_1[1];
        fVar2 = *(float *)(iVar12 + 0x10);
        fVar3 = *(float *)(iVar6 + 0x10);
        fVar4 = *(float *)(iVar12 + 0x14);
        fVar5 = *(float *)(iVar6 + 0x14);
        fVar15 = (float10)0.5;
        param_1[3] = (int)(float)((float10)(float)((float10)*(float *)(iVar6 + 0xc) +
                                                   (float10)*(float *)(iVar12 + 0xc) +
                                                  (float10)fVar8 * fVar14) * fVar15);
        param_1[5] = (int)(float)((float10)(fVar4 + fVar5 + (float)((float10)fVar9 * fVar14)) *
                                 fVar15);
        param_1[4] = (int)(float)((float10)(fVar2 + fVar3 + (float)((float10)fVar10 * fVar14)) *
                                 fVar15);
        param_1[6] = (int)(float)(((float10)*(float *)(*param_1 + 0x18) +
                                   (float10)*(float *)(param_1[1] + 0x18) + fVar13) * fVar15);
      }
      else {
        param_1[3] = (int)*pfVar1;
        param_1[4] = *(int *)(iVar6 + 0x10);
        param_1[5] = *(int *)(iVar6 + 0x14);
        fVar13 = (float10)FUN_004ef93d(*(undefined4 *)(param_1[1] + 0x18),
                                       *(undefined4 *)(iVar6 + 0x18));
        param_1[6] = (int)(float)fVar13;
      }
    }
    else {
      if (0.0 <= fVar3) {
        param_1[3] = (int)*(float *)(iVar12 + 0xc);
        param_1[4] = *(int *)(iVar12 + 0x10);
        param_1[5] = *(int *)(iVar12 + 0x14);
        iVar12 = *(int *)(param_1[1] + 0x18);
      }
      else {
        param_1[3] = (int)*pfVar1;
        param_1[4] = *(int *)(iVar6 + 0x10);
        param_1[5] = *(int *)(iVar6 + 0x14);
        iVar12 = *(int *)(iVar6 + 0x18);
      }
      param_1[6] = iVar12;
    }
    if ((fVar7 == (float)param_1[6]) && (cVar11 = thunk_FUN_0046e1a8(param_1 + 3), cVar11 != '\0'))
    break;
    param_1 = (int *)param_1[2];
  }
  return;
}


