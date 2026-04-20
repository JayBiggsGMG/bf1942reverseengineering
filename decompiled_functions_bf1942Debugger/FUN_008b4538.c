/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4538
 * Entry: 008b4538
 * Naming: address-based
 */


void FUN_008b4538(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float *in_ECX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  piVar4 = DAT_00d35240;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar5 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar5) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0x86;
  fVar6 = (float10)(**(code **)(*piVar4 + 8))();
  fVar1 = (float)(((float10)param_2 - (float10)param_3) / fVar6);
  fVar2 = param_1 - (fVar1 * param_5 + param_2);
  fVar7 = (float10)FUN_0056a7c2(fVar2);
  fVar8 = (float10)thunk_FUN_004273cc(fVar2);
  fVar2 = (float)fVar8;
  if (param_1 == 0.0) {
    fVar8 = (float10)fVar2;
  }
  else {
    fVar8 = (float10)thunk_FUN_004273cc(param_1);
    fVar8 = (float10)fVar2 / fVar8;
  }
  fVar1 = (float)fVar7 * fVar1;
  bVar3 = fVar8 < (float10)param_6 * (float10)0.01;
  if (fVar1 < 0.0 == (fVar1 == 0.0)) {
    if (bVar3) goto LAB_008b460f;
    if ((float10)param_6 * (float10)0.05 <= fVar8) {
      fVar9 = (float10)param_6 * (float10)0.1;
      goto LAB_008b4664;
    }
  }
  else {
    if (bVar3) {
      return;
    }
    if (fVar8 < (float10)param_6 * (float10)0.05) {
LAB_008b460f:
      fVar1 = 0.02;
      goto LAB_008b467b;
    }
    if ((float10)param_6 * (float10)0.1 <= fVar8) {
      fVar9 = (float10)param_6 * (float10)0.4;
LAB_008b4664:
      if (fVar9 <= fVar8) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = 0.55;
      }
      goto LAB_008b467b;
    }
  }
  fVar1 = 0.27;
LAB_008b467b:
  fVar6 = (float10)FUN_007832fb(0xbf800000,
                                *in_ECX - fVar1 * (float)fVar7 * fVar2 * (float)fVar6 * param_4,
                                0x3f800000);
  *in_ECX = (float)fVar6;
  return;
}


