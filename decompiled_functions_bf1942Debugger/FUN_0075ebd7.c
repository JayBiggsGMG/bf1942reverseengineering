/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ebd7
 * Entry: 0075ebd7
 * Naming: address-based
 */


void FUN_0075ebd7(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  float10 fVar6;
  double dVar7;
  undefined1 local_1c [8];
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    FUN_0075eb21();
    return;
  }
  fVar6 = (float10)FUN_0075e811();
  fVar1 = (float)fVar6;
  dVar7 = fabs((double)(fVar6 - (float10)*(float *)(param_2 + 8)));
  if ((float)dVar7 <= fVar1) {
    fVar6 = (float10)(**(code **)(*in_ECX + 4))();
    if ((float10)(float)dVar7 <= fVar6 - (float10)fVar1) {
      if (*(float *)(param_2 + 8) <= fVar1) {
        iVar5 = FUN_0075e716();
        goto LAB_0075ec72;
      }
      iVar5 = FUN_0075e716();
    }
    else {
      iVar5 = (**(code **)(*in_ECX + 0x1c))();
      iVar5 = iVar5 * in_ECX[3] + -1;
    }
    param_2 = -1;
  }
  else {
    iVar5 = 0;
LAB_0075ec72:
    param_2 = 1;
  }
  local_8 = 0;
  local_14 = 0.0;
  local_10 = 0.0;
  iVar2 = (**(code **)(*in_ECX + 0x1c))();
  iVar2 = iVar2 * in_ECX[3];
  local_c = iVar5;
  if (-1 < iVar5) {
    do {
      local_c = iVar5;
      if (iVar2 <= iVar5) break;
      pfVar3 = (float *)FUN_0075ea01(local_1c,iVar5);
      local_14 = *pfVar3;
      local_10 = pfVar3[1];
      if ((local_14 < fVar1 != (local_14 == fVar1)) && (fVar1 < local_10 != (fVar1 == local_10)))
      break;
      local_8 = local_8 + 1;
      if (6 < local_8) goto LAB_0075ed5b;
      iVar4 = iVar5;
      if ((((char)in_ECX[6] != '\0') &&
          (((-1 < param_2 || (iVar4 = iVar2, iVar5 != 0)) && (iVar4 = iVar5, 0 < param_2)))) &&
         (iVar5 == iVar2 + -1)) {
        iVar4 = -1;
      }
      iVar5 = iVar4 + param_2;
      local_c = iVar5;
    } while (-1 < iVar5);
    if ((-1 < iVar5) &&
       (iVar2 = in_ECX[3], iVar4 = (**(code **)(*in_ECX + 0x1c))(), iVar5 < iVar4 * iVar2)) {
      return;
    }
  }
LAB_0075ed5b:
  FUN_0075eb21(fVar1);
  return;
}


