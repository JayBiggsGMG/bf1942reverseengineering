/*
 * Program: BF1942_r.exe
 * Function: FUN_005b61dd
 * Entry: 005b61dd
 * Naming: address-based
 */


void FUN_005b61dd(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int *in_ECX;
  float10 fVar10;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = (**(code **)(*in_ECX + 0x20))();
  fVar1 = (float)in_ECX[4];
  fVar2 = (float)in_ECX[5];
  fVar3 = (float)in_ECX[6];
  pfVar9 = (float *)(**(code **)(*DAT_00c285e0 + 0x1c))(&local_14);
  fVar4 = param_4 * fVar1 - *pfVar9;
  fVar5 = param_4 * fVar2 - pfVar9[1];
  fVar2 = param_4 * fVar3 - pfVar9[2];
  fVar10 = (float10)thunk_FUN_004273e3(fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2);
  fVar1 = (float)(((float10)(float)in_ECX[0x1a] / (float10)(float)in_ECX[0x1b]) * fVar10 *
                 (float10)-1.0);
  local_14 = fVar4;
  local_10 = fVar5;
  local_c = fVar2;
  FUN_0050f9bb(local_8);
  param_3 = fVar1 * param_3;
  fVar3 = local_14 * param_3;
  fVar6 = local_10 * param_3;
  param_3 = local_c * param_3;
  local_14 = fVar4;
  local_10 = fVar5;
  local_c = fVar2;
  FUN_0050f9bb(local_8 + 0x10);
  param_2 = fVar1 * param_2;
  fVar7 = local_14 * param_2;
  fVar8 = local_10 * param_2;
  param_2 = local_c * param_2;
  local_14 = fVar4;
  local_10 = fVar5;
  local_c = fVar2;
  FUN_0050f9bb(local_8 + 0x20);
  fVar1 = fVar1 * param_1;
  in_ECX[10] = (int)(fVar3 + fVar7 + local_14 * fVar1 + (float)in_ECX[10]);
  in_ECX[0xb] = (int)(local_10 * fVar1 + fVar8 + fVar6 + (float)in_ECX[0xb]);
  in_ECX[0xc] = (int)(local_c * fVar1 + param_2 + param_3 + (float)in_ECX[0xc]);
  return;
}


