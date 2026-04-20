/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9fc7
 * Entry: 0040826a
 * Naming: address-based
 */


void thunk_FUN_004a9fc7(float param_1,float param_2,float *param_3,float *param_4)

{
  int in_ECX;
  float *pfVar1;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    pfVar1 = (float *)(in_ECX + 0x178);
    if ((*param_4 < *pfVar1) || (pfVar1 = (float *)(in_ECX + 0x17c), *pfVar1 < *param_4)) {
      *param_4 = *pfVar1;
    }
    pfVar1 = (float *)(in_ECX + 0x180);
    if ((*pfVar1 <= *param_3) && (pfVar1 = (float *)(in_ECX + 0x184), *param_3 <= *pfVar1)) {
      return;
    }
    *param_3 = *pfVar1;
    return;
  }
  if (*(float *)(in_ECX + 0x188) <= param_2) {
    if (*(float *)(in_ECX + 0x18c) < param_2) {
      fVar2 = (float10)thunk_FUN_004273cc(param_2);
      fVar2 = fVar2 - (float10)*(float *)(in_ECX + 0x18c);
      goto LAB_004aa076;
    }
  }
  else {
    fVar2 = (float10)thunk_FUN_004273cc(param_2);
    fVar2 = fVar2 - (float10)*(float *)(in_ECX + 0x188);
LAB_004aa076:
    *param_4 = (float)((float10)*param_4 - fVar2);
  }
  if (*(float *)(in_ECX + 400) <= param_1) {
    if (param_1 <= *(float *)(in_ECX + 0x194)) goto LAB_004aa0cc;
    fVar2 = (float10)thunk_FUN_004273cc(param_1);
    fVar2 = fVar2 - (float10)*(float *)(in_ECX + 0x194);
  }
  else {
    fVar2 = (float10)thunk_FUN_004273cc(param_1);
    fVar2 = fVar2 - (float10)*(float *)(in_ECX + 400);
  }
  *param_3 = (float)((float10)*param_3 - fVar2);
LAB_004aa0cc:
  pfVar1 = (float *)(in_ECX + 0x198);
  if ((*param_4 < *pfVar1) || (pfVar1 = (float *)(in_ECX + 0x19c), *pfVar1 < *param_4)) {
    *param_4 = *pfVar1;
  }
  pfVar1 = (float *)(in_ECX + 0x1a0);
  if ((*param_3 < *pfVar1) || (pfVar1 = (float *)(in_ECX + 0x1a4), *pfVar1 < *param_3)) {
    *param_3 = *pfVar1;
  }
  return;
}


