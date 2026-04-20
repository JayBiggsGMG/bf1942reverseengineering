/*
 * Program: BF1942_r.exe
 * Function: FUN_005fdedb
 * Entry: 005fdedb
 * Naming: address-based
 */


void FUN_005fdedb(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float *pfVar5;
  double dVar6;
  
  pfVar1 = (float *)(param_1 + 0x230 + param_2 * 4);
  if ((*pfVar1 == 0.0) && (*(float *)(param_1 + 0x23c + param_2 * 4) == 0.0)) {
    return;
  }
  if (*(char *)(param_1 + 599) == '\0') {
LAB_005fdfb2:
    fVar4 = *(float *)(in_ECX + 0x134 + param_2 * 4);
    *(undefined4 *)(in_ECX + 0x140 + param_2 * 4) = 0;
  }
  else {
    pfVar2 = (float *)(in_ECX + 0x140 + param_2 * 4);
    pfVar5 = (float *)(in_ECX + 0x134 + param_2 * 4);
    if (*pfVar2 * *pfVar5 < 0.0) goto LAB_005fdfb2;
    *pfVar2 = *pfVar2 + *pfVar5;
    if (40.0 < *pfVar2) {
      *pfVar2 = 40.0;
    }
    if (*pfVar2 < -40.0) {
      *pfVar2 = -40.0;
    }
    fVar4 = *pfVar2;
    if (fVar4 <= 1.0) {
      if (fVar4 < -1.0) {
        fVar4 = -1.0;
      }
    }
    else {
      fVar4 = 1.0;
    }
    *pfVar2 = *pfVar2 - fVar4;
  }
  if (*(char *)(param_1 + 0x254) == '\0') {
    if (*pfVar1 <= 0.0) {
      if (0.0 <= *pfVar1) goto LAB_005fe027;
      fVar3 = *(float *)(param_1 + 0x224 + param_2 * 4);
LAB_005fe023:
      fVar4 = -(fVar4 * fVar3);
    }
    else {
      fVar4 = fVar4 * *(float *)(param_1 + 0x224 + param_2 * 4);
    }
  }
  else if (*pfVar1 <= 0.0) {
    if (*pfVar1 < 0.0) {
      fVar3 = *(float *)(param_1 + 0x20c + param_2 * 4);
      goto LAB_005fe023;
    }
LAB_005fe027:
    fVar4 = 0.0;
  }
  else {
    fVar4 = fVar4 * *(float *)(param_1 + 0x20c + param_2 * 4);
  }
  if (*(char *)(param_1 + 0x254) == '\0') {
    pfVar2 = (float *)(in_ECX + 0x128 + param_2 * 4);
    if (fVar4 <= *pfVar2) {
      if (fVar4 < *pfVar2) {
        fVar3 = *pfVar2;
        dVar6 = fabs((double)*pfVar1);
        *pfVar2 = fVar3 - (float)dVar6 * param_3;
        if (*pfVar2 < fVar4) goto LAB_005fe19c;
      }
    }
    else {
      dVar6 = fabs((double)*pfVar1);
      *pfVar2 = (float)dVar6 * param_3 + *pfVar2;
      if (fVar4 < *pfVar2) {
LAB_005fe19c:
        *pfVar2 = fVar4;
      }
    }
    pfVar5 = (float *)(in_ECX + 0x11c + param_2 * 4);
    *pfVar5 = param_3 * *pfVar2 + *pfVar5;
    *pfVar5 = param_3 * *(float *)(param_1 + 0x23c + param_2 * 4) + *pfVar5;
  }
  else {
    pfVar5 = (float *)(in_ECX + 0x11c + param_2 * 4);
    if (fVar4 <= *pfVar5) {
      if (fVar4 < *pfVar5) {
        fVar3 = *pfVar5;
        dVar6 = fabs((double)*pfVar1);
        *pfVar5 = fVar3 - (float)dVar6 * param_3;
        if (*pfVar5 < fVar4) goto LAB_005fe123;
      }
    }
    else {
      dVar6 = fabs((double)*pfVar1);
      *pfVar5 = (float)dVar6 * param_3 + *pfVar5;
      if (fVar4 < *pfVar5) {
LAB_005fe123:
        *pfVar5 = fVar4;
      }
    }
  }
  pfVar1 = (float *)(param_1 + 0x20c + param_2 * 4);
  if ((*pfVar1 == 0.0) && (*(float *)(param_1 + 0x200 + param_2 * 4) == 0.0)) {
    if (180.0 < *pfVar5) {
      *pfVar5 = *pfVar5 - 360.0;
    }
    if (*pfVar5 < -180.0) {
      *pfVar5 = *pfVar5 + 360.0;
    }
LAB_005fe0de:
    *(undefined1 *)(in_ECX + 0x159) = 0;
  }
  else {
    if (*pfVar5 <= *pfVar1) {
      pfVar1 = (float *)(param_1 + 0x200 + param_2 * 4);
      if (*pfVar1 <= *pfVar5) goto LAB_005fe0de;
      fVar4 = *pfVar1;
    }
    else {
      fVar4 = *pfVar1;
    }
    *pfVar5 = fVar4;
  }
  return;
}


