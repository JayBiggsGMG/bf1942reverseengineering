/*
 * Program: BF1942_r.exe
 * Function: FUN_00759e35
 * Entry: 00759e35
 * Naming: address-based
 */


void FUN_00759e35(int *param_1,int param_2)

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
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  uint uVar14;
  float10 fVar15;
  float *local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar15 = (float10)(**(code **)(*param_1 + 0x18))();
  local_c = (float)fVar15;
  fVar15 = (float10)(**(code **)(*param_1 + 0x3c))();
  local_14 = (float)(fVar15 * (float10)local_c);
  (**(code **)(*param_1 + 0x6c))();
  (**(code **)(*param_1 + 0x5c))();
  fVar15 = (float10)FUN_00713006(local_14 * 0.5);
  local_8 = (float)fVar15;
  fVar15 = (float10)FUN_00713006(local_c * 0.5);
  thunk_FUN_004273e3((float)((float10)local_8 * (float10)local_8 + fVar15 * fVar15 + (float10)1.0));
  (**(code **)(*param_1 + 0x34))();
  fVar15 = (float10)FUN_00712f52();
  local_10 = (float)fVar15;
  pfVar10 = (float *)(**(code **)(**(int **)(param_2 + 8) + 0x34))();
  fVar1 = pfVar10[1];
  fVar3 = *pfVar10;
  fVar2 = pfVar10[2];
  fVar4 = *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18);
  fVar15 = (float10)thunk_FUN_004273e3(fVar4 + fVar4);
  local_8 = (float)fVar15;
  fVar4 = *(float *)(in_ECX + 0xcc) * 16.0;
  fVar4 = fVar4 * fVar4;
  thunk_FUN_004273e3(fVar4 + fVar4);
  thunk_FUN_004a917b((fVar3 - local_8) * *(float *)(in_ECX + 0xd0));
  iVar11 = FUN_00921ea8();
  thunk_FUN_004a917b((fVar3 + local_8) * *(float *)(in_ECX + 0xd0));
  iVar12 = FUN_00921ea8();
  local_14 = (float)(iVar12 >> 4);
  thunk_FUN_004a917b((fVar2 - local_8) * *(float *)(in_ECX + 0xd0));
  iVar12 = FUN_00921ea8();
  thunk_FUN_004a917b((fVar2 + local_8) * *(float *)(in_ECX + 0xd0));
  iVar13 = FUN_00921ea8();
  local_24 = *(float *)(*(int *)(in_ECX + 0x14) + 0xf4);
  local_24 = local_24 * local_24;
  for (uVar14 = iVar12 >> 4; (int)uVar14 <= iVar13 >> 4; uVar14 = uVar14 + 1) {
    param_1 = (int *)(iVar11 >> 4);
    if (iVar11 >> 4 <= (int)local_14) {
      do {
        local_1c = (float)(*(uint *)(in_ECX + 0x9c) & uVar14);
        local_18 = *(uint *)(in_ECX + 0x9c) & (uint)param_1;
        local_28 = (float *)FUN_00755bff(local_18,local_1c);
        if ((local_10 == 0.0) || (local_10 - 10.0 < local_28[4])) {
          local_18 = ((int)param_1 - local_18) * 0x10;
          fVar4 = (float)(int)local_18 * *(float *)(in_ECX + 0xcc) + *local_28;
          local_1c = (float)((uVar14 - (int)local_1c) * 0x10);
          local_20 = local_28[3];
          fVar6 = (float)(int)local_1c * *(float *)(in_ECX + 0xcc) + local_28[2];
          fVar5 = fVar4 - fVar3;
          fVar8 = local_28[1] - fVar1;
          fVar9 = fVar6 - fVar2;
          fVar4 = fVar4 - *local_28;
          fVar7 = local_28[1] - local_28[1];
          fVar6 = fVar6 - local_28[2];
          fVar15 = (float10)thunk_FUN_004273e3(fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6);
          local_1c = (float)(fVar15 + (float10)local_20);
          fVar15 = (float10)thunk_FUN_004273e3(fVar5 * fVar5 + fVar8 * fVar8 + fVar9 * fVar9);
          if (fVar15 < (float10)local_1c + (float10)local_8) {
            iVar12 = FUN_00921ea8();
            if (iVar12 < 0) {
              iVar12 = 0;
            }
            if (3 < iVar12) {
              iVar12 = 3;
            }
            local_28 = (float *)FUN_007703f2(local_28,param_1,uVar14,iVar12);
            FUN_00759be7(&local_28);
          }
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 <= (int)local_14);
    }
  }
  return;
}


