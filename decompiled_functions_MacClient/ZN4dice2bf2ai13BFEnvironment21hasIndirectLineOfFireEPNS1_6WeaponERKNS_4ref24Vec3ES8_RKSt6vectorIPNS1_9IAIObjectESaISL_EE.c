/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai13BFEnvironment21hasIndirectLineOfFireEPNS1_6WeaponERKNS_4ref24Vec3ES8_RKSt6vectorIPNS1_9IAIObjectESaISL_EE
 * Entry: 0067172c
 * Naming: semantic
 */


void __ZN4dice2bf2ai13BFEnvironment21hasIndirectLineOfFireEPNS1_6WeaponERKNS_4ref24Vec3ES8_RKSt6vectorIPNS1_9IAIObjectESaISL_EE
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char cVar7;
  float *pfVar5;
  uint uVar6;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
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
  
  iVar4 = FUN_007a44c4();
  if (DAT_00a963f8 == '\0') {
    DAT_00a963e8 = 0.0;
    DAT_00a963ec = 0.0;
    DAT_00a963f0 = 0.0;
    DAT_00a963f8 = '\x01';
  }
  piVar8 = (int *)param_2;
  dVar11 = (double)(**(code **)(*piVar8 + 0x44))(param_2);
  fVar2 = 0.0;
  *(float *)(*(int *)(iVar4 + 0x34) + 0xc) = (float)dVar11;
  pfVar9 = *(float **)(iVar4 + 0x34);
  fVar1 = *(float *)(piVar8[3] + 0x14);
  *pfVar9 = fVar1;
  if (fVar1 != 0.0) {
    fVar2 = 1.0 / fVar1;
  }
  pfVar9[1] = fVar2;
  piVar3 = dice::bf::ai::IAIEnvironment::instance;
  dVar11 = (double)(**(code **)(*piVar8 + 0x40))(param_2);
  dVar12 = (double)(**(code **)(*piVar3 + 0xe4))(piVar3);
  pfVar10 = (float *)param_4;
  pfVar9 = (float *)param_3;
  local_e0 = *pfVar10 - *pfVar9;
  local_dc = pfVar10[1] - pfVar9[1];
  local_d8 = pfVar10[2] - pfVar9[2];
  *(float *)(*(int *)(iVar4 + 0x34) + 8) = (float)(dVar12 * dVar11);
  local_b0 = local_e0;
  local_ac = local_dc;
  local_a8 = local_d8;
  dVar11 = (double)(**(code **)(*dice::bf::ai::IAITimer::instance + 8))();
  dice::bf::ai::Aimer::addTargetSample
            (*(Aimer **)(iVar4 + 0x34),(Vec3 *)&local_e0,(Vec3 *)&DAT_00a963e8,
             (float)(dVar11 - 0.10000000149011612));
  dVar11 = (double)(**(code **)(*dice::bf::ai::IAITimer::instance + 8))();
  dice::bf::ai::Aimer::addTargetSample
            (*(Aimer **)(iVar4 + 0x34),(Vec3 *)&local_e0,(Vec3 *)&DAT_00a963e8,(float)dVar11);
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  uVar13 = (**(code **)(*dice::bf::ai::IAITimer::instance + 8))();
  cVar7 = dice::bf::ai::Aimer::getFiringDirection
                    (uVar13,0x3fe0000000000000,*(undefined4 *)(iVar4 + 0x34));
  if (cVar7 == '\0') {
    uVar13 = 0;
  }
  else {
    dVar12 = (double)(local_c0 * local_c0 + local_c8 * local_c8 + local_c4 * local_c4);
    dVar11 = (double)_fabs((double)(float)(dVar12 - 1.0));
    if (1.1920929e-07 <= (float)dVar11) {
      dVar11 = (double)_fabs(dVar12);
      if (1.1920929e-07 <= (float)dVar11) {
        dVar11 = (double)_sqrt(dVar12);
        fVar1 = 1.0 / (float)dVar11;
        local_c8 = local_c8 * fVar1;
        local_c4 = local_c4 * fVar1;
        local_c0 = local_c0 * fVar1;
      }
      else {
        local_c8 = 0.0;
        local_c4 = 0.0;
        local_c0 = 0.0;
      }
    }
    dVar11 = (double)(**(code **)(*piVar8 + 0x44))(param_2);
    local_c8 = (float)((double)local_c8 * dVar11);
    local_c4 = (float)((double)local_c4 * dVar11);
    local_c0 = (float)((double)local_c0 * dVar11);
    dVar11 = (double)dice::bf::ai::Aimer::getVerticalExtreme(*(Aimer **)(iVar4 + 0x34));
    dVar12 = (double)(**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0xe4))();
    dVar16 = (double)(float)((double)local_c8 * dVar11);
    dVar17 = (double)(float)((double)(float)(dVar11 * 0.0) * dVar11);
    dVar14 = (double)(float)((double)local_c4 * dVar11);
    dVar15 = (double)(float)((double)local_c0 * dVar11);
    pfVar5 = (float *)(**(code **)(*piVar8 + 0x3c))(param_2);
    local_b8 = (float)((double)pfVar5[1] + dVar14) +
               (float)((double)(float)(dVar12 * dVar11) * dVar11) * 0.5;
    local_b4 = (float)((double)pfVar5[2] + dVar15) +
               (float)((double)(float)(dVar11 * 0.0) * dVar11) * 0.5;
    local_bc = (float)((double)*pfVar5 + dVar16) + (float)(dVar17 * 0.5);
    local_a4 = local_bc;
    local_a0 = local_b8;
    local_9c = local_b4;
    (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
              (0x4024000000000000,dice::bf::ai::IAIDebugRenderer::instance,param_3,&local_bc,0);
    (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
              (0x4024000000000000,dice::bf::ai::IAIDebugRenderer::instance,&local_bc,param_4,0);
    local_98 = *pfVar9;
    local_94 = pfVar9[1];
    local_90 = pfVar9[2];
    local_8c = local_bc;
    local_84 = local_b4;
    local_88 = local_b8;
    uVar6 = (**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x54))
                      (0,dice::bf::ai::IAIEnvironment::instance,&local_98,&local_8c,param_5,0,
                       local_94,1);
    uVar13 = 0;
    if ((ulonglong)(LZCOUNT(uVar6 & 0xff) << 0x20) >> 0x25 != 0) {
      local_80 = *pfVar10;
      local_7c = pfVar10[1];
      local_78 = pfVar10[2];
      local_74 = local_bc;
      local_70 = local_b8;
      local_6c = local_b4;
      cVar7 = (**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x54))
                        (0,dice::bf::ai::IAIEnvironment::instance,&local_74,&local_80,param_5,0,
                         local_b8,1);
      if (cVar7 == '\0') {
        uVar13 = 1;
      }
    }
  }
  FUN_007a4510(uVar13);
  return;
}


