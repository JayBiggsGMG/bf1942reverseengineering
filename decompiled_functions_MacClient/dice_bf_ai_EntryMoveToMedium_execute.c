/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToMedium::execute
 * Entry: 00643e84
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToMedium::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToMedium::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar6;
  char cVar11;
  ulonglong uVar4;
  AIObjectPhysical *this_00;
  int iVar7;
  float *pfVar8;
  undefined8 *puVar9;
  undefined1 uVar12;
  int iVar10;
  undefined8 uVar5;
  int *piVar13;
  char *pcVar14;
  int *piVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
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
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  BAPAMoveTo *this;
  
  fVar3 = local_d8;
  FUN_007a44bc();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  local_108 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar7) = "EntryMoveToMedium.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x5d;
  local_104 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  this = (BAPAMoveTo *)param_2;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition(this);
  cVar11 = (**(code **)*puVar6)(puVar6,param_3);
  pcVar14 = (char *)param_4;
  if (cVar11 == '\0') {
    *param_5 = 0;
    piVar13 = (int *)param_3;
    uVar4 = (**(code **)(*piVar13 + 0xd0))(param_3);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar6 = (undefined4 *)
                 (*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)*puVar6;
    }
    if (piVar15 == (int *)0x0) {
      *param_5 = 1;
      *pcVar14 = '\0';
    }
    else {
      piVar1 = (int *)piVar15[8];
      this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
      cVar11 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar11 != '\0') {
        iVar7 = (**(code **)(*piVar1 + 0x28))(piVar1);
        AIObjectPhysical::disablePhysics(this_00,iVar7);
      }
      TankControl::resetControls(piVar13[1],1,0,0);
      pfVar8 = (float *)(**(code **)(*piVar1 + 0x1c))(piVar1);
      local_e0 = *pfVar8;
      local_dc = pfVar8[1];
      fVar2 = pfVar8[2];
      ref2::pos3ToPos2XZ((Pos3 *)&local_e0,(Pos2 *)&local_108);
      (**(code **)(*(int *)this + 0x34))(param_2,param_3,0);
      puVar9 = (undefined8 *)(**(code **)(*(int *)this + 0x24))(param_2,param_4);
      local_100 = *puVar9;
      if (*pcVar14 == '\0') {
        *param_5 = 1;
      }
      else {
        local_100._0_4_ = (float)((ulonglong)local_100 >> 0x20);
        local_f4 = local_100._4_4_ - local_104;
        local_f8 = local_100._0_4_ - local_108;
        dVar17 = (double)_sqrt((double)(local_f8 * local_f8 + local_f4 * local_f4));
        dVar22 = (double)(float)dVar17;
        dVar17 = (double)(**(code **)(*(int *)this + 0x28))(param_2);
        if (dVar17 <= dVar22) {
          iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
          puVar9 = (undefined8 *)(**(code **)(*piVar1 + 0x20))(piVar1);
          local_a0 = *puVar9;
          local_98 = puVar9[1];
          local_90 = puVar9[2];
          local_88 = puVar9[3];
          local_78._0_4_ = (float)((ulonglong)puVar9[5] >> 0x20);
          local_80._0_4_ = (float)((ulonglong)puVar9[4] >> 0x20);
          local_70 = puVar9[6];
          local_68 = puVar9[7];
          local_f0 = local_80._0_4_;
          dVar19 = (double)(local_80._0_4_ * local_80._0_4_ + local_78._0_4_ * local_78._0_4_);
          local_ec = local_78._0_4_;
          local_80 = puVar9[4];
          local_78 = puVar9[5];
          dVar17 = (double)_fabs((double)(float)(dVar19 - 1.0));
          if (1.1920929e-07 <= (float)dVar17) {
            dVar17 = (double)_fabs(dVar19);
            if (1.4210855e-14 <= (float)dVar17) {
              dVar17 = (double)_sqrt(dVar19);
              local_f0 = local_f0 * (1.0 / (float)dVar17);
              local_ec = local_ec * (1.0 / (float)dVar17);
            }
            else {
              local_f0 = 0.0;
              local_ec = 0.0;
            }
          }
          local_e4 = -local_f0;
          dVar24 = (double)local_ec;
          dVar23 = (double)(float)(1.0 / dVar22);
          dVar19 = -1.0;
          local_e8 = local_ec;
          dVar16 = (double)(float)(dVar24 * (double)(float)((double)local_f8 * dVar23) +
                                  (double)(local_e4 * (float)((double)local_f4 * dVar23)));
          dVar17 = (double)(float)((double)local_f0 * (double)(float)((double)local_f8 * dVar23) +
                                  (double)(local_ec * (float)((double)local_f4 * dVar23)));
          if ((-1.0 <= dVar16) && (dVar19 = dVar16, 1.0 < dVar16)) {
            dVar19 = 1.0;
          }
          dVar16 = 1.0;
          if ((dVar19 <= 1.0) && (dVar16 = dVar19, dVar19 < -1.0)) {
            dVar16 = -1.0;
          }
          dVar19 = (double)_acos(dVar16);
          dVar16 = 0.0;
          dVar19 = (double)((float)dVar19 - 1.5707964);
          if (dVar17 < 0.0) {
            if (dVar19 <= 0.0) {
              if (dVar19 < 0.0) {
                dVar16 = -1.0;
              }
            }
            else {
              dVar16 = 1.0;
            }
            dVar19 = (double)(float)(dVar16 * 3.1415927410125732 - dVar19);
          }
          if (dVar17 < 0.20000000298023224) {
            dVar17 = 0.20000000298023224;
          }
          dVar21 = (double)(*(float *)(*(int *)(iVar7 + 0x14) + 8) *
                           (float)((double)local_90._4_4_ * dVar17) * 0.6);
          dVar16 = (double)(**(code **)(*IAITimer::instance + 0xc))();
          dVar17 = (double)*(float *)(*(int *)(iVar7 + 0x14) + 0xc);
          if (dVar17 < 1.0) {
            dVar17 = 1.0;
          }
          dVar20 = (double)(float)(dVar16 * dVar21);
          dVar17 = (double)(float)(dVar20 / dVar17);
          if (dVar17 < 0.003926991019397974) {
            dVar17 = 0.003926991019397974;
          }
          if ((6.2831854820251465 <= dVar17) ||
             (dVar18 = (double)_fabs(dVar19), (double)(float)dVar18 <= dVar17)) {
            local_c8 = local_f8;
            local_c4 = 0.0;
            local_c0 = local_f4;
          }
          else {
            dVar18 = 0.0;
            if (dVar19 <= 0.0) {
              if (dVar19 < 0.0) {
                dVar18 = -1.0;
              }
            }
            else {
              dVar18 = 1.0;
            }
            local_b0 = local_f0;
            local_ac = 0.0;
            local_a8 = (float)dVar24;
            FUN_00643d00((double)(float)(dVar17 * dVar18),&local_b0,&local_c8);
          }
          if (dVar20 <= dVar22) {
            local_f8 = (float)((double)local_f8 * dVar23);
            local_f4 = (float)((double)local_f4 * dVar23);
            local_e0 = (float)(dVar21 * (double)(float)(dVar16 * (double)local_f8) +
                              (double)local_e0);
            local_d8 = (float)(dVar21 * (double)(float)(dVar16 * (double)local_f4) + (double)fVar2);
          }
          else if (dVar22 <= 0.5) {
            local_e0 = local_80._0_4_ * 0.5 + local_e0;
            local_d8 = local_78._0_4_ * 0.5 + fVar2;
          }
          else {
            local_e0 = local_e0 + local_f8;
            local_d8 = fVar2 + local_f4;
          }
          dVar22 = (double)(local_c0 * local_c0 + local_c8 * local_c8 + local_c4 * local_c4);
          dVar17 = (double)_fabs((double)(float)(dVar22 - 1.0));
          if (1.1920929e-07 <= (float)dVar17) {
            dVar17 = (double)_fabs(dVar22);
            if (1.1920929e-07 <= (float)dVar17) {
              dVar17 = (double)_sqrt(dVar22);
              fVar2 = 1.0 / (float)dVar17;
              local_c8 = local_c8 * fVar2;
              local_c4 = local_c4 * fVar2;
              local_c0 = local_c0 * fVar2;
            }
            else {
              local_c8 = 0.0;
              local_c4 = 0.0;
              local_c0 = 0.0;
            }
          }
          iVar10 = (**(code **)(*piVar15 + 0x1c))(piVar15);
          dVar17 = (double)*(float *)(iVar10 + 4);
          (**(code **)(*IAIEnvironment::instance + 0xb8))
                    ((double)local_e0,(double)fVar3,IAIEnvironment::instance,param_3);
          dVar22 = (double)local_110;
          if ((dVar17 <= dVar22) || ((float)(dVar17 - dVar22) <= (float)((double)local_10c * 2.0)))
          {
            dVar17 = dVar22 + (double)*(float *)(*(int *)(iVar7 + 0x14) + 0x18);
          }
          else {
            dVar17 = dVar17 - (double)local_10c;
          }
          local_dc = (float)dVar17;
          local_b8 = local_cc * local_c8 - local_d4 * local_c0;
          local_bc = local_d0 * local_c0 - local_cc * local_c4;
          local_b4 = local_d4 * local_c4 - local_d0 * local_c8;
          dVar22 = (double)(local_b4 * local_b4 + local_bc * local_bc + local_b8 * local_b8);
          dVar17 = (double)_fabs((double)(float)(dVar22 - 1.0));
          if (1.1920929e-07 <= (float)dVar17) {
            dVar17 = (double)_fabs(dVar22);
            if (1.1920929e-07 <= (float)dVar17) {
              dVar17 = (double)_sqrt(dVar22);
              fVar3 = 1.0 / (float)dVar17;
              local_bc = local_bc * fVar3;
              local_b8 = local_b8 * fVar3;
              local_b4 = local_b4 * fVar3;
            }
            else {
              local_bc = 0.0;
              local_b8 = 0.0;
              local_b4 = 0.0;
            }
          }
          local_c4 = local_b4 * local_d4 - local_bc * local_cc;
          local_c8 = local_b8 * local_cc - local_b4 * local_d0;
          local_c0 = local_bc * local_d0 - local_b8 * local_d4;
          dVar22 = (double)(local_c0 * local_c0 + local_c8 * local_c8 + local_c4 * local_c4);
          dVar17 = (double)_fabs((double)(float)(dVar22 - 1.0));
          if (1.1920929e-07 <= (float)dVar17) {
            dVar17 = (double)_fabs(dVar22);
            if (1.1920929e-07 <= (float)dVar17) {
              dVar17 = (double)_sqrt(dVar22);
              fVar3 = 1.0 / (float)dVar17;
              local_c8 = local_c8 * fVar3;
              local_c4 = local_c4 * fVar3;
              local_c0 = local_c0 * fVar3;
            }
            else {
              local_c8 = 0.0;
              local_c4 = 0.0;
              local_c0 = 0.0;
            }
          }
          iVar7 = (**(code **)(*piVar1 + 0x20))(piVar1);
          local_90 = CONCAT44(local_d4,local_d0);
          local_88 = CONCAT44(local_cc,(int)*(undefined8 *)(iVar7 + 0x18));
          local_a0 = CONCAT44(local_bc,local_b8);
          local_98 = CONCAT44(local_b4,(int)*(undefined8 *)(iVar7 + 8));
          local_80 = CONCAT44(local_c8,local_c4);
          local_78 = CONCAT44(local_c0,(int)*(undefined8 *)(iVar7 + 0x28));
          local_70 = CONCAT44(local_e0,local_dc);
          local_68 = CONCAT44(local_d8,(int)*(undefined8 *)(iVar7 + 0x38));
          uVar5 = (**(code **)(*piVar13 + 0xd8))(param_3);
          (**(code **)(*piVar1 + 0xac))(piVar1,&local_a0,uVar5);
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
  FUN_007a4508(1);
  return;
}


