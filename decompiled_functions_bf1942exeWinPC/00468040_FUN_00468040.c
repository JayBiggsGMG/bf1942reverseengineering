// Function: FUN_00468040
// Address: 00468040


void __thiscall FUN_00468040(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(float *)(param_1 + 0x174) <= *param_5) {
      if (*param_5 <= *(float *)(param_1 + 0x178)) goto LAB_00468079;
      fVar1 = *(float *)(param_1 + 0x178);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x174);
    }
    *param_5 = fVar1;
LAB_00468079:
    if (*param_4 < *(float *)(param_1 + 0x17c)) {
      *param_4 = *(float *)(param_1 + 0x17c);
      return;
    }
    if (*param_4 <= *(float *)(param_1 + 0x180)) {
      return;
    }
    *param_4 = *(float *)(param_1 + 0x180);
    return;
  }
  if (*(float *)(param_1 + 0x184) <= param_3) {
    if (*(float *)(param_1 + 0x188) < param_3) {
      fVar1 = ABS(param_3) - *(float *)(param_1 + 0x188);
      goto LAB_004680f1;
    }
  }
  else {
    fVar1 = ABS(param_3) - *(float *)(param_1 + 0x184);
LAB_004680f1:
    *param_5 = *param_5 - fVar1;
  }
  if (*(float *)(param_1 + 0x18c) <= param_2) {
    if (*(float *)(param_1 + 400) < param_2) {
      fVar1 = ABS(param_2) - *(float *)(param_1 + 400);
      goto LAB_00468136;
    }
  }
  else {
    fVar1 = ABS(param_2) - *(float *)(param_1 + 0x18c);
LAB_00468136:
    *param_4 = *param_4 - fVar1;
  }
  if (*(float *)(param_1 + 0x194) <= *param_5) {
    if (*param_5 <= *(float *)(param_1 + 0x198)) goto LAB_00468168;
    fVar1 = *(float *)(param_1 + 0x198);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x194);
  }
  *param_5 = fVar1;
LAB_00468168:
  if (*param_4 < *(float *)(param_1 + 0x19c)) {
    *param_4 = *(float *)(param_1 + 0x19c);
    return;
  }
  if (*param_4 <= *(float *)(param_1 + 0x1a0)) {
    return;
  }
  *param_4 = *(float *)(param_1 + 0x1a0);
  return;
}


