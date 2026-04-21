/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToObjectMedium::execute
 * Entry: 0064634c
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToObjectMedium::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToObjectMedium::execute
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
  int *piVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  float local_110;
  float local_10c;
  float local_100;
  float local_fc;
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
  ulonglong local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  fVar8 = local_d4;
  FUN_007a44bc();
  piVar6 = (int *)param_2;
  cVar16 = (*(code *)**(undefined4 **)piVar6[0x13])((undefined4 *)piVar6[0x13],param_3);
  pcVar18 = (char *)param_4;
  if (cVar16 == '\0') {
    *param_5 = 0;
    piVar17 = (int *)param_3;
    uVar9 = (**(code **)(*piVar17 + 0xd0))(param_3);
    if (((uVar9 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)
                 (*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
      piVar19 = (int *)0x0;
    }
    else {
      piVar19 = (int *)*puVar7;
    }
    if (piVar19 == (int *)0x0) {
      *param_5 = 1;
      *pcVar18 = '\0';
    }
    else {
      piVar4 = (int *)piVar19[8];
      iVar11 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
      this = (AIObjectPhysical *)(**(code **)(*piVar4 + 0x98))(piVar4,1);
      cVar16 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar16 != '\0') {
        iVar12 = (**(code **)(*piVar19 + 0x30))(piVar19);
        AIObjectPhysical::disablePhysics(this,iVar12);
      }
      TankControl::resetControls(piVar17[1],1,0,0);
      uVar5 = piVar6[0x19];
      if (((uVar5 & 0xffff) == 0) ||
         (puVar7 = (undefined4 *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
         uVar5 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)*puVar7;
      }
      if (piVar20 == (int *)0x0) {
        *param_5 = 1;
        *pcVar18 = '\x01';
      }
      else {
        (**(code **)(*piVar6 + 0x34))(param_2,param_3,0);
        pfVar13 = (float *)(**(code **)(*piVar6 + 0x24))(param_2,param_4);
        if (*pcVar18 == '\0') {
          *param_5 = 1;
        }
        else {
          iVar12 = (**(code **)(*piVar19 + 0x1c))(piVar19);
          dVar23 = (double)*(float *)(iVar12 + 8);
          pfVar14 = (float *)(**(code **)(*piVar19 + 0x1c))(piVar19);
          dVar25 = (double)*pfVar14;
          (**(code **)(*piVar20 + 0x1c))(piVar20);
          (**(code **)(*piVar19 + 0x1c))(piVar19);
          fVar3 = pfVar13[1];
          fVar2 = (float)((double)*pfVar13 - dVar25);
          dVar29 = (double)(float)((double)fVar3 - dVar23);
          dVar25 = (double)_sqrt((double)(fVar2 * fVar2 + (float)(dVar29 * dVar29)));
          dVar27 = (double)(float)dVar25;
          dVar25 = (double)(**(code **)(*piVar6 + 0x28))(param_2);
          if (dVar25 <= dVar27) {
            puVar15 = (undefined8 *)(**(code **)(*piVar4 + 0x20))(piVar4);
            local_b8 = *puVar15;
            local_b0 = puVar15[1];
            local_a8 = puVar15[2];
            local_a0 = puVar15[3];
            local_98 = puVar15[4];
            local_90 = puVar15[5];
            local_88 = puVar15[6];
            local_80 = puVar15[7];
            dVar25 = (double)(**(code **)(*IAITimer::instance + 0xc))();
            local_fc = local_90._0_4_;
            local_100 = local_98._0_4_;
            dVar24 = (double)(local_98._0_4_ * local_98._0_4_ + local_90._0_4_ * local_90._0_4_);
            dVar21 = (double)_fabs((double)(float)(dVar24 - 1.0));
            if (1.1920929e-07 <= (float)dVar21) {
              dVar21 = (double)_fabs(dVar24);
              if (1.4210855e-14 <= (float)dVar21) {
                dVar21 = (double)_sqrt(dVar24);
                local_100 = local_100 * (1.0 / (float)dVar21);
                local_fc = local_fc * (1.0 / (float)dVar21);
              }
              else {
                local_100 = 0.0;
                local_fc = 0.0;
              }
            }
            dVar28 = (double)local_fc;
            dVar21 = -1.0;
            fVar1 = (float)(dVar29 * (double)(float)(1.0 / dVar27));
            dVar29 = (double)(float)((double)fVar2 * (double)(float)(1.0 / dVar27));
            dVar24 = (double)(float)(dVar28 * dVar29 + (double)(-local_100 * fVar1));
            dVar29 = (double)(float)((double)local_100 * dVar29 + (double)(local_fc * fVar1));
            if ((-1.0 <= dVar24) && (dVar21 = dVar24, 1.0 < dVar24)) {
              dVar21 = 1.0;
            }
            dVar24 = 1.0;
            if ((dVar21 <= 1.0) && (dVar24 = dVar21, dVar21 < -1.0)) {
              dVar24 = -1.0;
            }
            dVar21 = (double)_acos(dVar24);
            dVar24 = 0.0;
            dVar21 = (double)((float)dVar21 - 1.5707964);
            if (dVar29 < 0.0) {
              if (dVar21 <= 0.0) {
                if (dVar21 < 0.0) {
                  dVar24 = -1.0;
                }
              }
              else {
                dVar24 = 1.0;
              }
              dVar21 = (double)(float)(dVar24 * 3.1415927410125732 - dVar21);
            }
            if (dVar29 < 0.20000000298023224) {
              dVar29 = 0.20000000298023224;
            }
            dVar24 = (double)(*(float *)(*(int *)(iVar11 + 0x14) + 8) *
                             (float)((double)local_a8._4_4_ * dVar29) * 0.6);
            pfVar13 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
            dVar23 = (double)(float)((double)fVar3 - dVar23);
            local_d0 = (float)((double)fVar2 / dVar27);
            local_dc = *pfVar13;
            fVar3 = pfVar13[2];
            local_c8 = (float)(dVar23 / dVar27);
            local_cc = 0.0;
            dVar29 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 0xc);
            if (dVar29 < 1.0) {
              dVar29 = 1.0;
            }
            dVar26 = (double)(float)(dVar25 * dVar24);
            dVar29 = (double)(float)(dVar26 / dVar29);
            if (dVar29 < 0.003926991019397974) {
              dVar29 = 0.003926991019397974;
            }
            if ((dVar29 < 6.2831854820251465) &&
               (dVar22 = (double)_fabs(dVar21), dVar29 < (double)(float)dVar22)) {
              dVar22 = 0.0;
              if (dVar21 <= 0.0) {
                if (dVar21 < 0.0) {
                  dVar22 = -1.0;
                }
              }
              else {
                dVar22 = 1.0;
              }
              local_c4 = local_100;
              local_c0 = 0.0;
              local_bc = (float)dVar28;
              FUN_006461c8((double)(float)(dVar29 * dVar22),&local_c4,&local_d0);
            }
            if (dVar26 <= dVar27) {
              local_dc = (float)(dVar24 * (double)(float)(dVar25 * (double)local_d0) +
                                (double)local_dc);
              dVar23 = dVar24 * (double)(float)(dVar25 * (double)local_c8) + (double)fVar3;
            }
            else {
              dVar23 = (double)fVar3 + dVar23;
              local_dc = local_dc + fVar2;
            }
            local_d4 = (float)dVar23;
            iVar12 = (**(code **)(*piVar19 + 0x1c))(piVar19);
            dVar25 = (double)*(float *)(iVar12 + 4);
            (**(code **)(*IAIEnvironment::instance + 0xb8))
                      ((double)local_dc,(double)fVar8,IAIEnvironment::instance,param_3);
            dVar23 = (double)local_110;
            if ((dVar25 <= dVar23) || ((float)(dVar25 - dVar23) <= (float)((double)local_10c * 2.0))
               ) {
              dVar25 = dVar23 + (double)*(float *)(*(int *)(iVar11 + 0x14) + 0x18);
            }
            else {
              dVar25 = dVar25 - (double)local_10c;
            }
            local_d8 = (float)dVar25;
            local_a0 = local_a0 & 0xffffffff;
            local_a8 = 0;
            fVar2 = local_d0 * 0.0 - local_c8 * 0.0;
            fVar8 = local_c8 * 0.0 - local_cc * 0.0;
            fVar3 = local_cc * 0.0 - local_d0 * 0.0;
            local_b8 = CONCAT44(fVar8,fVar2);
            local_b0 = CONCAT44(fVar3,local_b0._4_4_);
            dVar23 = (double)(fVar3 * fVar3 + fVar8 * fVar8 + fVar2 * fVar2);
            dVar25 = (double)_fabs((double)(float)(dVar23 - 1.0));
            if (1.1920929e-07 <= (float)dVar25) {
              dVar25 = (double)_fabs(dVar23);
              if (1.1920929e-07 <= (float)dVar25) {
                dVar25 = (double)_sqrt(dVar23);
                fVar8 = 1.0 / (float)dVar25;
                local_b8 = CONCAT44(local_b8._0_4_ * fVar8,local_b8._4_4_ * fVar8);
                local_b0 = CONCAT44(local_b0._0_4_ * fVar8,local_b0._4_4_);
              }
              else {
                local_b8 = 0;
                local_b0 = local_b0 & 0xffffffff;
              }
            }
            local_cc = local_b0._0_4_ * local_a8._0_4_ - local_b8._0_4_ * local_a0._0_4_;
            local_d0 = local_b8._4_4_ * local_a0._0_4_ - local_b0._0_4_ * local_a8._4_4_;
            local_c8 = local_b8._0_4_ * local_a8._4_4_ - local_b8._4_4_ * local_a8._0_4_;
            dVar23 = (double)(local_c8 * local_c8 + local_d0 * local_d0 + local_cc * local_cc);
            dVar25 = (double)_fabs((double)(float)(dVar23 - 1.0));
            if (1.1920929e-07 <= (float)dVar25) {
              dVar25 = (double)_fabs(dVar23);
              if (1.1920929e-07 <= (float)dVar25) {
                dVar25 = (double)_sqrt(dVar23);
                fVar8 = 1.0 / (float)dVar25;
                local_d0 = local_d0 * fVar8;
                local_cc = local_cc * fVar8;
                local_c8 = local_c8 * fVar8;
              }
              else {
                local_d0 = 0.0;
                local_cc = 0.0;
                local_c8 = 0.0;
              }
            }
            local_98 = CONCAT44(local_d0,local_cc);
            local_90 = CONCAT44(local_c8,local_90._4_4_);
            local_88 = CONCAT44(local_dc,local_d8);
            local_80 = CONCAT44(local_d4,local_80._4_4_);
            uVar10 = (**(code **)(*piVar17 + 0xd8))(param_3);
            (**(code **)(*piVar4 + 0xac))(piVar4,&local_b8,uVar10);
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
    *pcVar18 = '\x01';
  }
  FUN_007a4508(1);
  return;
}


