/*
 * Program: BF1942_r.exe
 * Function: FUN_008b5e68
 * Entry: 008b5e68
 * Naming: address-based
 */


undefined2 FUN_008b5e68(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  float *in_ECX;
  float *in_EDX;
  
  if ((((*param_2 < *in_ECX) || (*in_EDX < *param_2)) || (param_2[1] < in_ECX[1])) ||
     (in_EDX[1] < param_2[1])) goto LAB_008b604d;
  fVar2 = *in_EDX - *in_ECX;
  fVar3 = in_EDX[1] - in_ECX[1];
  if ((fVar2 == 0.0) || (fVar3 == 0.0)) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
LAB_008b6047:
    uVar7 = 1;
  }
  else {
    fVar1 = param_1[1];
    fVar6 = -*param_1;
    fVar4 = -(fVar6 * param_2[1] + fVar1 * *param_2);
    fVar5 = fVar6 * in_ECX[1] + fVar1 * *in_ECX + fVar4;
    fVar4 = fVar1 * *in_EDX + fVar6 * in_EDX[1] + fVar4;
    if (param_1[1] <= 0.0) {
      if (((param_1[1] < 0.0) && (fVar1 = -(fVar5 / (fVar1 * fVar2)), 0.0 <= fVar1)) &&
         (fVar1 < 1.0)) {
        *param_3 = *in_ECX;
        param_3[1] = in_ECX[1];
        fVar2 = fVar1 * fVar2 + *param_3;
        goto LAB_008b5f69;
      }
    }
    else {
      fVar1 = fVar4 / (fVar1 * fVar2);
      if ((0.0 <= fVar1) && (fVar1 < 1.0)) {
        *param_3 = *in_EDX;
        param_3[1] = in_EDX[1];
        fVar2 = *param_3 - fVar1 * fVar2;
LAB_008b5f69:
        *param_3 = fVar2;
        goto LAB_008b6047;
      }
    }
    if (0.0 <= *param_1) {
      if (((0.0 < *param_1) && (fVar4 = fVar4 / (fVar6 * fVar3), 0.0 <= fVar4)) &&
         (fVar4 < 1.0 != (fVar4 == 1.0))) {
        *param_3 = *in_EDX;
        param_3[1] = in_EDX[1];
        fVar2 = param_3[1] - fVar4 * fVar3;
        goto LAB_008b6044;
      }
    }
    else {
      fVar2 = -(fVar5 / (fVar6 * fVar3));
      if ((0.0 <= fVar2) && (fVar2 < 1.0 != (fVar2 == 1.0))) {
        *param_3 = *in_ECX;
        param_3[1] = in_ECX[1];
        fVar2 = fVar2 * fVar3 + param_3[1];
LAB_008b6044:
        param_3[1] = fVar2;
        goto LAB_008b6047;
      }
    }
LAB_008b604d:
    uVar7 = 0;
  }
  return uVar7;
}


