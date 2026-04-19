// Function: FUN_0056c450
// Address: 0056c450


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056c450(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar4 = param_1[1];
    iVar5 = *param_1;
    fVar9 = *(float *)(iVar4 + 0xc) - *(float *)(iVar5 + 0xc);
    pfVar1 = (float *)(iVar5 + 0xc);
    pfVar2 = (float *)(param_1 + 3);
    fVar10 = *(float *)(iVar4 + 0x10) - *(float *)(iVar5 + 0x10);
    fVar11 = *(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14);
    fVar12 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
    fVar13 = *(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18);
    fVar6 = *pfVar2;
    fVar7 = (float)param_1[4];
    fVar8 = (float)param_1[5];
    fVar3 = (float)param_1[6];
    if (fVar13 * fVar13 <= fVar12) {
      if (_DAT_009a1d00 <= fVar12) {
        fVar13 = fVar13 / SQRT(fVar12);
        fVar10 = (*(float *)(iVar4 + 0x10) + *(float *)(iVar5 + 0x10) + fVar10 * fVar13) *
                 _DAT_008c4220;
        fVar11 = (*(float *)(iVar4 + 0x14) + *(float *)(iVar5 + 0x14) + fVar11 * fVar13) *
                 _DAT_008c4220;
        *pfVar2 = (*(float *)(iVar4 + 0xc) + *pfVar1 + fVar9 * fVar13) * _DAT_008c4220;
        param_1[5] = (int)fVar11;
        param_1[4] = (int)fVar10;
        param_1[6] = (int)((*(float *)(*param_1 + 0x18) + *(float *)(param_1[1] + 0x18) +
                           SQRT(fVar12)) * _DAT_008c4220);
      }
      else {
        *pfVar2 = *pfVar1;
        param_1[4] = *(int *)(iVar5 + 0x10);
        param_1[5] = *(int *)(iVar5 + 0x14);
        fVar9 = *(float *)(iVar5 + 0x18);
        if (*(float *)(iVar5 + 0x18) <= *(float *)(param_1[1] + 0x18)) {
          fVar9 = *(float *)(param_1[1] + 0x18);
        }
        param_1[6] = (int)fVar9;
      }
    }
    else if (_DAT_008c41ac <= fVar13) {
      *pfVar2 = *(float *)(iVar4 + 0xc);
      param_1[4] = *(int *)(iVar4 + 0x10);
      param_1[5] = *(int *)(iVar4 + 0x14);
      param_1[6] = *(int *)(param_1[1] + 0x18);
    }
    else {
      *pfVar2 = *pfVar1;
      param_1[4] = *(int *)(iVar5 + 0x10);
      param_1[5] = *(int *)(iVar5 + 0x14);
      param_1[6] = *(int *)(iVar5 + 0x18);
    }
    if ((((fVar3 == (float)param_1[6]) && (fVar6 == *pfVar2)) && (fVar7 == (float)param_1[4])) &&
       (fVar8 == (float)param_1[5])) break;
    param_1 = (int *)param_1[2];
  }
  return;
}


