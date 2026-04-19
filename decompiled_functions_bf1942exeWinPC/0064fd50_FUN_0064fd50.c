// Function: FUN_0064fd50
// Address: 0064fd50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0064fd50(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  
  fVar2 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar6 = param_2[2] - param_1[2];
  fVar1 = *param_4 - *param_3;
  fVar7 = param_4[1] - param_3[1];
  fVar8 = param_4[2] - param_3[2];
  fVar9 = *param_1 - *param_3;
  fVar10 = param_1[1] - param_3[1];
  fVar11 = param_1[2] - param_3[2];
  fVar4 = fVar5 * fVar5 + fVar2 * fVar2 + fVar6 * fVar6;
  fVar3 = -(fVar7 * fVar5 + fVar1 * fVar2 + fVar8 * fVar6);
  fVar12 = fVar1 * fVar1 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar2 = fVar10 * fVar5 + fVar9 * fVar2 + fVar11 * fVar6;
  fVar15 = (float10)fVar9 * (float10)fVar9 +
           (float10)fVar10 * (float10)fVar10 + (float10)fVar11 * (float10)fVar11;
  fVar5 = ABS(fVar12 * fVar4 - fVar3 * fVar3);
  if (fVar5 < _DAT_008f7360) {
    if (_DAT_008c41ac < fVar3) {
      if (_DAT_008c41ac <= fVar2) goto LAB_00650346;
      if (-fVar2 < fVar4 == (-fVar2 == fVar4)) {
        fVar13 = -((float10)fVar9 * (float10)fVar1 +
                  (float10)fVar10 * (float10)fVar7 + (float10)fVar11 * (float10)fVar8);
        if (-((float10)fVar2 + (float10)fVar4) < (float10)fVar3) {
          fVar14 = -(((float10)fVar2 + (float10)fVar4) / (float10)fVar3);
          fVar13 = fVar13 + (float10)fVar3;
          return ABS((float10)fVar2 + (float10)fVar2 +
                     (fVar14 * (float10)fVar12 + fVar13 + fVar13) * fVar14 + fVar15 + (float10)fVar4
                    );
        }
        fVar13 = fVar13 + (float10)fVar2 + (float10)fVar3;
        return ABS(fVar13 + fVar13 + fVar15 + (float10)fVar12 + (float10)fVar4);
      }
      goto LAB_006500f2;
    }
    if (fVar4 <= -fVar2) goto LAB_00650095;
    if (fVar2 < _DAT_008c41ac != (fVar2 == _DAT_008c41ac)) goto LAB_006500f2;
    fVar13 = -((float10)fVar9 * (float10)fVar1 +
              (float10)fVar10 * (float10)fVar7 + (float10)fVar11 * (float10)fVar8);
    if (-fVar3 < fVar2 == (-fVar3 == fVar2)) {
      fVar15 = (fVar13 + fVar13 + (float10)fVar12 * -((float10)fVar2 / (float10)fVar3)) *
               -((float10)fVar2 / (float10)fVar3) + fVar15;
      goto LAB_00650346;
    }
    goto LAB_0064ff63;
  }
  fVar6 = -(fVar9 * fVar1 + fVar10 * fVar7 + fVar11 * fVar8);
  fVar1 = fVar6 * fVar3 - fVar2 * fVar12;
  fVar7 = fVar2 * fVar3 - fVar6 * fVar4;
  if (fVar1 < _DAT_008c41ac) {
    if (fVar7 < _DAT_008c41ac) {
      if (fVar2 < _DAT_008c41ac) goto LAB_0064ffd7;
    }
    else {
      if (fVar7 < fVar5 != (fVar7 == fVar5)) {
        if (_DAT_008c41ac <= fVar6) goto LAB_00650346;
        if (fVar12 <= -fVar6) {
          return ABS((float10)fVar6 + (float10)fVar6 + fVar15 + (float10)fVar12);
        }
        goto LAB_006501d9;
      }
      fVar13 = (float10)fVar2 + (float10)fVar3;
      if (fVar13 < (float10)_DAT_008c41ac) goto LAB_0064ff73;
    }
    if (_DAT_008c41ac <= fVar6) {
LAB_00650346:
      return ABS(fVar15);
    }
    if (-fVar6 < fVar12) {
LAB_006501d9:
      return ABS(((float10)_DAT_008c41e8 / (float10)fVar12) * (float10)fVar6 * (float10)fVar6 +
                 fVar15);
    }
  }
  else {
    if (fVar1 < fVar5 == (fVar1 == fVar5)) {
      if (fVar7 < (float)_DAT_008d2a78) {
        if (-fVar2 < fVar4) {
          if (fVar2 < _DAT_008c41ac) goto LAB_006500f2;
          goto LAB_00650346;
        }
      }
      else if ((fVar7 < fVar5 == (fVar7 == fVar5)) &&
              (fVar5 = fVar2 + fVar3, -fVar5 < fVar4 != (-fVar5 == fVar4))) {
        if (fVar5 < _DAT_008c41ac) {
          return ABS((float10)fVar6 + (float10)fVar6 +
                     ((float10)_DAT_008c41e8 / (float10)fVar4) * (float10)fVar5 * (float10)fVar5 +
                     fVar15 + (float10)fVar12);
        }
        goto LAB_0064ff5f;
      }
      fVar13 = (float10)fVar6 + (float10)fVar3;
      if (fVar13 < (float10)_DAT_008c41ac) {
        if (-fVar13 < (float10)fVar12) {
          return ABS((float10)fVar2 + (float10)fVar2 +
                     ((float10)_DAT_008c41e8 / (float10)fVar12) * fVar13 * fVar13 + fVar15 +
                     (float10)fVar4);
        }
        return ABS(fVar13 + (float10)fVar2 + fVar13 + (float10)fVar2 + fVar15 + (float10)fVar12 +
                   (float10)fVar4);
      }
LAB_00650095:
      return ABS((float10)fVar2 + (float10)fVar2 + fVar15 + (float10)fVar4);
    }
    if (fVar7 < _DAT_008c41ac) {
      if (_DAT_008c41ac <= fVar2) goto LAB_00650346;
LAB_0064ffd7:
      if (fVar4 <= -fVar2) {
        return ABS((float10)fVar2 + (float10)fVar2 + fVar15 + (float10)fVar4);
      }
LAB_006500f2:
      return ABS(((float10)_DAT_008c41e8 / (float10)fVar4) * (float10)fVar2 * (float10)fVar2 +
                 fVar15);
    }
    if (fVar7 < fVar5 != (fVar7 == fVar5)) {
      fVar1 = (float)((float10)fVar1 * ((float10)_DAT_008c53c8 / (float10)fVar5));
      fVar13 = ((float10)_DAT_008c53c8 / (float10)fVar5) * (float10)fVar7;
      return ABS(((float10)fVar2 + (float10)fVar2 +
                 (float10)fVar1 * (float10)fVar4 + fVar13 * (float10)fVar3) * (float10)fVar1 +
                 ((float10)fVar6 + (float10)fVar6 +
                 (float10)fVar1 * (float10)fVar3 + (float10)fVar12 * fVar13) * fVar13 + fVar15);
    }
    fVar13 = (float10)fVar2 + (float10)fVar3;
    if (fVar13 < (float10)_DAT_008c41ac) {
LAB_0064ff73:
      if (-fVar13 < (float10)fVar4) {
        return ABS((float10)fVar6 + (float10)fVar6 +
                   ((float10)_DAT_008c41e8 / (float10)fVar4) * fVar13 * fVar13 + fVar15 +
                   (float10)fVar12);
      }
      return ABS(fVar13 + (float10)fVar6 + fVar13 + (float10)fVar6 + fVar15 + (float10)fVar12 +
                 (float10)fVar4);
    }
  }
LAB_0064ff5f:
  fVar13 = (float10)fVar6;
LAB_0064ff63:
  return ABS(fVar13 + fVar13 + fVar15 + (float10)fVar12);
}


