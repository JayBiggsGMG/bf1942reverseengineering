/*
 * Program: BF1942_r.exe
 * Function: FUN_008a8a7c
 * Entry: 008a8a7c
 * Naming: address-based
 */


undefined2 FUN_008a8a7c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  float *in_ECX;
  float *in_EDX;
  
  pfVar4 = param_2;
  if (*param_2 <= *in_EDX) {
    if (*in_EDX != *param_2) {
      if (*param_2 < *in_ECX) {
        return 0;
      }
      fVar1 = *in_ECX;
      if (*in_ECX != *param_2) {
        if (fVar1 < *param_1) {
          fVar1 = *param_1;
          fVar2 = *param_2;
          if (param_2[1] <= in_EDX[1]) {
            param_2 = (float *)in_ECX[1];
          }
          else {
            param_2 = (float *)in_EDX[1];
          }
          goto LAB_008a8b37;
        }
        fVar1 = *in_ECX;
      }
      fVar2 = *param_2;
      goto LAB_008a8b45;
    }
    bVar3 = false;
    if (*param_1 <= *in_ECX) {
      fVar1 = *in_ECX;
    }
    else {
      fVar1 = *param_1;
    }
    fVar2 = *param_2;
  }
  else {
    if (*in_EDX < *param_1) {
      return 0;
    }
    if ((*in_EDX == *param_1) || (*in_ECX < *param_1)) {
      fVar1 = *param_1;
      fVar2 = *in_EDX;
LAB_008a8b45:
      bVar3 = false;
    }
    else {
      fVar1 = *in_ECX;
      fVar2 = *in_EDX;
      if (in_EDX[1] <= param_2[1]) {
        param_2 = (float *)param_1[1];
      }
      else {
        param_2 = (float *)param_2[1];
      }
LAB_008a8b37:
      bVar3 = true;
    }
  }
  *param_3 = fVar1;
  *param_4 = fVar2;
  if (bVar3) {
    param_3[1] = (float)param_2;
    param_4[1] = (float)param_2;
    return 1;
  }
  if (pfVar4[1] <= in_EDX[1]) {
    if (in_EDX[1] == pfVar4[1]) {
      bVar3 = false;
      if (param_1[1] <= in_ECX[1]) {
        fVar1 = in_ECX[1];
      }
      else {
        fVar1 = param_1[1];
      }
      fVar2 = pfVar4[1];
      goto LAB_008a8c3c;
    }
    if (pfVar4[1] < in_ECX[1]) {
      return 0;
    }
    fVar1 = in_ECX[1];
    if (in_ECX[1] != pfVar4[1]) {
      if (fVar1 < param_1[1]) {
        fVar1 = param_1[1];
        fVar2 = pfVar4[1];
        if (*pfVar4 <= *in_EDX) {
          param_2 = (float *)*in_ECX;
        }
        else {
          param_2 = (float *)*in_EDX;
        }
        goto LAB_008a8c2b;
      }
      fVar1 = in_ECX[1];
    }
    fVar2 = pfVar4[1];
  }
  else {
    if (in_EDX[1] < param_1[1]) {
      return 0;
    }
    if ((in_EDX[1] != param_1[1]) && (param_1[1] <= in_ECX[1])) {
      fVar1 = in_ECX[1];
      fVar2 = in_EDX[1];
      if (*in_EDX <= *pfVar4) {
        param_2 = (float *)*param_1;
      }
      else {
        param_2 = (float *)*pfVar4;
      }
LAB_008a8c2b:
      bVar3 = true;
      goto LAB_008a8c3c;
    }
    fVar1 = param_1[1];
    fVar2 = in_EDX[1];
  }
  bVar3 = false;
LAB_008a8c3c:
  param_3[1] = fVar1;
  param_4[1] = fVar2;
  if (bVar3) {
    *param_3 = (float)param_2;
    *param_4 = (float)param_2;
  }
  return 1;
}


