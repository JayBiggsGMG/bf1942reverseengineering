/*
 * Program: BF1942_r.exe
 * Function: FUN_00601696
 * Entry: 00601696
 * Naming: address-based
 */


int FUN_00601696(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int in_ECX;
  float10 fVar7;
  
  iVar4 = thunk_FUN_00473733();
  if ((iVar4 == 1) && (**(float **)(in_ECX + 0x2c) == 0.5)) {
    if (0.5 <= *(float *)(in_ECX + 0x38)) {
      return 1;
    }
LAB_006016d1:
    iVar4 = 0;
  }
  else {
    if (0.0 < *(float *)(in_ECX + 0x3c)) {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x34))();
      fVar1 = pfVar5[1];
      fVar3 = *pfVar5;
      fVar2 = pfVar5[2];
      piVar6 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
      pfVar5 = (float *)(**(code **)(*piVar6 + 0x34))();
      fVar7 = (((float10)*pfVar5 - (float10)fVar3) * ((float10)*pfVar5 - (float10)fVar3) +
              ((float10)pfVar5[1] - (float10)fVar1) * ((float10)pfVar5[1] - (float10)fVar1) +
              ((float10)pfVar5[2] - (float10)fVar2) * ((float10)pfVar5[2] - (float10)fVar2)) *
              (float10)DAT_00bfdb6c;
      param_1 = (int *)(float)fVar7;
      if (DAT_00c56840 != (int *)0x0) {
        fVar7 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
        fVar7 = fVar7 * fVar7 * (float10)(float)param_1;
      }
      if ((float10)*(float *)(in_ECX + 0x3c) < fVar7) goto LAB_006016d1;
    }
    iVar4 = *(int *)(in_ECX + 0x2c);
    piVar6 = *(int **)(in_ECX + 0x30);
    FUN_005b7ddb(iVar4,piVar6,0);
    if (param_1 == piVar6) {
      iVar4 = thunk_FUN_00473733();
    }
    else {
      iVar4 = (int)param_1 - iVar4 >> 2;
    }
  }
  return iVar4;
}


