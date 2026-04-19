// Function: FUN_00462ca0
// Address: 00462ca0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00462ca0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  pfVar5 = param_2;
  fVar1 = param_3[3] * param_2[3] +
          *param_2 * *param_3 + param_3[1] * param_2[1] + param_3[2] * param_2[2];
  if (fVar1 < _DAT_008c41ac) {
    if (fVar1 + _DAT_008c53c8 <= (float)_DAT_008d5c08) {
      param_2 = (float *)(_DAT_008c53c8 - param_4);
      fVar6 = (float10)param_4;
    }
    else {
      fVar6 = (float10)FUN_0045f1c0(-fVar1);
      fVar1 = (float)fVar6;
      fVar7 = (float10)FUN_00467760(fVar1);
      fVar8 = (float10)_DAT_008c53c8;
      fVar6 = (float10)FUN_00467760((_DAT_008c53c8 - param_4) * fVar1);
      param_2 = (float *)(float)(fVar6 * (float10)(float)(fVar8 / fVar7));
      fVar6 = (float10)FUN_00467760(fVar1 * param_4);
      fVar6 = fVar6 * (float10)(float)(fVar8 / fVar7);
    }
    param_1[3] = (float)((float10)(float)param_2 * (float10)pfVar5[3] - fVar6 * (float10)param_3[3])
    ;
    fVar6 = -fVar6;
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    fVar3 = pfVar5[1];
    fVar4 = pfVar5[2];
    *param_1 = (float)((float10)(float)param_2 * (float10)*pfVar5 + fVar6 * (float10)*param_3);
    param_1[1] = (float)param_2 * fVar3 + (float)(fVar6 * (float10)fVar1);
    param_1[2] = (float)param_2 * fVar4 + (float)(fVar6 * (float10)fVar2);
    return;
  }
  if (_DAT_008c53c8 - fVar1 <= (float)_DAT_008d5c08) {
    param_2 = (float *)(_DAT_008c53c8 - param_4);
    fVar6 = (float10)param_4;
  }
  else {
    fVar6 = (float10)FUN_0045f1c0(fVar1);
    fVar1 = (float)fVar6;
    fVar7 = (float10)FUN_00467760(fVar1);
    fVar8 = (float10)_DAT_008c53c8;
    fVar6 = (float10)FUN_00467760((_DAT_008c53c8 - param_4) * fVar1);
    param_2 = (float *)(float)(fVar6 * (float10)(float)(fVar8 / fVar7));
    fVar6 = (float10)FUN_00467760(fVar1 * param_4);
    fVar6 = fVar6 * (float10)(float)(fVar8 / fVar7);
  }
  param_1[3] = (float)((float10)(float)param_2 * (float10)pfVar5[3] + fVar6 * (float10)param_3[3]);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  *param_1 = (float)((float10)(float)param_2 * (float10)*pfVar5 + fVar6 * (float10)*param_3);
  param_1[1] = (float)param_2 * fVar3 + (float)(fVar6 * (float10)fVar1);
  param_1[2] = (float)param_2 * fVar4 + (float)(fVar6 * (float10)fVar2);
  return;
}


