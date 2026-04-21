/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTankMoveToDirection::execute
 * Entry: 00640c04
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryTankMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryTankMoveToDirection::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  float fVar7;
  char cVar18;
  ulonglong uVar8;
  AIObjectPhysical *this;
  int iVar10;
  Pos3 *pPVar11;
  int *piVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulonglong *puVar15;
  undefined8 uVar9;
  int iVar16;
  int iVar17;
  int *piVar19;
  char *pcVar20;
  bool bVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  double extraout_f1;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auStack_e0 [4];
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [12];
  float local_84;
  float local_80;
  float local_7c;
  
  fVar7 = fStack_a4;
  FUN_007a44bc();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar10 = currentCheckpoint * 4;
  local_d0 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar10) = "EntryTankMoveToDirection.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar10) = 0x45;
  local_cc = 0.0;
  fStack_b4 = 0.0;
  local_b8 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  fStack_a4 = 0.0;
  piVar5 = (int *)param_2;
  local_c8 = 0;
  local_c0 = 0.0;
  fStack_bc = 0.0;
  local_98 = (ulonglong)(uint)local_98._4_4_;
  cVar18 = (*(code *)**(undefined4 **)piVar5[0x16])((undefined4 *)piVar5[0x16],param_3);
  pcVar20 = (char *)param_4;
  if (cVar18 == '\0') {
    *param_5 = 0;
    piVar19 = (int *)param_3;
    uVar8 = (**(code **)(*piVar19 + 0xd0))(param_3);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar6 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar6;
    }
    if (uVar8 == 0) {
      *param_5 = 1;
      *pcVar20 = '\0';
    }
    else {
      piVar4 = (int *)uVar8;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar4[8] + 0x98))((int *)piVar4[8],1);
      cVar18 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar18 == '\0') {
        iVar10 = (**(code **)(*piVar4 + 0x30))(uVar8);
        AIObjectPhysical::enablePhysics(this,iVar10);
      }
      pPVar11 = (Pos3 *)(**(code **)(*piVar4 + 0x1c))(uVar8);
      ref2::pos3ToPos2XZ(pPVar11,(Pos2 *)&local_d0);
      (**(code **)(*piVar4 + 0x2c))(auStack_90,uVar8);
      ref2::vec3ToVec2XZ(auStack_90,(Vec2 *)&local_a8);
      ref2::getNormal((Vec2 *)&local_a8,(Vec2 *)&local_b0);
      dVar28 = (double)(local_b0 * local_b0 + local_ac * local_ac);
      dVar24 = (double)_fabs((double)(float)(dVar28 - 1.0));
      if (1.1920929e-07 <= (float)dVar24) {
        dVar24 = (double)_fabs(dVar28);
        if (1.4210855e-14 <= (float)dVar24) {
          dVar24 = (double)_sqrt(dVar28);
          local_b0 = local_b0 * (1.0 / (float)dVar24);
          local_ac = local_ac * (1.0 / (float)dVar24);
        }
        else {
          local_b0 = 0.0;
          local_ac = 0.0;
        }
      }
      if (uVar8 == 0xffffffffffffffdc) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)piVar4[0xb];
      }
      dVar24 = (double)(**(code **)(*piVar12 + 0x1c))();
      if (uVar8 == 0xffffffffffffffdc) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)piVar4[0xb];
      }
      pfVar13 = (float *)(**(code **)(*piVar12 + 0x14))();
      (**(code **)(*piVar4 + 0x2c))(&local_84,uVar8);
      dVar28 = 0.0;
      fVar1 = local_7c * pfVar13[2] + local_84 * *pfVar13 + local_80 * pfVar13[1];
      if (fVar1 <= 0.0) {
        if (fVar1 < 0.0) {
          dVar28 = -1.0;
        }
      }
      else {
        dVar28 = 1.0;
      }
      dVar24 = (double)(float)(dVar24 * dVar28);
      cVar18 = (*(code *)**(undefined4 **)piVar5[0x17])((undefined4 *)piVar5[0x17],param_3);
      if (cVar18 == '\0') {
        puVar14 = (undefined8 *)(**(code **)(*piVar5 + 0x1c))(param_2);
        local_a0 = *puVar14;
        puVar15 = (ulonglong *)(**(code **)(*piVar5 + 0x24))(param_2,param_4);
        local_98 = *puVar15;
        fVar1 = local_a0._4_4_ - local_cc;
        fVar2 = local_a0._0_4_ - local_d0;
        local_c8 = CONCAT44(fVar2,fVar1);
        dVar28 = (double)_sqrt((double)(fVar2 * fVar2 + fVar1 * fVar1));
        dVar28 = (double)(float)dVar28;
        fStack_bc = local_98._4_4_ - local_cc;
        local_c0 = local_98._0_4_ - local_d0;
        dVar22 = (double)_sqrt((double)(local_c0 * local_c0 + fStack_bc * fStack_bc));
        dVar22 = (double)(float)dVar22;
        if (uVar8 == 0xffffffffffffffdc) {
          iVar10 = 0;
        }
        else {
          iVar10 = piVar4[0xb];
        }
        piVar12 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
        iVar10 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
        piVar12 = IAIPathfinding::instance;
        uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4);
        uVar9 = (**(code **)(*piVar4 + 0x1c))(uVar8);
        iVar16 = (**(code **)(*piVar12 + 0xb0))(piVar12,uVar3,uVar9);
        piVar12 = IAIPathfinding::instance;
        uVar9 = (**(code **)(*piVar4 + 0x1c))(uVar8);
        iVar17 = (**(code **)(*piVar12 + 0xb0))(piVar12,uVar3,uVar9);
        iVar10 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar3);
        iVar10 = *(int *)(&DAT_0000c4a4 + iVar10);
        if (iVar17 == iVar10) {
          bVar21 = dVar28 < 4.0;
        }
        else if (iVar17 == iVar10 + 1) {
          bVar21 = dVar28 < 5.0;
        }
        else {
          bVar21 = dVar28 < (double)(float)(dVar24 * 2.5);
        }
        if (bVar21) {
          local_c8 = CONCAT44(local_c0,fStack_bc);
          (**(code **)(*piVar5 + 0x28))(param_2,param_3,auStack_e0);
          puVar15 = (ulonglong *)(**(code **)(*piVar5 + 0x24))(param_2,param_4);
          uVar25 = *puVar15;
          local_98._4_4_ = (float)uVar25;
          local_98._0_4_ = (float)(uVar25 >> 0x20);
          fStack_bc = local_98._4_4_ - local_cc;
          local_c0 = local_98._0_4_ - local_d0;
          dVar28 = dVar22;
          local_98 = uVar25;
          dVar22 = (double)_sqrt((double)(local_c0 * local_c0 + fStack_bc * fStack_bc));
          dVar22 = (double)(float)dVar22;
        }
        if (*pcVar20 == '\0') {
          *param_5 = 1;
          goto LAB_00641a80;
        }
        local_b8 = local_c0 * (float)(1.0 / dVar22);
        fStack_b4 = fStack_bc * (float)(1.0 / dVar22);
        if (iVar17 == iVar10) {
          local_b8 = local_b8 * 0.0;
          fStack_b4 = fStack_b4 * 0.0;
        }
        else if (iVar17 == iVar10 + 1) {
          fVar2 = 0.0;
          fVar1 = (float)((double)(float)(dVar24 * 2.5) - dVar28);
          if (0.0 < fVar1) {
            fVar2 = fVar1;
          }
          local_b8 = local_b8 * fVar2;
          fStack_b4 = fStack_b4 * fVar2;
        }
        else {
          fVar2 = 0.0;
          fVar1 = (float)((double)(float)(dVar24 * 4.5) - dVar28);
          if (0.0 < fVar1) {
            fVar2 = fVar1;
          }
          local_b8 = local_b8 * fVar2;
          fStack_b4 = fStack_b4 * fVar2;
        }
        fStack_b4 = fStack_b4 + local_c8._4_4_;
        local_b8 = local_b8 + local_c8._0_4_;
        dVar23 = (double)(local_b8 * local_b8 + fStack_b4 * fStack_b4);
        dVar22 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar22) {
          dVar22 = (double)_fabs(dVar23);
          if (1.4210855e-14 <= (float)dVar22) {
            dVar22 = (double)_sqrt(dVar23);
            local_b8 = local_b8 * (1.0 / (float)dVar22);
            fStack_b4 = fStack_b4 * (1.0 / (float)dVar22);
          }
          else {
            fStack_b4 = 0.0;
            local_b8 = 0.0;
          }
        }
        dVar22 = (double)(local_b0 * local_b8 + local_ac * fStack_b4);
        if (1.0 < dVar22) {
          dVar22 = 1.0;
        }
        dVar31 = -1.0;
        dVar23 = dVar31;
        if (-1.0 < dVar22) {
          dVar23 = dVar22;
        }
        dVar22 = 1.0;
        if ((dVar23 <= 1.0) && (dVar22 = dVar23, dVar23 < -1.0)) {
          dVar22 = -1.0;
        }
        dVar22 = (double)_acos(dVar22);
        dVar23 = 0.0;
        dVar22 = (double)((float)dVar22 - 1.5707964);
        if (dVar22 <= 0.0) {
          if (dVar22 < 0.0) {
            dVar23 = -1.0;
          }
        }
        else {
          dVar23 = 1.0;
        }
        dVar27 = dVar22;
        if (dVar22 < 0.0) {
          dVar27 = -dVar22;
        }
        dVar30 = (double)(local_a8 * local_b8 + fStack_b4 * 0.0);
        cVar18 = (**(code **)(*piVar5 + 0x2c))(param_2);
        if (cVar18 == '\0') {
          dVar29 = (double)(local_a8 * local_a8 + 0.0);
          dVar26 = (double)_fabs((double)(float)(dVar29 - 1.0));
          if (1.1920929e-07 <= (float)dVar26) {
            dVar26 = (double)_fabs(dVar29);
            if (1.4210855e-14 <= (float)dVar26) {
              dVar26 = (double)_sqrt(dVar29);
              local_a8 = local_a8 * (1.0 / (float)dVar26);
              fStack_a4 = (1.0 / (float)dVar26) * 0.0;
            }
            else {
              local_a8 = 0.0;
              fStack_a4 = 0.0;
            }
          }
          if ((0.8726646304130554 < dVar27) || (dVar30 < 0.0)) {
            (**(code **)(*piVar5 + 0x30))(param_2,1);
            dVar22 = (double)((float)(dVar23 * 0.01745329238474369) * 90.0);
          }
          if (uVar8 == 0xffffffffffffffdc) {
            iVar17 = 0;
          }
          else {
            iVar17 = piVar4[0xb];
          }
          piVar4 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
          iVar17 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
          dVar23 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
          if (iVar10 < iVar16) {
            dVar26 = dVar23;
            if (iVar10 + 1 < iVar16) {
              if ((dVar27 <= 0.8726646304130554) || (20.0 <= dVar28)) {
                if ((0.5235987901687622 < dVar27) && (dVar28 < 20.0)) {
                  dVar26 = (double)(float)(dVar23 * 0.7);
                }
              }
              else {
                dVar26 = 5.0;
                if ((double)(float)(dVar23 * 0.6) < 5.0) {
                  dVar26 = (double)(float)(dVar23 * 0.6);
                }
              }
            }
            else {
              if (dVar27 <= 0.8726646304130554) {
                if (0.2617993950843811 < dVar27) {
                  dVar26 = 4.0;
                  if ((double)(float)(dVar23 * 0.6) < 4.0) {
                    dVar26 = (double)(float)(dVar23 * 0.6);
                  }
                }
              }
              else {
                dVar26 = 3.0;
                if ((double)(float)(dVar23 * 0.4) < 3.0) {
                  dVar26 = (double)(float)(dVar23 * 0.4);
                }
              }
              if (40.0 < dVar28) {
                dVar26 = dVar23;
              }
            }
          }
          else {
            if (dVar27 <= 0.5235987901687622) {
              if (dVar27 <= 0.2617993950843811) {
                if (dVar27 <= 0.03490658476948738) {
                  dVar26 = (double)(float)(dVar23 * 0.4000000059604645);
                }
                else {
                  dVar26 = 3.5;
                  if ((double)(float)(dVar23 * 0.5) < 3.5) {
                    dVar26 = (double)(float)(dVar23 * 0.5);
                  }
                }
              }
              else {
                dVar26 = 3.0;
                if ((double)(float)(dVar23 * 0.4000000059604645) < 3.0) {
                  dVar26 = (double)(float)(dVar23 * 0.4000000059604645);
                }
              }
            }
            else {
              dVar26 = 2.0;
              if ((double)(float)(dVar23 * 0.30000001192092896) < 2.0) {
                dVar26 = (double)(float)(dVar23 * 0.30000001192092896);
              }
            }
            if (60.0 < dVar28) {
              dVar26 = (double)(float)(dVar23 * 0.4000000059604645);
            }
          }
          dVar28 = (double)(float)piVar5[0x11];
          if (dVar26 < (double)(float)piVar5[0x11]) {
            dVar28 = dVar26;
          }
          if (dVar30 < 0.0) {
            dVar28 = 0.0;
          }
        }
        else {
          if ((0.0 < dVar30) && (dVar27 < 0.3490658402442932)) {
            (**(code **)(*piVar5 + 0x30))(param_2,0);
          }
          dVar22 = (double)((float)(dVar23 * 0.01745329238474369) * 90.0);
          dVar28 = 0.0;
        }
      }
      else {
        dVar28 = 0.0;
        ref2::vec3ToVec2XZ((Vec3 *)(piVar5 + 0x13),(Vec2 *)&local_b8);
        if (local_a8 * local_b8 + fStack_b4 * 0.0 <= 0.0) {
          dVar22 = (double)(local_b0 * local_b8 + local_ac * fStack_b4);
          if (1.0 < dVar22) {
            dVar22 = 1.0;
          }
          dVar31 = -1.0;
          dVar23 = dVar31;
          if (-1.0 < dVar22) {
            dVar23 = dVar22;
          }
          dVar22 = 0.0;
          if (dVar23 <= 0.0) {
            if (dVar23 < 0.0) {
              dVar22 = -1.0;
            }
          }
          else {
            dVar22 = 1.0;
          }
          dVar22 = (double)(float)(dVar22 * 1.5707963705062866);
        }
        else {
          dVar22 = (double)(local_b0 * local_b8 + local_ac * fStack_b4);
          if (1.0 < dVar22) {
            dVar22 = 1.0;
          }
          dVar31 = -1.0;
          dVar23 = dVar31;
          if (-1.0 < dVar22) {
            dVar23 = dVar22;
          }
          dVar22 = 1.0;
          if ((dVar23 <= 1.0) && (dVar22 = dVar23, dVar23 < -1.0)) {
            dVar22 = -1.0;
          }
          dVar22 = (double)_acos(dVar22);
          dVar22 = (double)((float)dVar22 - 1.5707964);
        }
      }
      if (((uint)((float *)piVar19[1])[0x38] & 1) == 0) {
        local_dc = 0.0;
      }
      else {
        local_dc = *(float *)piVar19[1];
      }
      if ((*(uint *)(piVar19[1] + 0xe0) & 8) == 0) {
        local_d8 = 0.0;
      }
      else {
        local_d8 = *(float *)(piVar19[1] + 0xc);
      }
      dVar23 = (double)(local_a8 * (float)piVar5[0x19] + fVar7 * (float)piVar5[0x1a]);
      if (1.0 < dVar23) {
        dVar23 = 1.0;
      }
      dVar27 = dVar31;
      if (dVar31 < dVar23) {
        dVar27 = dVar23;
      }
      dVar23 = 1.0;
      if ((dVar27 <= 1.0) && (dVar23 = dVar27, dVar27 < dVar31)) {
        dVar23 = dVar31;
      }
      pfVar13 = (float *)_acos(dVar23);
      pfVar13 = (float *)updateAngle((float)dVar22,(float)extraout_f1,pfVar13,1.0,1.0,0.8);
      updateLinear((float)dVar28,(float)dVar24,(float)piVar5[0x18],pfVar13,-0.9,1.0,1.0);
      *(ulonglong *)(piVar5 + 0x19) = CONCAT44(local_a8,fStack_a4);
      piVar5[0x18] = (int)(float)dVar24;
      if (((uint)((float *)piVar19[1])[0x38] & 1) != 0) {
        *(float *)piVar19[1] = local_dc;
      }
      if ((*(uint *)(piVar19[1] + 0xe0) & 8) != 0) {
        *(float *)(piVar19[1] + 0xc) = local_d8;
      }
      *pcVar20 = '\x01';
    }
  }
  else {
    *param_5 = 1;
    *pcVar20 = '\x01';
  }
LAB_00641a80:
  FUN_007a4508(1);
  return;
}


