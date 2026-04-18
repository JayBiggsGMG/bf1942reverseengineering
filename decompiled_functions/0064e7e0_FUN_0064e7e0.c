// Function: FUN_0064e7e0
// Address: 0064e7e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0064e7e0(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)_DAT_0091845c * (float10)param_2 - (float10)_DAT_00918458;
  fVar1 = (_DAT_0091845c + _DAT_0091845c) * param_3 - _DAT_0091845c;
  if (fVar2 <= (float10)_DAT_008c4fb4) {
    fVar4 = fVar2;
    if (fVar2 < (float10)_DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar3 = (float10)fVar1;
  if (fVar1 <= _DAT_008c4fb4) {
    if (fVar1 < _DAT_008c4fb0) {
      fVar3 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar3 = (float10)_DAT_008c4fb4;
  }
  fVar3 = (float10)fcos(fVar3);
  fVar4 = (float10)fcos(fVar4);
  *param_1 = (float)(fVar4 * fVar3);
  if (fVar2 <= (float10)_DAT_008c4fb4) {
    fVar4 = fVar2;
    if (fVar2 < (float10)_DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar4 = (float10)fsin(fVar4);
  param_1[1] = (float)-fVar4;
  if ((float)fVar2 <= _DAT_008c4fb4) {
    if ((float)fVar2 < _DAT_008c4fb0) {
      fVar2 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar2 = (float10)_DAT_008c4fb4;
  }
  fVar4 = (float10)fVar1;
  if (fVar1 <= _DAT_008c4fb4) {
    if (fVar1 < _DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar4 = (float10)fsin(fVar4);
  fVar2 = (float10)fcos(fVar2);
  param_1[2] = (float)(fVar2 * fVar4);
  *param_1 = *param_1 * _DAT_008c4220;
  param_1[1] = param_1[1] * _DAT_008c4220;
  param_1[2] = param_1[2] * _DAT_008c4220;
  param_1[3] = *param_1;
  param_1[4] = param_1[1];
  param_1[5] = param_1[2];
  FUN_0040e2d0();
  param_1[6] = param_3;
  param_1[7] = param_2;
  return;
}


