/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToObjectMediumBoat::execute
 * Entry: 00646e94
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToObjectMediumBoat::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToObjectMediumBoat::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float fVar8;
  char cVar16;
  ulonglong uVar9;
  int iVar11;
  AIObjectPhysical *this;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  undefined8 *puVar15;
  undefined8 uVar10;
  char *pcVar17;
  int *piVar18;
  int *piVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float local_f8;
  float local_f4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  fVar8 = local_d8;
  FUN_007a44bc();
  piVar6 = (int *)param_2;
  cVar16 = (*(code *)**(undefined4 **)piVar6[0x13])((undefined4 *)piVar6[0x13],param_3);
  pcVar17 = (char *)param_4;
  if (cVar16 == '\0') {
    *param_5 = 0;
    uVar9 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
    if (((uVar9 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)
                 (*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = (int *)*puVar7;
    }
    if (piVar18 == (int *)0x0) {
      *param_5 = 1;
      *pcVar17 = '\0';
    }
    else {
      piVar4 = (int *)piVar18[8];
      iVar11 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
      this = (AIObjectPhysical *)(**(code **)(*piVar4 + 0x98))(piVar4,1);
      cVar16 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar16 != '\0') {
        iVar12 = (**(code **)(*piVar4 + 0x28))(piVar4);
        AIObjectPhysical::disablePhysics(this,iVar12);
      }
      uVar5 = piVar6[0x19];
      if (((uVar5 & 0xffff) == 0) ||
         (puVar7 = (undefined4 *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
         uVar5 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)*puVar7;
      }
      if (piVar19 == (int *)0x0) {
        *param_5 = 1;
        *pcVar17 = '\x01';
      }
      else {
        (**(code **)(*piVar6 + 0x34))(param_2,param_3,0);
        pfVar13 = (float *)(**(code **)(*piVar6 + 0x24))(param_2,param_4);
        if (*pcVar17 == '\0') {
          *param_5 = 1;
        }
        else {
          iVar12 = (**(code **)(*piVar18 + 0x1c))(piVar18);
          dVar22 = (double)*(float *)(iVar12 + 8);
          pfVar14 = (float *)(**(code **)(*piVar18 + 0x1c))(piVar18);
          dVar24 = (double)*pfVar14;
          (**(code **)(*piVar19 + 0x1c))(piVar19);
          (**(code **)(*piVar18 + 0x1c))(piVar18);
          fVar3 = pfVar13[1];
          fVar2 = (float)((double)*pfVar13 - dVar24);
          dVar28 = (double)(float)((double)fVar3 - dVar22);
          dVar24 = (double)_sqrt((double)(fVar2 * fVar2 + (float)(dVar28 * dVar28)));
          dVar26 = (double)(float)dVar24;
          dVar24 = (double)(**(code **)(*piVar6 + 0x28))(param_2);
          if (dVar24 <= dVar26) {
            puVar15 = (undefined8 *)(**(code **)(*piVar4 + 0x20))(piVar4);
            local_b0 = *puVar15;
            local_a8 = puVar15[1];
            local_a0 = puVar15[2];
            local_98 = puVar15[3];
            local_90 = puVar15[4];
            local_88 = puVar15[5];
            local_80 = puVar15[6];
            local_78 = puVar15[7];
            dVar24 = (double)(**(code **)(*IAITimer::instance + 0xc))();
            local_f4 = local_88._0_4_;
            local_f8 = local_90._0_4_;
            dVar23 = (double)(local_90._0_4_ * local_90._0_4_ + local_88._0_4_ * local_88._0_4_);
            dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
            if (1.1920929e-07 <= (float)dVar20) {
              dVar20 = (double)_fabs(dVar23);
              if (1.4210855e-14 <= (float)dVar20) {
                dVar20 = (double)_sqrt(dVar23);
                local_f8 = local_f8 * (1.0 / (float)dVar20);
                local_f4 = local_f4 * (1.0 / (float)dVar20);
              }
              else {
                local_f8 = 0.0;
                local_f4 = 0.0;
              }
            }
            dVar27 = (double)local_f4;
            dVar20 = -1.0;
            fVar1 = (float)(dVar28 * (double)(float)(1.0 / dVar26));
            dVar28 = (double)(float)((double)fVar2 * (double)(float)(1.0 / dVar26));
            dVar23 = (double)(float)(dVar27 * dVar28 + (double)(-local_f8 * fVar1));
            dVar28 = (double)(float)((double)local_f8 * dVar28 + (double)(local_f4 * fVar1));
            if ((-1.0 <= dVar23) && (dVar20 = dVar23, 1.0 < dVar23)) {
              dVar20 = 1.0;
            }
            dVar23 = 1.0;
            if ((dVar20 <= 1.0) && (dVar23 = dVar20, dVar20 < -1.0)) {
              dVar23 = -1.0;
            }
            dVar20 = (double)_acos(dVar23);
            dVar23 = 0.0;
            dVar20 = (double)((float)dVar20 - 1.5707964);
            if (dVar28 < 0.0) {
              if (dVar20 <= 0.0) {
                if (dVar20 < 0.0) {
                  dVar23 = -1.0;
                }
              }
              else {
                dVar23 = 1.0;
              }
              dVar20 = (double)(float)(dVar23 * 3.1415927410125732 - dVar20);
            }
            pfVar13 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
            local_e0 = *pfVar13;
            fVar1 = pfVar13[2];
            if (dVar28 < 0.20000000298023224) {
              dVar28 = 0.20000000298023224;
            }
            dVar22 = (double)(float)((double)fVar3 - dVar22);
            local_c8 = (float)((double)fVar2 / dVar26);
            local_c4 = 0.0;
            local_c0 = (float)(dVar22 / dVar26);
            dVar23 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 0xc);
            dVar28 = (double)(*(float *)(*(int *)(iVar11 + 0x14) + 8) * (float)(dVar28 * 0.0) * 0.6)
            ;
            if (dVar23 < 1.0) {
              dVar23 = 1.0;
            }
            dVar25 = (double)(float)(dVar24 * dVar28);
            dVar23 = (double)(float)(dVar25 / dVar23);
            if (dVar23 < 0.003926991019397974) {
              dVar23 = 0.003926991019397974;
            }
            if ((dVar23 < 6.2831854820251465) &&
               (dVar21 = (double)_fabs(dVar20), dVar23 < (double)(float)dVar21)) {
              dVar21 = 0.0;
              if (dVar20 <= 0.0) {
                if (dVar20 < 0.0) {
                  dVar21 = -1.0;
                }
              }
              else {
                dVar21 = 1.0;
              }
              local_bc = local_f8;
              local_b8 = 0.0;
              local_b4 = (float)dVar27;
              FUN_00646d10((double)(float)(dVar23 * dVar21),&local_bc,&local_c8);
            }
            if (dVar25 <= dVar26) {
              local_e0 = (float)(dVar28 * (double)(float)(dVar24 * (double)local_c8) +
                                (double)local_e0);
              dVar22 = dVar28 * (double)(float)(dVar24 * (double)local_c0) + (double)fVar1;
            }
            else {
              dVar22 = (double)fVar1 + dVar22;
              local_e0 = local_e0 + fVar2;
            }
            local_d8 = (float)dVar22;
            dVar22 = (double)fVar8;
            dVar24 = (double)(**(code **)(*IAIEnvironment::instance + 0xac))
                                       ((double)local_e0,dVar22);
            dVar22 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                                       ((double)local_e0,dVar22);
            dVar26 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 0x18);
            if ((double)(float)(dVar22 - dVar26) <= dVar24) {
              iVar11 = AIObjectPhysical::getLocalBoundingBox(this);
              local_98 = local_98 & 0xffffffff;
              fVar2 = local_90._0_4_ * 0.0 - local_88._0_4_ * 0.0;
              local_a0 = 0;
              local_dc = (float)((double)(*(float *)(iVar11 + 0x10) - *(float *)(iVar11 + 4)) * 0.5
                                + dVar24);
              fVar8 = local_88._0_4_ * 0.0 - local_90._4_4_ * 0.0;
              fVar3 = local_90._4_4_ * 0.0 - local_90._0_4_ * 0.0;
              local_b0 = CONCAT44(fVar8,fVar2);
              local_a8 = CONCAT44(fVar3,local_a8._4_4_);
              dVar22 = (double)(fVar3 * fVar3 + fVar8 * fVar8 + fVar2 * fVar2);
              dVar24 = (double)_fabs((double)(float)(dVar22 - 1.0));
              if (1.1920929e-07 <= (float)dVar24) {
                dVar24 = (double)_fabs(dVar22);
                if (1.1920929e-07 <= (float)dVar24) {
                  dVar24 = (double)_sqrt(dVar22);
                  fVar8 = 1.0 / (float)dVar24;
                  local_b0 = CONCAT44(local_b0._0_4_ * fVar8,local_b0._4_4_ * fVar8);
                  local_a8 = CONCAT44(local_a8._0_4_ * fVar8,local_a8._4_4_);
                }
                else {
                  local_b0 = 0;
                  local_a8 = local_a8 & 0xffffffff;
                }
              }
              fVar2 = local_a8._0_4_ * local_a0._0_4_ - local_b0._0_4_ * local_98._0_4_;
              fVar8 = local_b0._4_4_ * local_98._0_4_ - local_a8._0_4_ * local_a0._4_4_;
              fVar3 = local_b0._0_4_ * local_a0._4_4_ - local_b0._4_4_ * local_a0._0_4_;
              local_90 = CONCAT44(fVar8,fVar2);
              local_88 = CONCAT44(fVar3,local_88._4_4_);
              dVar22 = (double)(fVar3 * fVar3 + fVar8 * fVar8 + fVar2 * fVar2);
              dVar24 = (double)_fabs((double)(float)(dVar22 - 1.0));
              if (1.1920929e-07 <= (float)dVar24) {
                dVar24 = (double)_fabs(dVar22);
                if (1.1920929e-07 <= (float)dVar24) {
                  dVar24 = (double)_sqrt(dVar22);
                  fVar8 = 1.0 / (float)dVar24;
                  local_90 = CONCAT44(local_90._0_4_ * fVar8,local_90._4_4_ * fVar8);
                  local_88 = CONCAT44(local_88._0_4_ * fVar8,local_88._4_4_);
                }
                else {
                  local_90 = 0;
                  local_88 = local_88 & 0xffffffff;
                }
              }
            }
            else {
              local_dc = (float)(dVar22 + dVar26);
              local_a0 = 0x3f800000;
              local_98 = local_98 & 0xffffffff;
              local_b0 = CONCAT44(local_88._0_4_ * 1.0 - local_90._4_4_ * 0.0,
                                  local_90._0_4_ * 0.0 - local_88._0_4_ * 0.0);
              local_a8 = CONCAT44(local_90._4_4_ * 0.0 - local_90._0_4_ * 1.0,local_a8._4_4_);
              local_90 = CONCAT44(local_c8,local_c4);
              local_88 = CONCAT44(local_c0,local_88._4_4_);
            }
            local_80 = CONCAT44(local_e0,local_dc);
            local_78 = CONCAT44(local_d8,local_78._4_4_);
            uVar10 = (**(code **)(*(int *)param_3 + 0xd8))(param_3);
            (**(code **)(*piVar4 + 0xac))(piVar4,&local_b0,uVar10);
            piVar6[0x18] = 0;
          }
          else {
            *param_5 = 0;
          }
        }
      }
    }
  }
  else {
    *param_5 = 1;
    *pcVar17 = '\x01';
  }
  FUN_007a4508(1);
  return;
}


