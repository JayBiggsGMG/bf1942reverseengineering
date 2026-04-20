/*
 * Program: Battlefield 1942
 * Function: FUN_00695200
 * Entry: 00695200
 * Naming: address-based
 */


void FUN_00695200(undefined8 param_1,float *param_2,undefined8 param_3,int param_4,int param_5,
                 undefined8 param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar4;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  pfVar5 = (float *)FUN_007a44cc();
  piVar9 = (int *)param_3;
  pfVar6 = (float *)(**(code **)(*piVar9 + 0x1c))(param_3);
  local_9c = param_7[1] - pfVar6[1];
  local_a0 = *param_7 - *pfVar6;
  local_98 = param_7[2] - pfVar6[2];
  local_7c = local_a0;
  local_78 = local_9c;
  local_74 = local_98;
  dVar10 = (double)_sqrt((double)(local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c));
  fVar3 = 1.0 / (float)dVar10;
  local_a0 = local_a0 * fVar3;
  dVar11 = (double)local_a0;
  fVar1 = param_7[1];
  local_9c = local_9c * fVar3;
  dVar12 = (double)local_9c;
  fVar2 = param_7[2];
  local_98 = local_98 * fVar3;
  dVar13 = (double)local_98;
  *param_2 = *param_7 - (float)(dVar11 * 10.0);
  fVar3 = (float)dVar10 - 10.0;
  param_2[1] = fVar1 - (float)(dVar12 * 10.0);
  param_2[2] = fVar2 - (float)(dVar13 * 10.0);
  fVar1 = *(float *)(*(int *)(param_5 + 0xc) + 0x18);
  if (fVar1 <= fVar3) {
    if (fVar3 <= *(float *)(*(int *)(param_5 + 0xc) + 0x1c)) {
      uVar4 = 0;
    }
    else {
      dVar10 = (double)((fVar3 + 3.0) - fVar1);
      dVar11 = (double)(float)(dVar11 * dVar10);
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x1c))(param_3);
      local_88 = (float)((double)*pfVar6 + dVar11);
      local_84 = pfVar6[1] + (float)(dVar12 * dVar10);
      local_80 = pfVar6[2] + (float)(dVar13 * dVar10);
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_64 = local_88;
      local_60 = local_84;
      local_5c = local_80;
      iVar7 = (**(code **)(*(int *)param_6 + 0x1c))(param_6);
      dVar10 = (double)*(float *)(iVar7 + 8);
      puVar8 = (undefined4 *)(**(code **)(*(int *)param_6 + 0x1c))(param_6);
      local_a8 = *puVar8;
      local_a4 = (float)dVar10;
      local_b0 = local_88;
      local_ac = local_80;
      piVar9 = *(int **)(*(int *)(param_4 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
                (dice::bf::ai::IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),
                 &local_b0,&local_a8,&local_c8);
      uVar4 = 1;
      *pfVar5 = local_c8;
      pfVar5[1] = 0.0;
      pfVar5[2] = local_c4;
    }
  }
  else {
    dVar10 = (double)((fVar1 + 3.0) - fVar3);
    dVar11 = (double)(float)(dVar11 * dVar10);
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x1c))(param_3);
    local_94 = (float)((double)*pfVar6 - dVar11);
    local_90 = pfVar6[1] - (float)(dVar12 * dVar10);
    local_8c = pfVar6[2] - (float)(dVar13 * dVar10);
    local_d0 = 0.0;
    local_cc = 0.0;
    local_70 = local_94;
    local_6c = local_90;
    local_68 = local_8c;
    iVar7 = (**(code **)(*piVar9 + 0x1c))(param_3);
    dVar10 = (double)*(float *)(iVar7 + 8);
    puVar8 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(param_3);
    local_b8 = *puVar8;
    local_b4 = (float)dVar10;
    local_c0 = local_94;
    local_bc = local_8c;
    piVar9 = *(int **)(*(int *)(param_4 + 4) + 0x20);
    iVar7 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
    (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
              (dice::bf::ai::IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),
               &local_c0,&local_b8,&local_d0);
    uVar4 = 1;
    *pfVar5 = local_d0;
    pfVar5[1] = 0.0;
    pfVar5[2] = local_cc;
  }
  FUN_007a4518(uVar4);
  return;
}


