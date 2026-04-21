// Function: FUN_005ae9a0
// Address: 005ae9a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005ae9a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float local_1c;
  undefined1 local_c [8];
  float local_4;
  
  local_1c = 0.0;
  iVar8 = 0;
  do {
    pfVar7 = (float *)FUN_005ae830(local_c,iVar8);
    fVar1 = pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7;
    if (local_1c < fVar1) {
      local_1c = fVar1;
    }
    fVar1 = local_1c;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  local_1c = 0.0;
  iVar8 = 0;
  param_1[6] = SQRT(fVar1);
  local_4 = param_1[5] + param_1[2];
  fVar1 = (*param_1 + param_1[3]) * _DAT_008c4220;
  fVar5 = (param_1[4] + param_1[1]) * _DAT_008c4220;
  fVar6 = local_4 * _DAT_008c4220;
  do {
    pfVar7 = (float *)FUN_005ae830(local_c,iVar8);
    fVar2 = *pfVar7 - fVar1;
    fVar4 = pfVar7[1] - fVar5;
    fVar3 = pfVar7[2] - fVar6;
    fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
    if (local_1c < fVar2) {
      local_1c = fVar2;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = SQRT(local_1c);
  return;
}


