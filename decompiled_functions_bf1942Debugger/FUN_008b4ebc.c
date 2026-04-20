/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4ebc
 * Entry: 008b4ebc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b4ebc(undefined4 param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float *in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x353;
  fVar2 = (float10)FUN_0056a7c2(param_1);
  fVar3 = (float10)thunk_FUN_004273cc(param_1);
  if ((float)fVar2 * param_4 < 0.0 == ((float)fVar2 * param_4 == 0.0)) {
    if (1.0 <= param_2) {
      fVar2 = (float10)_DAT_00d37370;
      if (2.0 <= param_2) {
        fVar2 = fVar2 * (float10)1.5;
      }
    }
    else {
      fVar2 = (float10)_DAT_00d37370 * (float10)0.5;
    }
  }
  else {
    if (param_2 < 0.5) {
      return;
    }
    if (1.0 <= param_2) {
      if (2.0 <= param_2) {
        fVar2 = (float10)_DAT_00d37370;
        if (param_2 < 4.0) {
          fVar2 = fVar2 * (float10)0.8;
        }
      }
      else {
        fVar2 = (float10)_DAT_00d37370 * (float10)0.2;
      }
    }
    else {
      fVar2 = (float10)_DAT_00d37370 * (float10)0.01;
    }
  }
  fVar2 = (float10)FUN_007832fb(0xbf800000,
                                (float)((float10)*in_ECX - fVar2 * fVar3 * (float10)param_3),
                                0x3f800000);
  *in_ECX = (float)fVar2;
  return;
}


