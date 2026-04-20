/*
 * Program: BF1942_r.exe
 * Function: FUN_008b53f1
 * Entry: 008b53f1
 * Naming: address-based
 */


undefined4
FUN_008b53f1(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined1 *param_5,int param_6,int param_7)

{
  float *pfVar1;
  bool bVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 *in_EDX;
  float *pfVar5;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x1b1;
  if (param_6 != param_7) {
    pfVar1 = (float *)(in_ECX + param_7);
    if (*pfVar1 < (float)param_1[param_7]) {
      return 0;
    }
    if (*pfVar1 < (float)param_2[param_7] == (*pfVar1 == (float)param_2[param_7])) {
      return 0;
    }
    pfVar5 = (float *)(param_1 + param_6);
    if (*pfVar5 < (float)in_ECX[param_6]) {
      return 0;
    }
    if (*pfVar5 < (float)in_EDX[param_6] != (*pfVar5 == (float)in_EDX[param_6])) {
      param_3[param_6] = *pfVar5;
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
      goto LAB_008b5508;
    }
    *param_3 = *in_ECX;
    param_3[1] = in_ECX[1];
  }
  else {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    if (bVar2) {
LAB_008b5508:
      *param_4 = *param_2;
      uVar4 = param_2[1];
      goto LAB_008b54d4;
    }
  }
  *param_4 = *in_EDX;
  uVar4 = in_EDX[1];
LAB_008b54d4:
  param_4[1] = uVar4;
  *param_5 = 1;
  return 1;
}


