// Function: FUN_00467e30
// Address: 00467e30


void __thiscall FUN_00467e30(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  pfVar3 = param_2;
  fVar1 = *param_2;
  param_2 = (float *)*param_3;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(float *)(param_1 + 0x174) <= (float)param_2) {
      if (*(float *)(param_1 + 0x178) < (float)param_2) {
        param_2 = *(float **)(param_1 + 0x178);
      }
    }
    else {
      param_2 = *(float **)(param_1 + 0x174);
    }
    if (fVar1 < *(float *)(param_1 + 0x17c)) {
      *pfVar3 = *(float *)(param_1 + 0x17c);
      *param_3 = (float)param_2;
      return;
    }
    if (*(float *)(param_1 + 0x180) < fVar1) {
      *pfVar3 = *(float *)(param_1 + 0x180);
      *param_3 = (float)param_2;
      return;
    }
    goto LAB_00467f50;
  }
  if (*(float *)(param_1 + 0x184) <= param_5) {
    if (*(float *)(param_1 + 0x188) < param_5) {
      fVar2 = ABS(param_5) - *(float *)(param_1 + 0x188);
      goto LAB_00467efe;
    }
  }
  else {
    fVar2 = ABS(param_5) - *(float *)(param_1 + 0x184);
LAB_00467efe:
    param_2 = (float *)((float)param_2 - fVar2);
  }
  if (param_4 < *(float *)(param_1 + 0x18c)) {
    *pfVar3 = fVar1 - (ABS(param_4) - *(float *)(param_1 + 0x18c));
    *param_3 = (float)param_2;
    return;
  }
  if (*(float *)(param_1 + 400) < param_4) {
    fVar1 = fVar1 - (ABS(param_4) - *(float *)(param_1 + 400));
  }
LAB_00467f50:
  *pfVar3 = fVar1;
  *param_3 = (float)param_2;
  return;
}


