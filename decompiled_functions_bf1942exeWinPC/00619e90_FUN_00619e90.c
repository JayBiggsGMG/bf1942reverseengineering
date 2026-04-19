// Function: FUN_00619e90
// Address: 00619e90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00619e90(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = (float10)param_2 * (float10)_DAT_008c4220;
  param_1[0x43] = param_4;
  fVar1 = (float)fVar4;
  fVar5 = fVar4 / (float10)param_3;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0x12] = -1.0;
  fVar2 = (float)fVar5;
  param_1[0x13] = -(param_4 * _DAT_008c41e8);
  param_1[0x44] = param_5;
  param_1[0x17] = -param_5;
  param_1[0x14] = 0.0;
  param_1[0x15] = 0.0;
  fVar7 = (float10)_DAT_008c4fb4;
  param_1[0x16] = 1.0;
  if (fVar5 <= fVar7) {
    fVar7 = fVar5;
    if (fVar5 < (float10)_DAT_008c4fb0) {
      fVar7 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar7 = (float10)_DAT_008c4fb4;
  }
  if (fVar5 <= (float10)_DAT_008c4fb4) {
    fVar6 = fVar5;
    if (fVar5 < (float10)_DAT_008c4fb0) {
      fVar6 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar6 = (float10)_DAT_008c4fb4;
  }
  fVar6 = (float10)fcos(fVar6);
  *param_1 = (float)-fVar6;
  fVar7 = (float10)fsin(fVar7);
  param_1[1] = 0.0;
  fVar3 = (float)-fVar7 * _DAT_008c41ac;
  param_1[2] = (float)-fVar7;
  param_1[3] = -((float)-fVar6 * _DAT_008c41ac + fVar3);
  if (fVar2 <= _DAT_008c4fb4) {
    if (fVar2 < _DAT_008c4fb0) {
      fVar5 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar5 = (float10)_DAT_008c4fb4;
  }
  fVar7 = (float10)fVar2;
  if (fVar2 <= _DAT_008c4fb4) {
    if (fVar2 < _DAT_008c4fb0) {
      fVar7 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar7 = (float10)_DAT_008c4fb4;
  }
  fVar7 = (float10)fcos(fVar7);
  fVar5 = (float10)fsin(fVar5);
  param_1[4] = (float)fVar7;
  param_1[5] = 0.0;
  fVar2 = (float)-fVar5 * _DAT_008c41ac;
  param_1[6] = (float)-fVar5;
  param_1[7] = -((float)fVar7 * _DAT_008c41ac + fVar2);
  if (fVar4 <= (float10)_DAT_008c4fb4) {
    fVar7 = fVar4;
    if (fVar4 < (float10)_DAT_008c4fb0) {
      fVar7 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar7 = (float10)_DAT_008c4fb4;
  }
  if (fVar4 <= (float10)_DAT_008c4fb4) {
    fVar5 = fVar4;
    if (fVar4 < (float10)_DAT_008c4fb0) {
      fVar5 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar5 = (float10)_DAT_008c4fb4;
  }
  fVar5 = (float10)fcos(fVar5);
  param_1[8] = 0.0;
  fVar7 = (float10)fsin(fVar7);
  param_1[9] = (float)fVar5;
  fVar2 = (float)-fVar7 * _DAT_008c41ac;
  param_1[10] = (float)-fVar7;
  param_1[0xb] = -((float)fVar5 * _DAT_008c41ac + fVar2);
  if (fVar1 <= _DAT_008c4fb4) {
    if (fVar1 < _DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar7 = (float10)fVar1;
  if (fVar1 <= _DAT_008c4fb4) {
    if (fVar1 < _DAT_008c4fb0) {
      fVar7 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar7 = (float10)_DAT_008c4fb4;
  }
  fVar7 = (float10)fcos(fVar7);
  param_1[0xc] = 0.0;
  param_1[0xd] = (float)-fVar7;
  fVar5 = (float10)fsin(fVar4);
  fVar1 = (float)-fVar5 * _DAT_008c41ac;
  param_1[0xe] = (float)-fVar5;
  param_1[0xf] = -((float)-fVar7 * _DAT_008c41ac + fVar1);
  return;
}


