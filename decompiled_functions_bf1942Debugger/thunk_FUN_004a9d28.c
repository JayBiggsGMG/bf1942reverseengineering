/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9d28
 * Entry: 0040722a
 * Naming: address-based
 */


void thunk_FUN_004a9d28(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  
  pfVar3 = param_1;
  fVar2 = *param_2;
  fVar1 = *param_1;
  fVar5 = (float10)fVar1;
  param_1 = (float *)fVar2;
  if (*(char *)(in_ECX + 0x40) == '\0') {
    if (*(float *)(in_ECX + 0x188) <= param_4) {
      if (*(float *)(in_ECX + 0x18c) < param_4) {
        fVar5 = (float10)thunk_FUN_004273cc(param_4);
        param_1 = (float *)(float)((float10)fVar2 - (fVar5 - (float10)*(float *)(in_ECX + 0x18c)));
      }
    }
    else {
      fVar5 = (float10)thunk_FUN_004273cc(param_4);
      param_1 = (float *)(float)((float10)fVar2 - (fVar5 - (float10)*(float *)(in_ECX + 0x188)));
    }
    fVar5 = (float10)fVar1;
    if (*(float *)(in_ECX + 400) <= param_3) {
      if (param_3 <= *(float *)(in_ECX + 0x194)) goto LAB_004a9e43;
      fVar5 = (float10)thunk_FUN_004273cc(param_3);
      fVar5 = fVar5 - (float10)*(float *)(in_ECX + 0x194);
    }
    else {
      fVar5 = (float10)thunk_FUN_004273cc(param_3);
      fVar5 = fVar5 - (float10)*(float *)(in_ECX + 400);
    }
    fVar5 = (float10)fVar1 - fVar5;
  }
  else {
    pfVar4 = (float *)(in_ECX + 0x178);
    if ((fVar2 < *pfVar4) || (pfVar4 = (float *)(in_ECX + 0x17c), *pfVar4 < fVar2)) {
      param_1 = (float *)*pfVar4;
    }
    pfVar4 = (float *)(in_ECX + 0x180);
    if ((fVar5 < (float10)*pfVar4) || (pfVar4 = (float *)(in_ECX + 0x184), (float10)*pfVar4 < fVar5)
       ) {
      fVar5 = (float10)*pfVar4;
    }
  }
LAB_004a9e43:
  *pfVar3 = (float)fVar5;
  *param_2 = (float)param_1;
  return;
}


