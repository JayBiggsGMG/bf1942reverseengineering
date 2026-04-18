// Function: FUN_00609e10
// Address: 00609e10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00609e10(int param_1,float *param_2,int param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = _DAT_008c53c8 - param_4;
  iVar1 = param_3 * 4;
  param_3 = param_3 * 4;
  fVar2 = *(float *)(iVar1 + 0x4fc + param_1);
  fVar3 = *(float *)(param_3 + 0x500 + param_1);
  fVar4 = *(float *)(iVar1 + 0x354 + param_1);
  fVar5 = *(float *)(param_3 + 0x358 + param_1);
  fVar6 = *(float *)(iVar1 + 0x1ac + param_1);
  fVar7 = *(float *)(param_3 + 0x1b0 + param_1);
  *param_2 = param_4 * *(float *)(param_3 + 8 + param_1) + fVar8 * *(float *)(iVar1 + 4 + param_1);
  param_2[1] = param_4 * fVar7 + fVar8 * fVar6;
  param_2[2] = param_4 * fVar5 + fVar8 * fVar4;
  param_2[3] = param_4 * fVar3 + fVar8 * fVar2;
  return;
}


