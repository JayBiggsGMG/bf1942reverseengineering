/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai12PlaneControl12towardsPointEPNS1_3BotEPNS1_11InformationENS_4ref24Pos3EfRKNS7_4Vec3ESL_SL_fPNS7_2io11PlayerInputE
 * Entry: 006334b4
 * Naming: semantic
 */


void __ZN4dice2bf2ai12PlaneControl12towardsPointEPNS1_3BotEPNS1_11InformationENS_4ref24Pos3EfRKNS7_4Vec3ESL_SL_fPNS7_2io11PlayerInputE
               (undefined8 param_1,double param_2,undefined8 param_3,longlong param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ulonglong uVar7;
  int *piVar8;
  int *piVar10;
  undefined8 uVar9;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float fStack00000024;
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
  
  piVar10 = (int *)FUN_007a44c0();
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  piVar8 = (int *)param_4;
  if (param_4 == -0x24) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)piVar8[0xb];
  }
  if (piVar14 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    iVar11 = (**(code **)(*piVar8 + 0x28))(param_4);
    dVar20 = (double)param_7;
    fVar2 = (float)((double)*(float *)(iVar11 + 0x38) - dVar20);
    fVar3 = (float)((double)*(float *)(iVar11 + 0x30) - (double)param_5);
    dVar17 = (double)(fVar3 * fVar3 + fVar2 * fVar2);
    fStack00000024 = param_6;
    if (dVar17 < 10000.0) {
      dVar15 = (double)(**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x9c))
                                 ((double)param_5,dVar20);
      dVar20 = (double)(**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0xb4))
                                 ((double)param_5,dVar20);
      if (dVar20 < dVar15) {
        dVar20 = dVar15;
      }
      fVar2 = *(float *)(iVar11 + 0x34);
      if (fVar2 < (float)(dVar20 + param_2)) {
        fVar2 = (float)(dVar20 + param_2);
      }
      fVar2 = (float)(dVar17 * (double)(param_6 - fVar2)) * 0.0001 + fVar2;
      fStack00000024 = param_6;
      if (param_6 < fVar2) {
        fStack00000024 = fVar2;
      }
    }
    local_94 = 0.0;
    local_90 = 0.0;
    local_8c = 0.0;
    pfVar12 = (float *)(**(code **)(*piVar8 + 0x1c))(param_4);
    fVar2 = *pfVar12;
    fVar3 = pfVar12[1];
    fVar4 = pfVar12[2];
    pfVar12 = (float *)(**(code **)(*piVar14 + 0x14))(piVar14);
    fVar5 = *pfVar12;
    local_90 = pfVar12[1];
    fVar6 = pfVar12[2];
    local_94 = fVar5;
    local_8c = fVar6;
    dVar17 = (double)(**(code **)(*piVar14 + 0x1c))(piVar14);
    if (dVar17 != 0.0) {
      fVar1 = (float)(1.0 / dVar17);
      local_94 = local_94 * fVar1;
      local_90 = local_90 * fVar1;
      local_8c = local_8c * fVar1;
    }
    local_94 = local_94 * 100.0;
    local_90 = local_90 * 100.0;
    local_8c = local_8c * 100.0;
    uVar13 = (**(code **)(*piVar10 + 0x180))(piVar10);
    uVar7 = (ulonglong)(LZCOUNT(uVar13 & 0xff) << 0x20) >> 0x25;
    if (((uVar7 != 0) && (dVar20 = (double)(**(code **)(*piVar8 + 0x20))(param_4), 50.0 < dVar20))
       && (iVar11 = (**(code **)(**(int **)(piVar14[1] + 0x20) + 0x98))
                              (*(int **)(piVar14[1] + 0x20),2),
          0.5 < (float)(dVar17 / (double)*(float *)(*(int *)(iVar11 + 0x14) + 8)))) {
      (**(code **)(*piVar10 + 0x17c))(piVar10);
    }
    dVar15 = (double)(**(code **)(*piVar8 + 0x24))(param_4,&local_94);
    dVar20 = dVar15;
    if (local_90 < -50.0) {
      dVar20 = 0.0;
      dVar21 = (double)fVar6;
      dVar19 = (double)fVar5;
      dVar18 = (double)(float)(dVar21 * dVar21 + (double)(fVar5 * fVar5 + 0.0));
      dVar16 = (double)_fabs((double)(float)(dVar18 - 1.0));
      if (1.1920929e-07 <= (float)dVar16) {
        dVar16 = (double)_fabs(dVar18);
        if (1.1920929e-07 <= (float)dVar16) {
          dVar16 = (double)_sqrt(dVar18);
          dVar16 = (double)(1.0 / (float)dVar16);
          dVar19 = (double)(float)(dVar19 * dVar16);
          dVar20 = (double)(float)(dVar20 * dVar16);
          dVar21 = (double)(float)(dVar21 * dVar16);
        }
        else {
          dVar19 = 0.0;
          dVar20 = dVar19;
          dVar21 = dVar19;
        }
      }
      local_88 = (float)(dVar19 * 100.0);
      local_84 = (float)(dVar20 * 100.0);
      local_80 = (float)(dVar21 * 100.0);
      local_7c = local_88;
      local_78 = local_84;
      local_74 = local_80;
      dVar20 = (double)(**(code **)(*piVar8 + 0x24))(param_4,&local_88);
      if (dVar15 < dVar20) {
        dVar20 = dVar15;
      }
    }
    if (uVar7 != 0) {
      fStack00000024 = 200.0;
    }
    local_9c = fStack00000024 - fVar3;
    local_a0 = param_5 - fVar2;
    local_98 = param_7 - fVar4;
    dVar15 = (double)_sqrt((double)(local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c)
                          );
    dVar15 = (double)(float)dVar15;
    if (dVar15 == 0.0) {
      iVar11 = (**(code **)(*piVar8 + 0x28))(param_4);
      local_98 = *(float *)(iVar11 + 0x28);
      local_9c = *(float *)(iVar11 + 0x24);
      local_a0 = *(float *)(iVar11 + 0x20);
    }
    else {
      fVar2 = (float)(1.0 / dVar15);
      local_a0 = local_a0 * fVar2;
      local_9c = local_9c * fVar2;
      local_98 = local_98 * fVar2;
    }
    uVar9 = dice::bf::ai::PlaneControl::towardsDirection
                      (dVar15,(double)(float)(param_2 - dVar20),param_2,0x3ff0000000000000,dVar17,
                       &local_a0);
  }
  FUN_007a450c(uVar9);
  return;
}


