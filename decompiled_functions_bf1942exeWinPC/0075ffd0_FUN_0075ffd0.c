// Function: FUN_0075ffd0
// Address: 0075ffd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall FUN_0075ffd0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)param_3;
  if (param_3 <= _DAT_008c4fb4) {
    if (param_3 < _DAT_008c4fb0) {
      fVar5 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar5 = (float10)_DAT_008c4fb4;
  }
  fVar5 = (float10)fcos(fVar5);
  fVar6 = (float10)param_3;
  if (param_3 <= _DAT_008c4fb4) {
    if (param_3 < _DAT_008c4fb0) {
      fVar6 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar6 = (float10)_DAT_008c4fb4;
  }
  fVar6 = (float10)fsin(fVar6);
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  param_1[1] = 0.0;
  *param_1 = (float)(fVar5 * (float10)fVar3 - fVar6 * (float10)fVar4);
  param_1[2] = (float)(fVar5 * (float10)fVar2 + fVar6 * (float10)fVar1);
  return param_1;
}


