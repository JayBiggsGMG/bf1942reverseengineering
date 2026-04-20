/*
 * Program: BF1942_r.exe
 * Function: FUN_005f92cc
 * Entry: 005f92cc
 * Naming: address-based
 */


void FUN_005f92cc(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  int in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1 = param_1 * 0.25;
  pfVar13 = (float *)(**(code **)(**(int **)(in_ECX + 0xc) + 0x34))();
  fVar1 = pfVar13[1];
  fVar12 = *pfVar13;
  fVar2 = pfVar13[2];
  *(float *)(in_ECX + 0x10) = param_1 * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x14) = param_1 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x18) = param_1 * *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x18);
  fVar3 = *(float *)(in_ECX + 0x10);
  fVar4 = *(float *)(in_ECX + 0x14);
  fVar5 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = param_1 * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x14) = param_1 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x18) = param_1 * *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x18);
  fVar6 = *(float *)(in_ECX + 0x10);
  fVar7 = *(float *)(in_ECX + 0x14);
  fVar8 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = param_1 * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x14) = param_1 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x18) = param_1 * *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x18);
  fVar9 = *(float *)(in_ECX + 0x10);
  fVar10 = *(float *)(in_ECX + 0x14);
  fVar11 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = param_1 * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x14) = param_1 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x18) = param_1 * *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x18);
  local_1c = param_1 * *(float *)(in_ECX + 0x10) +
             param_1 * fVar9 + param_1 * fVar6 + param_1 * fVar3 + fVar12;
  local_18 = param_1 * *(float *)(in_ECX + 0x14) +
             param_1 * fVar10 + param_1 * fVar7 + param_1 * fVar4 + fVar1;
  local_14 = param_1 * *(float *)(in_ECX + 0x18) +
             param_1 * fVar11 + param_1 * fVar8 + param_1 * fVar5 + fVar2;
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x38))(&local_1c);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}


