/*
 * Program: BF1942_r.exe
 * Function: FUN_0070d2cb
 * Entry: 0070d2cb
 * Naming: address-based
 */


float10 FUN_0070d2cb(float *param_1,float *param_2)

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
  float *in_ECX;
  float *in_EDX;
  double dVar13;
  float local_10;
  
  fVar1 = *in_EDX - *in_ECX;
  fVar4 = in_EDX[1] - in_ECX[1];
  fVar5 = in_EDX[2] - in_ECX[2];
  fVar7 = *param_2 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar9 = param_2[2] - param_1[2];
  fVar10 = *in_ECX - *param_1;
  fVar11 = in_ECX[1] - param_1[1];
  fVar12 = in_ECX[2] - param_1[2];
  fVar3 = fVar4 * fVar4 + fVar1 * fVar1 + fVar5 * fVar5;
  fVar2 = -(fVar8 * fVar4 + fVar7 * fVar1 + fVar9 * fVar5);
  fVar6 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
  fVar1 = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar5;
  fVar4 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
  dVar13 = fabs((double)(fVar6 * fVar3 - fVar2 * fVar2));
  fVar5 = (float)dVar13;
  if (fVar5 < 1e-05) {
    if (0.0 < fVar2) {
      if (fVar1 < 0.0) {
        if (-fVar1 < fVar3 == (-fVar1 == fVar3)) {
          fVar5 = -(fVar10 * fVar7 + fVar11 * fVar8 + fVar12 * fVar9);
          if (fVar2 <= -(fVar1 + fVar3)) {
            fVar2 = fVar5 + fVar1 + fVar2;
            fVar4 = fVar2 + fVar2 + fVar4 + fVar6 + fVar3;
          }
          else {
            fVar7 = -((fVar1 + fVar3) / fVar2);
            fVar5 = fVar5 + fVar2;
            fVar4 = fVar1 + fVar1 + (fVar7 * fVar6 + fVar5 + fVar5) * fVar7 + fVar4 + fVar3;
          }
        }
        else {
          fVar4 = (-1.0 / fVar3) * fVar1 * fVar1 + fVar4;
        }
      }
      goto LAB_0070d76f;
    }
    if (fVar3 <= -fVar1) {
LAB_0070d710:
      fVar1 = fVar1 + fVar1;
      goto LAB_0070d57e;
    }
    if (fVar1 < 0.0 == (fVar1 == 0.0)) {
      fVar7 = -(fVar10 * fVar7 + fVar11 * fVar8 + fVar12 * fVar9);
      if (-fVar2 < fVar1 != (-fVar2 == fVar1)) goto LAB_0070d497;
      fVar1 = (fVar7 + fVar7 + fVar6 * -(fVar1 / fVar2)) * -(fVar1 / fVar2);
LAB_0070d768:
      fVar4 = fVar1 + fVar4;
      goto LAB_0070d76f;
    }
LAB_0070d62e:
    fVar7 = (-1.0 / fVar3) * fVar1 * fVar1;
LAB_0070d63d:
    fVar4 = fVar7 + fVar4;
    goto LAB_0070d76f;
  }
  fVar7 = -(fVar10 * fVar7 + fVar11 * fVar8 + fVar12 * fVar9);
  fVar9 = fVar2 * fVar7 - fVar1 * fVar6;
  fVar8 = fVar1 * fVar2 - fVar7 * fVar3;
  if (0.0 <= fVar9) {
    if (fVar9 < fVar5 == (fVar9 == fVar5)) {
      if (fVar8 < 0.0) {
        if (-fVar1 < fVar3) {
          if (0.0 <= fVar1) goto LAB_0070d76f;
          goto LAB_0070d62e;
        }
      }
      else if ((fVar8 < fVar5 == (fVar8 == fVar5)) &&
              (fVar5 = -(fVar1 + fVar2), fVar5 < fVar3 != (fVar5 == fVar3))) {
        if (0.0 <= fVar1 + fVar2) goto LAB_0070d497;
        goto LAB_0070d4f6;
      }
      fVar7 = fVar7 + fVar2;
      if (0.0 <= fVar7) goto LAB_0070d710;
      if (fVar6 <= -fVar7) {
        fVar7 = fVar7 + fVar1;
        goto LAB_0070d5cf;
      }
      fVar1 = fVar1 + fVar1 + (-1.0 / fVar6) * fVar7 * fVar7;
LAB_0070d57e:
      fVar4 = fVar1 + fVar4;
LAB_0070d581:
      fVar4 = fVar4 + fVar3;
      goto LAB_0070d76f;
    }
    if (fVar8 < 0.0) {
      if (0.0 <= fVar1) goto LAB_0070d76f;
      goto LAB_0070d61b;
    }
    if (fVar8 < fVar5 != (fVar8 == fVar5)) {
      fVar9 = (1.0 / fVar5) * fVar9;
      fVar8 = (1.0 / fVar5) * fVar8;
      fVar1 = (fVar1 + fVar1 + fVar9 * fVar3 + fVar8 * fVar2) * fVar9 +
              (fVar7 + fVar7 + fVar9 * fVar2 + fVar6 * fVar8) * fVar8;
      goto LAB_0070d768;
    }
    if (fVar1 + fVar2 < 0.0) goto LAB_0070d5b6;
LAB_0070d497:
    fVar7 = fVar7 + fVar7;
  }
  else {
    if (fVar8 < 0.0) {
      if (fVar1 < 0.0) {
LAB_0070d61b:
        if (-fVar1 < fVar3) goto LAB_0070d62e;
        goto LAB_0070d710;
      }
LAB_0070d5d9:
      if (0.0 <= fVar7) goto LAB_0070d76f;
      if (-fVar7 < fVar6) {
        fVar7 = (-1.0 / fVar6) * fVar7 * fVar7;
        goto LAB_0070d63d;
      }
      goto LAB_0070d497;
    }
    if ((fVar8 < fVar5 != (fVar8 == fVar5)) || (0.0 <= fVar1 + fVar2)) goto LAB_0070d5d9;
LAB_0070d5b6:
    local_10 = fVar1 + fVar2;
    if (fVar3 <= -local_10) {
      fVar7 = local_10 + fVar7;
LAB_0070d5cf:
      fVar4 = fVar7 + fVar7 + fVar4 + fVar6;
      goto LAB_0070d581;
    }
LAB_0070d4f6:
    local_10 = fVar1 + fVar2;
    fVar7 = fVar7 + fVar7 + (-1.0 / fVar3) * local_10 * local_10;
  }
  fVar4 = fVar7 + fVar4 + fVar6;
LAB_0070d76f:
  dVar13 = fabs((double)fVar4);
  return (float10)dVar13;
}


