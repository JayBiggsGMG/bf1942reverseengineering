/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToMediumBoat::execute
 * Entry: 00644b18
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToMediumBoat::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToMediumBoat::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar7;
  char cVar11;
  ulonglong uVar5;
  AIObjectPhysical *this_00;
  int iVar8;
  float *pfVar9;
  undefined8 *puVar10;
  undefined1 uVar12;
  undefined8 uVar6;
  int *piVar13;
  char *pcVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_140 [8];
  float local_138;
  float local_134;
  undefined8 local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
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
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  BAPAMoveTo *this;
  
  fVar3 = local_f8;
  FUN_007a44bc();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar8 = currentCheckpoint * 4;
  local_138 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar8) = "EntryMoveToMediumBoat.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x5e;
  local_134 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  this = (BAPAMoveTo *)param_2;
  puVar7 = (undefined4 *)BAPAMoveTo::getBreakCondition(this);
  cVar11 = (**(code **)*puVar7)(puVar7,param_3);
  pcVar14 = (char *)param_4;
  if (cVar11 == '\0') {
    *param_5 = 0;
    piVar13 = (int *)param_3;
    uVar5 = (**(code **)(*piVar13 + 0xd0))(param_3);
    if (((uVar5 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar2 + 1))) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar2;
    }
    if (iVar8 == 0) {
      *param_5 = 1;
      *pcVar14 = '\0';
    }
    else {
      piVar2 = *(int **)(iVar8 + 0x20);
      this_00 = (AIObjectPhysical *)(**(code **)(*piVar2 + 0x98))(piVar2,1);
      cVar11 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar11 != '\0') {
        iVar8 = (**(code **)(*piVar2 + 0x28))(piVar2);
        AIObjectPhysical::disablePhysics(this_00,iVar8);
      }
      BoatControl::resetControls(param_3,1,0,0,auStack_140);
      pfVar9 = (float *)(**(code **)(*piVar2 + 0x1c))(piVar2);
      local_100 = *pfVar9;
      local_fc = pfVar9[1];
      fVar1 = pfVar9[2];
      ref2::pos3ToPos2XZ((Pos3 *)&local_100,(Pos2 *)&local_138);
      (**(code **)(*(int *)this + 0x34))(param_2,param_3,0);
      puVar10 = (undefined8 *)(**(code **)(*(int *)this + 0x24))(param_2,param_4);
      local_130 = *puVar10;
      if (*pcVar14 == '\0') {
        *param_5 = 1;
      }
      else {
        local_130._0_4_ = (float)((ulonglong)local_130 >> 0x20);
        local_124 = local_130._4_4_ - local_134;
        local_128 = local_130._0_4_ - local_138;
        dVar16 = (double)_sqrt((double)(local_128 * local_128 + local_124 * local_124));
        dVar21 = (double)(float)dVar16;
        dVar16 = (double)(**(code **)(*(int *)this + 0x28))(param_2);
        if (dVar16 <= dVar21) {
          (**(code **)(*piVar2 + 0xb4))(piVar2);
          iVar8 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
          puVar10 = (undefined8 *)(**(code **)(*piVar2 + 0x20))(piVar2);
          local_b8 = *puVar10;
          local_b0 = puVar10[1];
          local_a8 = puVar10[2];
          local_a0 = puVar10[3];
          local_90._0_4_ = (float)((ulonglong)puVar10[5] >> 0x20);
          local_98._0_4_ = (float)((ulonglong)puVar10[4] >> 0x20);
          local_88 = puVar10[6];
          local_80 = puVar10[7];
          local_120 = local_98._0_4_;
          dVar18 = (double)(local_98._0_4_ * local_98._0_4_ + local_90._0_4_ * local_90._0_4_);
          local_11c = local_90._0_4_;
          local_98 = puVar10[4];
          local_90 = puVar10[5];
          dVar16 = (double)_fabs((double)(float)(dVar18 - 1.0));
          if (1.1920929e-07 <= (float)dVar16) {
            dVar16 = (double)_fabs(dVar18);
            if (1.4210855e-14 <= (float)dVar16) {
              dVar16 = (double)_sqrt(dVar18);
              local_120 = local_120 * (1.0 / (float)dVar16);
              local_11c = local_11c * (1.0 / (float)dVar16);
            }
            else {
              local_120 = 0.0;
              local_11c = 0.0;
            }
          }
          local_10c = -local_120;
          dVar23 = (double)local_11c;
          dVar22 = (double)(float)(1.0 / dVar21);
          dVar18 = -1.0;
          local_110 = local_11c;
          dVar15 = (double)(float)(dVar23 * (double)(float)((double)local_128 * dVar22) +
                                  (double)(local_10c * (float)((double)local_124 * dVar22)));
          dVar16 = (double)(float)((double)local_120 * (double)(float)((double)local_128 * dVar22) +
                                  (double)(local_11c * (float)((double)local_124 * dVar22)));
          if ((-1.0 <= dVar15) && (dVar18 = dVar15, 1.0 < dVar15)) {
            dVar18 = 1.0;
          }
          dVar15 = 1.0;
          if ((dVar18 <= 1.0) && (dVar15 = dVar18, dVar18 < -1.0)) {
            dVar15 = -1.0;
          }
          dVar18 = (double)_acos(dVar15);
          piVar4 = IAIEnvironment::instance;
          dVar15 = 0.0;
          dVar18 = (double)((float)dVar18 - 1.5707964);
          if (dVar16 < 0.0) {
            if (dVar18 <= 0.0) {
              if (dVar18 < 0.0) {
                dVar15 = -1.0;
              }
            }
            else {
              dVar15 = 1.0;
            }
            dVar18 = (double)(float)(dVar15 * 3.1415927410125732 - dVar18);
          }
          if (dVar16 < 0.20000000298023224) {
            dVar16 = 0.20000000298023224;
          }
          dVar20 = (double)(*(float *)(*(int *)(iVar8 + 0x14) + 8) *
                           (float)((double)local_a8._4_4_ * dVar16) * 0.9);
          dVar15 = (double)(**(code **)(*IAITimer::instance + 0xc))();
          dVar16 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 0xc);
          if (dVar16 < 1.0) {
            dVar16 = 1.0;
          }
          dVar19 = (double)(float)(dVar15 * dVar20);
          dVar16 = (double)(float)(dVar19 / dVar16);
          if (dVar16 < 0.003926991019397974) {
            dVar16 = 0.003926991019397974;
          }
          if ((6.2831854820251465 <= dVar16) ||
             (dVar17 = (double)_fabs(dVar18), (double)(float)dVar17 <= dVar16)) {
            local_e8 = local_128;
            local_e4 = 0.0;
            local_e0 = local_124;
          }
          else {
            dVar17 = 0.0;
            if (dVar18 <= 0.0) {
              if (dVar18 < 0.0) {
                dVar17 = -1.0;
              }
            }
            else {
              dVar17 = 1.0;
            }
            local_d0 = local_120;
            local_cc = 0.0;
            local_c8 = (float)dVar23;
            FUN_00644994((double)(float)(dVar16 * dVar17),&local_d0,&local_e8);
          }
          if (dVar19 <= dVar21) {
            local_128 = (float)((double)local_128 * dVar22);
            local_124 = (float)((double)local_124 * dVar22);
            local_100 = (float)(dVar20 * (double)(float)(dVar15 * (double)local_128) +
                               (double)local_100);
            local_f8 = (float)(dVar20 * (double)(float)(dVar15 * (double)local_124) + (double)fVar1)
            ;
          }
          else if (dVar21 <= 0.5) {
            local_100 = local_98._0_4_ * 0.5 + local_100;
            local_f8 = local_90._0_4_ * 0.5 + fVar1;
          }
          else {
            local_100 = local_100 + local_128;
            local_f8 = fVar1 + local_124;
          }
          dVar21 = (double)(local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4);
          dVar16 = (double)_fabs((double)(float)(dVar21 - 1.0));
          if (1.1920929e-07 <= (float)dVar16) {
            dVar16 = (double)_fabs(dVar21);
            if (1.1920929e-07 <= (float)dVar16) {
              dVar16 = (double)_sqrt(dVar21);
              fVar1 = 1.0 / (float)dVar16;
              local_e8 = local_e8 * fVar1;
              local_e4 = local_e4 * fVar1;
              local_e0 = local_e0 * fVar1;
            }
            else {
              local_e8 = 0.0;
              local_e4 = 0.0;
              local_e0 = 0.0;
            }
          }
          cVar11 = (**(code **)(*(int *)this + 0x38))(param_2);
          if (cVar11 != '\0') {
            local_108 = local_138;
            local_104 = local_134;
            cVar11 = (**(code **)(*IAIPathfinding::instance + 0x78))
                               (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4)
                                ,&local_108);
            if (cVar11 == '\0') {
              local_118 = 0.0;
              local_114 = 0.0;
              local_c4 = local_100;
              local_c0 = local_fc;
              local_bc = local_f8;
              ref2::vec3ToVec2XZ((Vec3 *)&local_c4,(Vec2 *)&local_118);
              cVar11 = (**(code **)(*IAIPathfinding::instance + 0x78))
                                 (IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_118);
              if (cVar11 == '\0') goto LAB_006456bc;
            }
          }
          dVar16 = (double)(**(code **)(*piVar4 + 0xac))((double)local_100,(double)fVar3,piVar4);
          dVar21 = (double)(**(code **)(*piVar4 + 0xb4))((double)local_100,(double)fVar3,piVar4);
          dVar18 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 0x18);
          if ((double)(float)(dVar21 - dVar18) <= dVar16) {
            iVar8 = AIObjectPhysical::getLocalBoundingBox(this_00);
            local_d8 = local_ec * local_e8 - local_f4 * local_e0;
            local_dc = local_f0 * local_e0 - local_ec * local_e4;
            local_d4 = local_f4 * local_e4 - local_f0 * local_e8;
            dVar21 = (double)(local_d4 * local_d4 + local_dc * local_dc + local_d8 * local_d8);
            local_fc = (float)((double)(*(float *)(iVar8 + 0x10) - *(float *)(iVar8 + 4)) * 0.5 +
                              dVar16);
            dVar16 = (double)_fabs((double)(float)(dVar21 - 1.0));
            if (1.1920929e-07 <= (float)dVar16) {
              dVar16 = (double)_fabs(dVar21);
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_sqrt(dVar21);
                fVar3 = 1.0 / (float)dVar16;
                local_dc = local_dc * fVar3;
                local_d8 = local_d8 * fVar3;
                local_d4 = local_d4 * fVar3;
              }
              else {
                local_dc = 0.0;
                local_d8 = 0.0;
                local_d4 = 0.0;
              }
            }
            local_e4 = local_d4 * local_f4 - local_dc * local_ec;
            local_e8 = local_d8 * local_ec - local_d4 * local_f0;
            local_e0 = local_dc * local_f0 - local_d8 * local_f4;
            dVar21 = (double)(local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4);
            dVar16 = (double)_fabs((double)(float)(dVar21 - 1.0));
            if (1.1920929e-07 <= (float)dVar16) {
              dVar16 = (double)_fabs(dVar21);
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_sqrt(dVar21);
                fVar3 = 1.0 / (float)dVar16;
                local_e8 = local_e8 * fVar3;
                local_e4 = local_e4 * fVar3;
                local_e0 = local_e0 * fVar3;
              }
              else {
                local_e8 = 0.0;
                local_e4 = 0.0;
                local_e0 = 0.0;
              }
            }
          }
          else {
            local_fc = (float)(dVar21 + dVar18);
            local_dc = local_e0 * 1.0 - local_e4 * 0.0;
            local_d8 = local_e8 * 0.0 - local_e0 * 0.0;
            local_d4 = local_e4 * 0.0 - local_e8 * 1.0;
            local_f4 = 0.0;
            local_f0 = 1.0;
            local_ec = 0.0;
          }
          iVar8 = (**(code **)(*piVar2 + 0x20))(piVar2);
          local_a8 = CONCAT44(local_f4,local_f0);
          local_a0 = CONCAT44(local_ec,(int)*(undefined8 *)(iVar8 + 0x18));
          local_b8 = CONCAT44(local_dc,local_d8);
          local_b0 = CONCAT44(local_d4,(int)*(undefined8 *)(iVar8 + 8));
          local_98 = CONCAT44(local_e8,local_e4);
          local_90 = CONCAT44(local_e0,(int)*(undefined8 *)(iVar8 + 0x28));
          local_88 = CONCAT44(local_100,local_fc);
          local_80 = CONCAT44(local_f8,(int)*(undefined8 *)(iVar8 + 0x38));
          uVar6 = (**(code **)(*piVar13 + 0xd8))(param_3);
          (**(code **)(*piVar2 + 0xac))(piVar2,&local_b8,uVar6);
          *(undefined4 *)(this + 0x60) = 0;
        }
        else {
          uVar12 = (**(code **)(*piVar13 + 0x118))(param_3);
          *param_5 = uVar12;
        }
      }
    }
  }
  else {
    *param_5 = 1;
    *pcVar14 = '\x01';
  }
LAB_006456bc:
  FUN_007a4508(1);
  return;
}


