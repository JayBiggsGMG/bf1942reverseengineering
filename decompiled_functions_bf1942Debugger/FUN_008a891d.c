/*
 * Program: BF1942_r.exe
 * Function: FUN_008a891d
 * Entry: 008a891d
 * Naming: address-based
 */


undefined2
FUN_008a891d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined1 *param_5,int param_6,int param_7)

{
  float *pfVar1;
  bool bVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 *in_EDX;
  float *pfVar4;
  
  if (param_6 != param_7) {
    pfVar1 = (float *)(in_ECX + param_7);
    if (*pfVar1 < (float)param_1[param_7]) {
      return 0;
    }
    if (*pfVar1 < (float)param_2[param_7] == (*pfVar1 == (float)param_2[param_7])) {
      return 0;
    }
    pfVar4 = (float *)(param_1 + param_6);
    if (*pfVar4 < (float)in_ECX[param_6]) {
      return 0;
    }
    if (*pfVar4 < (float)in_EDX[param_6] != (*pfVar4 == (float)in_EDX[param_6])) {
      param_3[param_6] = *pfVar4;
      param_3[param_7] = *pfVar1;
      *param_5 = 0;
      return 1;
    }
    return 0;
  }
  if ((float)param_2[(param_6 + 1) % 2] != (float)param_1[(param_7 + 1) % 2]) {
    return 0;
  }
  if ((float)param_2[param_7] <= (float)in_ECX[param_6]) {
    return 0;
  }
  if ((float)in_EDX[param_6] < (float)param_1[param_7]) {
    return 0;
  }
  bVar2 = (float)param_2[param_7] <= (float)in_EDX[param_6];
  if ((float)param_1[param_7] <= (float)in_ECX[param_6]) {
    if (bVar2) {
      *param_3 = *in_ECX;
      param_3[1] = in_ECX[1];
      goto LAB_008a8a0c;
    }
    *param_3 = *in_ECX;
    param_3[1] = in_ECX[1];
  }
  else {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    if (bVar2) {
LAB_008a8a0c:
      *param_4 = *param_2;
      uVar3 = param_2[1];
      goto LAB_008a89d8;
    }
  }
  *param_4 = *in_EDX;
  uVar3 = in_EDX[1];
LAB_008a89d8:
  param_4[1] = uVar3;
  *param_5 = 1;
  return 1;
}


