/*
 * Program: BF1942_r.exe
 * Function: FUN_008c78d3
 * Entry: 008c78d3
 * Naming: address-based
 */


void FUN_008c78d3(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar5 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar5) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0x105;
  param_1 = param_1 - *(float *)(in_ECX + 0x10);
  fVar1 = *(float *)(in_ECX + 0x28);
  fVar2 = *(float *)(in_ECX + 0x2c);
  fVar3 = *(float *)(in_ECX + 0x1c);
  fVar4 = *(float *)(in_ECX + 0x20);
  *param_2 = param_1 * *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x18);
  param_2[1] = param_1 * fVar1 + fVar3;
  param_2[2] = param_1 * fVar2 + fVar4;
  return;
}


