/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleClimbAction
 * Entry: 000e09d0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleClimbAction(dice::ref2::io::PlayerInput&, dice::ref2::Vec3&)
    */

void __thiscall
dice::ref2::world::BFSoldier::handleClimbAction(BFSoldier *this,PlayerInput *param_1,Vec3 *param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  int iVar14;
  ulonglong uVar13;
  int iVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  string asStack_19c [12];
  string asStack_190 [12];
  world local_184 [8];
  undefined4 local_17c;
  undefined4 local_178;
  float local_174;
  undefined4 local_170;
  world local_16c [8];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  float fStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  BaseMatrix4<float> aBStack_90 [144];
  
  bVar1 = false;
  if ((*(int *)(this + 0x50) == 0) &&
     (iVar14 = anim::AnimationStateMachine::getActiveAnimationStateMachine(), iVar14 != 0)) {
    uVar5 = *(uint *)(param_1 + 0xe0);
    uVar6 = *(undefined4 *)param_2;
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar8 = *(undefined4 *)(param_2 + 8);
    iVar14 = *(int *)(this + 0x4c);
    if ((uVar5 & 0x200) == 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *(float *)(param_1 + 0x24);
    }
    dVar19 = (double)fVar2;
    dVar20 = (double)_fabs();
    if ((float)dVar20 < 0.001) {
      dVar19 = 0.0;
    }
    if (*(int *)(this + 0x3d8) == 0) {
      piVar12 = *(int **)(this + 100);
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0x34))(piVar12,4);
      }
    }
    else {
      if ((uVar5 & 8) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(param_1 + 0xc);
      }
      dVar20 = (double)fVar2;
      dVar21 = (double)_fabs();
      if ((float)dVar21 < 0.001) {
        dVar20 = 0.0;
      }
      uVar13 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
      if (uVar13 == 0) {
        if (0 < *(int *)(this + 0x3d4)) {
          *(undefined4 *)(this + 0x3d4) = 0;
          *(undefined4 *)(this + 0x3d8) = 0;
        }
      }
      else if (*(int *)(this + 0x3d4) < 1) {
        iVar15 = anim::AnimationStateMachineInstance::getCurrentState
                           ((AnimationStateMachineInstance *)(this + 0x2a4));
        bVar1 = iVar15 == *(int *)(iVar14 + 0x218);
        if (dVar19 != 0.0) {
          bVar1 = true;
        }
      }
      else {
        if (0.0 < dVar20) {
          iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
          dVar24 = (double)(*(float *)(iVar15 + 0x28) * *(float *)(param_2 + 8) +
                           *(float *)(iVar15 + 0x20) * *(float *)param_2 +
                           *(float *)(iVar15 + 0x24) * *(float *)(param_2 + 4));
          iVar15 = (**(code **)(*(int *)this + 0x38))(this);
          fVar2 = *(float *)(iVar15 + 0x30);
          fVar9 = *(float *)(iVar15 + 0x34);
          fVar10 = *(float *)(iVar15 + 0x38);
          iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
          fVar11 = *(float *)(iVar15 + 0x34);
          dVar21 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)fVar2,(double)fVar10);
          dVar23 = (double)fVar9;
          if (((float)(dVar21 - dVar23) < 0.48) &&
             (((dVar23 < (double)fVar11 && (0.800000011920929 < dVar24)) ||
              (((double)fVar11 < dVar23 && (dVar24 < -0.800000011920929)))))) {
            *(undefined4 *)(this + 0x3d4) = 0;
            std::string::string(asStack_19c,"Lb_ClimbLadder1");
            setAnimationState(this,0,asStack_19c,1);
            std::string::~string(asStack_19c);
            std::string::string(asStack_190,"Ub_ClimbLadder1");
            setAnimationState(this,1,asStack_190,1);
            std::string::~string(asStack_190);
            *(float *)(this + 0x298) = 0.0;
            *(float *)(this + 0x2a0) = 0.0;
            piVar12 = *(int **)(this + 100);
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0x30))(piVar12,4);
            }
            if (dVar24 < -0.8) {
              puVar16 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
              local_150 = *puVar16;
              local_148 = puVar16[1];
              local_140 = puVar16[2];
              local_138 = puVar16[3];
              local_130 = puVar16[4];
              local_128 = puVar16[5];
              fStack_11c = (float)puVar16[6];
              local_174 = fStack_11c - 2.0;
              local_120 = (undefined4)((ulonglong)puVar16[6] >> 0x20);
              local_118._0_4_ = (undefined4)((ulonglong)puVar16[7] >> 0x20);
              local_178 = local_120;
              _local_120 = CONCAT44(local_120,local_174);
              local_170 = local_118._0_4_;
              local_118 = puVar16[7];
              getLadderClosestPosition
                        (local_184,(Vec3 *)&local_178,(float *)(this + 0x3dc),
                         *(IObject **)(this + 0x3d8));
              local_118 = CONCAT44(local_17c,local_118._4_4_);
              iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
              local_130 = *(undefined8 *)(iVar15 + 0x20);
              local_128 = CONCAT44(*(undefined4 *)(iVar15 + 0x28),local_128._4_4_);
              iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
              local_140 = *(undefined8 *)(iVar15 + 0x10);
              local_138 = CONCAT44(*(undefined4 *)(iVar15 + 0x18),local_138._4_4_);
              puVar16 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
              local_150 = *puVar16;
              local_148 = CONCAT44(*(undefined4 *)(puVar16 + 1),local_148._4_4_);
              (**(code **)(*(int *)this + 0x3c))(this,&local_150);
            }
          }
        }
        if (0 < *(int *)(this + 0x3d4)) {
          *(undefined4 *)(this + 0x3d8) = 0;
        }
      }
      if ((*(int *)(this + 0x3d8) != 0) && (*(int *)(this + 0x3d4) == 0)) {
        puVar16 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
        local_110 = *puVar16;
        local_108 = puVar16[1];
        local_100 = puVar16[2];
        local_f8 = puVar16[3];
        local_f0 = puVar16[4];
        local_e8 = puVar16[5];
        uVar22 = puVar16[6];
        local_e0._0_4_ = (undefined4)((ulonglong)uVar22 >> 0x20);
        local_e0._4_4_ = (undefined4)uVar22;
        local_d8._0_4_ = (undefined4)((ulonglong)puVar16[7] >> 0x20);
        local_160 = local_e0._0_4_;
        local_15c = local_e0._4_4_;
        local_158 = local_d8._0_4_;
        local_e0 = uVar22;
        local_d8 = puVar16[7];
        getLadderClosestPosition
                  (local_16c,(Vec3 *)&local_160,(float *)(this + 0x3dc),*(IObject **)(this + 0x3d8))
        ;
        local_d8 = CONCAT44(local_164,local_d8._4_4_);
        iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        local_f0 = *(undefined8 *)(iVar15 + 0x20);
        local_e8 = CONCAT44(*(undefined4 *)(iVar15 + 0x28),local_e8._4_4_);
        iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        local_100 = *(undefined8 *)(iVar15 + 0x10);
        local_f8 = CONCAT44(*(undefined4 *)(iVar15 + 0x18),local_f8._4_4_);
        puVar16 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        local_110 = *puVar16;
        local_108 = CONCAT44(*(undefined4 *)(puVar16 + 1),local_108._4_4_);
        (**(code **)(*(int *)this + 0x3c))(this,&local_110);
        if (dVar20 != 0.0) {
          if (*(float *)(this + 0x294) < 0.0) {
            dVar20 = -1.0;
          }
          if (0.0 < *(float *)(this + 0x294)) {
            dVar20 = 1.0;
          }
        }
        iVar15 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        uVar3 = *(undefined4 *)(iVar15 + 0x18);
        uVar4 = *(undefined4 *)(iVar15 + 0x14);
        *(undefined4 *)param_2 = *(undefined4 *)(iVar15 + 0x10);
        *(undefined4 *)(param_2 + 4) = uVar4;
        *(undefined4 *)(param_2 + 8) = uVar3;
        if ((uVar13 & 0xffffffff) != 0) {
          piVar12 = *(int **)(*(int *)(this + 0x3d8) + 0x5c);
          if ((piVar12 != (int *)0x0) && (*(int *)(this + 0x3d8) != 0)) {
            iVar15 = (**(code **)(*piVar12 + 0x1c))(piVar12);
            iVar17 = (**(code **)(*piVar12 + 0x1c))(piVar12);
            puVar16 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
            local_d0 = *puVar16;
            local_c8 = puVar16[1];
            local_c0 = puVar16[2];
            local_b8 = puVar16[3];
            local_b0 = puVar16[4];
            local_a8 = puVar16[5];
            local_a0 = puVar16[6];
            local_98 = puVar16[7];
            iVar18 = (**(code **)(*(int *)this + 0x38))(this);
            fVar2 = *(float *)(iVar18 + 0x30);
            fVar9 = *(float *)(iVar18 + 0x34);
            fVar10 = *(float *)(iVar18 + 0x38);
            BaseMatrix4<float>::BaseMatrix4(aBStack_90,(BaseMatrix4 *)&local_d0);
            BaseMatrix4<float>::setInverse
                      ((BaseMatrix4<float> *)&local_d0,(BaseMatrix4 *)aBStack_90);
            iVar18 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
            fVar2 = local_b0._4_4_ * (fVar10 - *(float *)(iVar18 + 0x38)) +
                    local_d0._4_4_ * (fVar2 - *(float *)(iVar18 + 0x30)) +
                    local_c0._4_4_ * (fVar9 - *(float *)(iVar18 + 0x34));
            if ((*(float *)(iVar17 + 4) + 1.6 <= fVar2) || (0.0 <= dVar20)) {
              if (*(float *)(iVar15 + 0x10) - 0.8 < fVar2) {
                iVar15 = anim::AnimationStateMachineInstance::getCurrentState
                                   ((AnimationStateMachineInstance *)(this + 0x2a4));
                if (((0.0 < dVar20) &&
                    (iVar17 = anim::AnimationStateMachineInstance::getCurrentState
                                        ((AnimationStateMachineInstance *)(this + 0x2a4)),
                    iVar17 != *(int *)(iVar14 + 0x21c))) && (iVar17 != *(int *)(iVar14 + 0x218))) {
                  bVar1 = true;
                }
                if ((iVar15 == *(int *)(iVar14 + 0x21c)) || (iVar15 == *(int *)(iVar14 + 0x220))) {
                  dVar20 = 1.0;
                }
              }
            }
            else {
              bVar1 = true;
            }
          }
          if (dVar20 < 0.0) {
            iVar14 = (**(code **)(*(int *)this + 0x38))(this);
            fVar2 = *(float *)(iVar14 + 0x34);
            dVar21 = (double)(**(code **)(*geom::terrainBase + 0x5c))
                                       ((double)*(float *)(iVar14 + 0x30),
                                        (double)*(float *)(iVar14 + 0x38));
            if (0.5 < (float)(dVar21 - (double)fVar2)) {
              bVar1 = true;
            }
          }
        }
        if ((*(uint *)(param_1 + 0xe0) & 8) != 0) {
          *(float *)(param_1 + 0xc) = (float)dVar20;
        }
      }
    }
    if (bVar1) {
      stopClimbing(this);
      *(undefined4 *)param_2 = uVar6;
      *(undefined4 *)(param_2 + 4) = uVar7;
      dVar19 = 0.0;
      *(undefined4 *)(param_2 + 8) = uVar8;
    }
    if ((*(uint *)(param_1 + 0xe0) & 0x200) != 0) {
      *(float *)(param_1 + 0x24) = (float)dVar19;
    }
    *(undefined4 *)(this + 0x3d4) = 0;
  }
  return;
}


