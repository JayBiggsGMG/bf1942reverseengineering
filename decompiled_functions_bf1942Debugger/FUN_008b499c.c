/*
 * Program: BF1942_r.exe
 * Function: FUN_008b499c
 * Entry: 008b499c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b499c(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  piVar2 = DAT_00d35240;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 299;
  fVar4 = (float10)(**(code **)(*piVar2 + 8))();
  param_1 = (float)((float10)param_2 / fVar4) * param_4 + param_1;
  fVar5 = (float10)FUN_0056a7c2(param_1);
  fVar6 = (float10)thunk_FUN_004273cc(param_1);
  fVar1 = (float)fVar5 * (float)((float10)param_2 / fVar4);
  fVar7 = (float10)_DAT_00d37360 * (float10)param_5;
  if (fVar1 < 0.0 == (fVar1 == 0.0)) {
    if (fVar7 <= fVar6) {
      fVar8 = (float10)_DAT_00d37370;
      if (fVar7 + fVar7 <= fVar6) {
        fVar8 = fVar8 * (float10)1.5;
      }
    }
    else {
      fVar8 = (float10)_DAT_00d37370 * (float10)0.5;
    }
  }
  else {
    if (fVar6 < (float10)0.5 * fVar7) {
      return;
    }
    if (fVar7 <= fVar6) {
      if (fVar7 + fVar7 <= fVar6) {
        fVar8 = (float10)_DAT_00d37370;
        if (fVar6 < (float10)4.0 * fVar7) {
          fVar8 = fVar8 * (float10)0.8;
        }
      }
      else {
        fVar8 = (float10)_DAT_00d37370 * (float10)0.2;
      }
    }
    else {
      fVar8 = (float10)_DAT_00d37370 * (float10)0.01;
    }
  }
  fVar4 = (float10)FUN_007832fb(0xbf800000,
                                (float)((float10)*in_ECX -
                                       fVar8 * (float10)(float)fVar5 * fVar6 * (float10)(float)fVar4
                                       * (float10)param_3),0x3f800000);
  *in_ECX = (float)fVar4;
  return;
}


