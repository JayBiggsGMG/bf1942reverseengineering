// Function: FUN_0061a7a0
// Address: 0061a7a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0061a7a0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_0061a4b0();
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  *param_2 = *(float *)(param_1 + 0x174);
  param_2[1] = *(float *)(param_1 + 0x178);
  param_2[2] = *(float *)(param_1 + 0x17c);
  *param_2 = *param_2 + *(float *)(param_1 + 0x180);
  param_2[1] = *(float *)(param_1 + 0x184) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x188) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x18c);
  param_2[1] = *(float *)(param_1 + 400) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x194) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x198);
  param_2[1] = *(float *)(param_1 + 0x19c) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x1a0) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x1a4);
  param_2[1] = *(float *)(param_1 + 0x1a8) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x1ac) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x1b0);
  param_2[1] = *(float *)(param_1 + 0x1b4) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x1b8) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x1bc);
  param_2[1] = *(float *)(param_1 + 0x1c0) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x1c4) + param_2[2];
  *param_2 = *param_2 + *(float *)(param_1 + 0x1c8);
  param_2[1] = *(float *)(param_1 + 0x1cc) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x1d0) + param_2[2];
  *param_2 = *param_2 * _DAT_0091533c;
  param_2[1] = param_2[1] * _DAT_0091533c;
  param_2[2] = param_2[2] * _DAT_0091533c;
  *param_3 = 0.0;
  fVar1 = *(float *)(param_1 + 0x174) - *param_2;
  fVar3 = *(float *)(param_1 + 0x178) - param_2[1];
  fVar2 = *(float *)(param_1 + 0x17c) - param_2[2];
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  if (fVar1 <= _DAT_008c41ac) {
    fVar1 = _DAT_008c41ac;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x180) - *param_2;
  fVar3 = *(float *)(param_1 + 0x184) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x188) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x18c) - *param_2;
  fVar3 = *(float *)(param_1 + 400) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x194) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x198) - *param_2;
  fVar3 = *(float *)(param_1 + 0x19c) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x1a0) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x1a4) - *param_2;
  fVar3 = *(float *)(param_1 + 0x1a8) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x1ac) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x1b0) - *param_2;
  fVar3 = *(float *)(param_1 + 0x1b4) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x1b8) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x1bc) - *param_2;
  fVar3 = *(float *)(param_1 + 0x1c0) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x1c4) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar1;
  fVar2 = *(float *)(param_1 + 0x1c8) - *param_2;
  fVar3 = *(float *)(param_1 + 0x1cc) - param_2[1];
  fVar4 = *(float *)(param_1 + 0x1d0) - param_2[2];
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = SQRT(fVar1);
  return;
}


