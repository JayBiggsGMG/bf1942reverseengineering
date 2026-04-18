// Function: FUN_0079fc70
// Address: 0079fc70


undefined2 __fastcall
FUN_0079fc70(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  
  pfVar4 = param_4;
  if (*param_4 <= *param_2) {
    if (*param_2 != *param_4) {
      if (*param_4 < *param_1) {
        return 0;
      }
      fVar1 = *param_1;
      if (*param_1 != *param_4) {
        if (fVar1 < *param_3) {
          fVar1 = *param_3;
          bVar3 = true;
          fVar2 = *param_4;
          if (param_4[1] <= param_2[1]) {
            param_4 = (float *)param_1[1];
          }
          else {
            param_4 = (float *)param_2[1];
          }
          goto LAB_0079fd52;
        }
        fVar1 = *param_1;
      }
      fVar2 = *param_4;
      goto LAB_0079fd50;
    }
    bVar3 = false;
    if (*param_3 <= *param_1) {
      fVar1 = *param_1;
      fVar2 = *param_4;
    }
    else {
      fVar1 = *param_3;
      fVar2 = *param_4;
    }
  }
  else {
    if (*param_2 < *param_3) {
      return 0;
    }
    if (*param_2 == *param_3) {
      fVar1 = *param_3;
      fVar2 = *param_2;
    }
    else {
      if (*param_3 <= *param_1) {
        fVar1 = *param_1;
        bVar3 = true;
        fVar2 = *param_2;
        if (param_2[1] <= param_4[1]) {
          param_4 = (float *)param_3[1];
        }
        else {
          param_4 = (float *)param_4[1];
        }
        goto LAB_0079fd52;
      }
      fVar1 = *param_3;
      fVar2 = *param_2;
    }
LAB_0079fd50:
    bVar3 = false;
  }
LAB_0079fd52:
  *param_5 = fVar1;
  *param_6 = fVar2;
  if (bVar3) {
    param_5[1] = (float)param_4;
    param_6[1] = (float)param_4;
    return 1;
  }
  if (pfVar4[1] <= param_2[1]) {
    if (param_2[1] == pfVar4[1]) {
      bVar3 = false;
      if (param_3[1] <= param_1[1]) {
        fVar1 = param_1[1];
        fVar2 = pfVar4[1];
      }
      else {
        fVar1 = param_3[1];
        fVar2 = pfVar4[1];
      }
      goto LAB_0079fe70;
    }
    if (pfVar4[1] < param_1[1]) {
      return 0;
    }
    fVar1 = param_1[1];
    if (param_1[1] != pfVar4[1]) {
      if (fVar1 < param_3[1]) {
        fVar1 = param_3[1];
        bVar3 = true;
        fVar2 = pfVar4[1];
        if (*pfVar4 <= *param_2) {
          param_4 = (float *)*param_1;
        }
        else {
          param_4 = (float *)*param_2;
        }
        goto LAB_0079fe70;
      }
      fVar1 = param_1[1];
    }
    fVar2 = pfVar4[1];
  }
  else {
    if (param_2[1] < param_3[1]) {
      return 0;
    }
    if (param_2[1] == param_3[1]) {
      fVar1 = param_3[1];
      fVar2 = param_2[1];
    }
    else {
      if (param_3[1] <= param_1[1]) {
        fVar1 = param_1[1];
        bVar3 = true;
        fVar2 = param_2[1];
        if (*param_2 <= *pfVar4) {
          param_4 = (float *)*param_3;
        }
        else {
          param_4 = (float *)*pfVar4;
        }
        goto LAB_0079fe70;
      }
      fVar1 = param_3[1];
      fVar2 = param_2[1];
    }
  }
  bVar3 = false;
LAB_0079fe70:
  param_5[1] = fVar1;
  param_6[1] = fVar2;
  if (bVar3) {
    *param_5 = (float)param_4;
    *param_6 = (float)param_4;
  }
  return 1;
}


