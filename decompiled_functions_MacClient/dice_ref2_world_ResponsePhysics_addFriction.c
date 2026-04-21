/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::addFriction
 * Entry: 0003d6c8
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::addFriction(dice::ref2::world::IPhysicsNode*, float, float,
   float, float, float, float) */

void dice::ref2::world::ResponsePhysics::addFriction
               (IPhysicsNode *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  ulonglong uVar7;
  char cVar13;
  PhysicsEngine *pPVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  int *in_r4;
  PhysicsEngine *this;
  PhysicsEngine *pPVar14;
  int *piVar15;
  IPhysicsNode *pIVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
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
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  this = (PhysicsEngine *)0x0;
  local_110 = 0.0;
  local_10c = 0.0;
  piVar15 = (int *)0x0;
  local_108 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  uVar7 = (**(code **)(*(int *)param_1 + 0x6c))
                    ((double)param_2,(double)param_3,(double)param_4,(double)param_5,(double)param_6
                     ,(double)param_7);
  if (((uVar7 & 0x20) == 0) ||
     (uVar7 = (**(code **)(*(int *)param_1 + 0x6c))(param_1), (uVar7 & 4) == 0)) {
    if ((*(int *)(param_1 + 0xa4) == 0) ||
       (cVar13 = (**(code **)(*(int *)param_1 + 0x6c))(param_1), cVar13 == '\0')) {
      param_1[0xb4] = (IPhysicsNode)0x0;
    }
    else {
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))();
      if (iVar9 == 0x9493) {
        iVar9 = 0x98;
      }
      else {
        iVar9 = 0x68;
      }
      pIVar16 = param_1 + iVar9;
      dVar18 = (double)(((*(float *)(param_1 + 0xa8) * 2.25 * 9.82) / _g_simulationFps) *
                       *(float *)(pIVar16 + 4));
      dVar17 = (double)(((*(float *)(param_1 + 0xa8) * 1.5 * 9.82) / _g_simulationFps) *
                       *(float *)(pIVar16 + 4));
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))();
      piVar11 = in_r4;
      if (iVar9 == 0x9493) {
        fVar1 = *(float *)(pIVar16 + 4);
        fVar2 = fVar1 * fVar1;
        dVar18 = (double)(((*(float *)(param_1 + 0xa8) * 7.2 * 9.82) / _g_simulationFps) * fVar1 *
                          fVar2 * fVar2);
        dVar17 = (double)(((*(float *)(param_1 + 0xa8) * 4.8 * 9.82) / _g_simulationFps) * fVar1 *
                          fVar2 * fVar2);
      }
      while (iVar9 = (**(code **)(*piVar11 + 0x18))(piVar11), iVar9 != 0) {
        piVar11 = (int *)(**(code **)(*piVar11 + 0x18))(piVar11);
      }
      (**(code **)(*(int *)param_1 + 0x80))(param_1);
      local_c0 = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x58);
      local_c4 = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x54);
      local_c8 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x50);
      dVar19 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
      local_fc = local_c0;
      local_104 = local_c8;
      fVar1 = *(float *)(pIVar16 + 4);
      fVar2 = *(float *)pIVar16;
      local_d0 = local_c4 + (float)(dVar19 / (double)_g_simulationFps);
      fVar3 = *(float *)(pIVar16 + 8);
      local_d4 = local_c8;
      fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
      local_cc = local_c0;
      if (fVar4 == 0.0) {
        local_c8 = 0.0;
        local_c4 = 0.0;
        local_c0 = 0.0;
      }
      else {
        local_c0 = (local_c0 * fVar3 + local_c8 * fVar2 + local_d0 * fVar1) / fVar4;
        local_c8 = fVar2 * local_c0;
        local_c4 = fVar1 * local_c0;
        local_c0 = fVar3 * local_c0;
        local_8c = local_c8;
        local_88 = local_c4;
        local_84 = local_c0;
      }
      local_fc = local_fc - local_c0;
      local_100 = local_d0 - local_c4;
      local_104 = local_104 - local_c8;
      iVar9 = (**(code **)(*in_r4 + 0x18))(in_r4);
      if (iVar9 == 0) {
        iVar9 = (**(code **)(*in_r4 + 0x20))(in_r4);
        local_108 = *(float *)(iVar9 + 0x28);
        local_10c = *(float *)(iVar9 + 0x24);
        local_110 = *(float *)(iVar9 + 0x20);
      }
      else {
        piVar12 = (int *)(**(code **)(*in_r4 + 0x18))(in_r4);
        iVar9 = (**(code **)(*piVar12 + 0x20))();
        local_108 = *(float *)(iVar9 + 0x28);
        local_10c = *(float *)(iVar9 + 0x24);
        local_110 = *(float *)(iVar9 + 0x20);
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar1) {
        local_bc = -local_104 * fVar1;
        local_b8 = -local_100 * fVar1;
        local_b4 = -local_fc * fVar1;
        if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
          DAT_009751d4 = 0.0;
          DAT_009751d8 = 0.0;
          __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
        }
        local_a4 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        local_a0 = DAT_009751d4;
        local_9c = DAT_009751d8;
        local_b0 = local_bc;
        local_ac = local_b8;
        local_a8 = local_b4;
        (**(code **)(*piVar11 + 0x6c))(piVar11,&local_a4,&local_bc);
      }
      if (((byte)param_1[0xb4] & 4) == 0) {
        if (((byte)param_1[0xb4] & 2) == 0) {
          local_e4 = 0.0 - local_fc;
          local_ec = 0.0 - local_104;
          local_f8 = 0.0;
          local_e8 = 0.0 - local_100;
          local_f4 = 0.0;
          local_f0 = 0.0;
        }
        else {
          pfVar10 = (float *)(**(code **)(*in_r4 + 0x20))(in_r4);
          local_f4 = *(float *)(pIVar16 + 4);
          local_f8 = *(float *)pIVar16;
          local_f0 = *(float *)(pIVar16 + 8);
          fVar1 = local_f0 * local_f0 + local_f8 * local_f8 + local_f4 * local_f4;
          if (fVar1 == 0.0) {
            local_f8 = 0.0;
            local_f4 = 0.0;
            local_f0 = 0.0;
          }
          else {
            fVar1 = (pfVar10[2] * local_f0 + *pfVar10 * local_f8 + pfVar10[1] * local_f4) / fVar1;
            local_f8 = local_f8 * fVar1;
            local_f4 = local_f4 * fVar1;
            local_f0 = local_f0 * fVar1;
            local_68 = local_f8;
            local_64 = local_f4;
            local_60 = local_f0;
          }
          pfVar10 = (float *)(**(code **)(*in_r4 + 0x20))(in_r4);
          local_d0 = pfVar10[1] - local_f4;
          local_d4 = *pfVar10 - local_f8;
          local_cc = pfVar10[2] - local_f0;
          local_f0 = local_cc * local_cc + local_d4 * local_d4 + local_d0 * local_d0;
          if (local_f0 == 0.0) {
            local_f8 = 0.0;
            local_f4 = 0.0;
            local_f0 = 0.0;
          }
          else {
            local_f0 = (local_fc * local_cc + local_104 * local_d4 + local_100 * local_d0) /
                       local_f0;
            local_f8 = local_d4 * local_f0;
            local_f4 = local_d0 * local_f0;
            local_f0 = local_cc * local_f0;
            local_5c = local_f8;
            local_58 = local_f4;
            local_54 = local_f0;
          }
          local_ec = local_ec - local_f8;
          local_f8 = local_104 - local_f8;
          local_e8 = local_e8 - local_f4;
          local_f4 = local_100 - local_f4;
          local_e4 = local_e4 - local_f0;
          local_f0 = local_fc - local_f0;
        }
      }
      else {
        for (pPVar8 = (PhysicsEngine *)(**(code **)(*in_r4 + 0x18))(in_r4); pPVar14 = this,
            pPVar8 != (PhysicsEngine *)0x0;
            pPVar8 = (PhysicsEngine *)(**(code **)(*(int *)pPVar8 + 0x18))(pPVar8)) {
          iVar9 = (**(code **)(*(int *)pPVar8 + 0x10))(pPVar8);
          iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
          pPVar14 = pPVar8;
          if (iVar9 == 0x9476) break;
        }
        this = pPVar14;
        if (this != (PhysicsEngine *)0x0) {
          iVar9 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
          iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
          if (iVar9 == 0x9481) {
            piVar15 = in_r4;
          }
          if (piVar15 != (int *)0x0) {
            fVar1 = *(float *)(this + 0xa8);
            if (fVar1 != 0.0) {
              _fabs((double)((fVar1 - (float)piVar15[0x37]) / fVar1));
            }
            piVar15[0x37] = (int)0.0;
          }
          pfVar10 = (float *)(**(code **)(*in_r4 + 0x34))(in_r4);
          dVar19 = (double)PhysicsEngine::getCurrentDifferentialRPM(this,*pfVar10);
          dVar20 = (double)PhysicsEngine::getCurrentRatio(this);
          fVar1 = (float)(dVar20 * dVar19);
          if (this[0xb4] == (PhysicsEngine)0x0) {
            fVar2 = *(float *)(this + 0xb8) * 0.5;
            fVar3 = 1.0 - fVar2;
            local_cc = local_108 * local_108 + local_110 * local_110 + local_10c * local_10c;
            if (local_cc == 0.0) {
              local_d4 = 0.0;
              local_d0 = 0.0;
              local_cc = 0.0;
            }
            else {
              local_cc = (local_fc * local_108 + local_104 * local_110 + local_100 * local_10c) /
                         local_cc;
              local_d4 = local_110 * local_cc;
              local_d0 = local_10c * local_cc;
              local_cc = local_108 * local_cc;
              local_80 = local_d4;
              local_7c = local_d0;
              local_78 = local_cc;
            }
            fVar4 = *(float *)(pIVar16 + 4);
            fVar5 = *(float *)pIVar16;
            local_f0 = local_108 * fVar1 * fVar3 + local_cc * fVar2;
            local_f4 = local_10c * fVar1 * fVar3 + local_d0 * fVar2;
            local_f8 = local_110 * fVar1 * fVar3 + local_d4 * fVar2;
            local_cc = *(float *)(pIVar16 + 8);
            fVar1 = local_cc * local_cc + fVar5 * fVar5 + fVar4 * fVar4;
            if (fVar1 == 0.0) {
              local_d4 = 0.0;
              local_d0 = 0.0;
              local_cc = 0.0;
            }
            else {
              fVar1 = (local_f0 * local_cc + local_f8 * fVar5 + local_f4 * fVar4) / fVar1;
              local_d4 = fVar5 * fVar1;
              local_d0 = fVar4 * fVar1;
              local_cc = local_cc * fVar1;
              local_74 = local_d4;
              local_70 = local_d0;
              local_6c = local_cc;
            }
            local_f0 = local_f0 - local_cc;
            local_f4 = local_f4 - local_d0;
            local_f8 = local_f8 - local_d4;
          }
          else {
            local_f8 = 0.0;
            local_f4 = 0.0;
            local_f0 = 0.0;
          }
          local_e4 = local_e4 + (local_f0 - local_fc);
          local_ec = local_ec + (local_f8 - local_104);
          local_e8 = local_e8 + (local_f4 - local_100);
        }
      }
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))();
      if (iVar9 == 0x9481) {
        SpinWheel((ResponsePhysics *)param_1,
                  local_f0 * local_108 + local_f8 * local_110 + local_f4 * local_10c);
      }
      if (((byte)param_1[0xb4] & 0x80) == 0) {
        local_dc = local_e8;
        local_e0 = local_ec;
        local_d8 = local_e4;
        fVar1 = local_e4 * local_e4 + local_ec * local_ec + local_e8 * local_e8;
        if ((fVar1 <= (float)(dVar17 * dVar17)) || (fVar1 <= 1.0000001e-06)) {
          bVar6 = false;
        }
        else {
          dVar18 = (double)_sqrt();
          dVar18 = (double)(float)dVar18;
          dVar17 = (double)_fabs(dVar17);
          bVar6 = true;
          fVar1 = (float)((double)(float)dVar17 / dVar18);
          local_e0 = local_e0 * fVar1;
          local_dc = local_dc * fVar1;
          local_d8 = local_d8 * fVar1;
        }
        if (!bVar6) {
          param_1[0xb4] = (IPhysicsNode)((byte)param_1[0xb4] | 0x80);
        }
      }
      else {
        local_dc = local_e8;
        local_e0 = local_ec;
        local_d8 = local_e4;
        fVar1 = local_e4 * local_e4 + local_ec * local_ec + local_e8 * local_e8;
        if ((fVar1 <= (float)(dVar18 * dVar18)) || (fVar1 <= 1.0000001e-06)) {
          bVar6 = false;
        }
        else {
          dVar19 = (double)_sqrt();
          dVar19 = (double)(float)dVar19;
          dVar18 = (double)_fabs(dVar18);
          bVar6 = true;
          fVar1 = (float)((double)(float)dVar18 / dVar19);
          local_e0 = local_e0 * fVar1;
          local_dc = local_dc * fVar1;
          local_d8 = local_d8 * fVar1;
        }
        if (bVar6) {
          param_1[0xb4] = (IPhysicsNode)((byte)param_1[0xb4] & 0x7f);
          local_d0 = local_dc;
          local_d4 = local_e0;
          local_cc = local_d8;
          fVar1 = local_d8 * local_d8 + local_e0 * local_e0 + local_dc * local_dc;
          if (((float)(dVar17 * dVar17) < fVar1) && (1.0000001e-06 < fVar1)) {
            dVar18 = (double)_sqrt();
            dVar18 = (double)(float)dVar18;
            dVar17 = (double)_fabs(dVar17);
            fVar1 = (float)((double)(float)dVar17 / dVar18);
            local_d4 = local_d4 * fVar1;
            local_d0 = local_d0 * fVar1;
            local_cc = local_cc * fVar1;
          }
          local_e0 = local_d4;
          local_dc = local_d0;
          local_d8 = local_cc;
        }
      }
      if ((this != (PhysicsEngine *)0x0) &&
         (dVar17 = (double)PhysicsEngine::feedbackLoop(this,local_e0,local_dc,local_d8,&local_110),
         piVar15 != (int *)0x0)) {
        piVar15[0x37] = (int)(float)dVar17;
      }
      local_e0 = local_e0 * _g_simulationFps;
      local_dc = local_dc * _g_simulationFps;
      local_d8 = local_d8 * _g_simulationFps;
      pfVar10 = (float *)(**(code **)(*in_r4 + 0x2c))(in_r4);
      local_d4 = *pfVar10;
      local_d0 = pfVar10[1];
      local_cc = pfVar10[2];
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))();
      if (iVar9 != 0x9493) {
        local_d4 = local_d4 + *(float *)(param_1 + 0x8c);
        local_d0 = local_d0 + *(float *)(param_1 + 0x90);
        local_cc = local_cc + *(float *)(param_1 + 0x94);
      }
      local_98 = local_d4;
      local_94 = local_d0;
      local_90 = local_cc;
      (**(code **)(*piVar11 + 0x70))(piVar11,&local_98,&local_e0);
      if ((0.1 < *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x7c) +
                 *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) +
                 *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78)) &&
         (iVar9 = (**(code **)(*piVar11 + 0xdc))(piVar11), -1 < iVar9)) {
        (**(code **)(*piVar11 + 0xd4))(piVar11);
      }
      *(float *)(param_1 + 0x50) = 0.0;
      *(float *)(param_1 + 0x54) = 0.0;
      *(float *)(param_1 + 0x58) = 0.0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(float *)(param_1 + 0x68) = 0.0;
      *(float *)(param_1 + 0x6c) = 0.0;
      *(float *)(param_1 + 0x70) = 0.0;
      *(float *)(param_1 + 0x98) = 0.0;
      *(float *)(param_1 + 0x9c) = 0.0;
      *(float *)(param_1 + 0xa0) = 0.0;
      *(float *)(param_1 + 0x74) = 0.0;
      *(float *)(param_1 + 0x78) = 0.0;
      *(float *)(param_1 + 0x7c) = 0.0;
      *(float *)(param_1 + 0x80) = 0.0;
      *(float *)(param_1 + 0x84) = 0.0;
      *(float *)(param_1 + 0x88) = 0.0;
      *(float *)(param_1 + 0x8c) = 0.0;
      *(float *)(param_1 + 0x90) = 0.0;
      *(float *)(param_1 + 0x94) = 0.0;
    }
  }
  else {
    cVar13 = (**(code **)(*in_r4 + 0xcc))(in_r4);
    if (cVar13 == '\0') {
      for (pPVar8 = (PhysicsEngine *)(**(code **)(*in_r4 + 0x18))(in_r4); pPVar14 = this,
          pPVar8 != (PhysicsEngine *)0x0;
          pPVar8 = (PhysicsEngine *)(**(code **)(*(int *)pPVar8 + 0x18))(pPVar8)) {
        iVar9 = (**(code **)(*(int *)pPVar8 + 0x10))(pPVar8);
        iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
        pPVar14 = pPVar8;
        if (iVar9 == 0x9476) break;
      }
      if ((pPVar14 != (PhysicsEngine *)0x0) && (pPVar14[0xb4] == (PhysicsEngine)0x0)) {
        pfVar10 = (float *)(**(code **)(*in_r4 + 0x34))(in_r4);
        dVar17 = (double)PhysicsEngine::getCurrentDifferentialRPM(pPVar14,*pfVar10);
        dVar18 = (double)PhysicsEngine::getCurrentRatio(pPVar14);
        SpinWheel((ResponsePhysics *)param_1,(float)(dVar18 * dVar17));
      }
    }
  }
  return;
}


