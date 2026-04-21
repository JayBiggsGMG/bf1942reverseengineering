/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryInfanteryMoveToDirection::execute
 * Entry: 006392ec
 * Naming: semantic
 */


/* dice::bf::ai::EntryInfanteryMoveToDirection::execute(dice::bf::ai::BotScript*,
   dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryInfanteryMoveToDirection::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  char cVar15;
  ulonglong uVar7;
  AIObjectPhysical *this;
  int iVar8;
  Pos3 *pPVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  bool bVar16;
  double dVar17;
  ulonglong uVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  undefined1 auStack_b0 [8];
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 auStack_68 [12];
  float local_5c;
  float local_58;
  float local_54;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar8 = currentCheckpoint * 4;
  local_a8 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar8) = "EntryInfanteryMoveToDirection.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x49;
  local_a4 = 0.0;
  fStack_8c = 0.0;
  local_90 = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_a0 = 0;
  local_98 = 0.0;
  fStack_94 = 0.0;
  local_70 = (ulonglong)(uint)local_70._4_4_;
  cVar15 = (*(code *)**(undefined4 **)param_1[0x16])((undefined4 *)param_1[0x16],param_2);
  if (cVar15 == '\0') {
    *param_5 = 0;
    uVar7 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)*puVar4;
    }
    if (uVar7 == 0) {
      *param_5 = 1;
      *param_3 = '\0';
    }
    else {
      piVar5 = (int *)uVar7;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar5[8] + 0x98))((int *)piVar5[8],1);
      cVar15 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar15 == '\0') {
        iVar8 = (**(code **)(*piVar5 + 0x30))(uVar7);
        AIObjectPhysical::enablePhysics(this,iVar8);
      }
      pPVar9 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar7);
      ref2::pos3ToPos2XZ(pPVar9,(Pos2 *)&local_a8);
      (**(code **)(*piVar5 + 0x2c))(auStack_68,uVar7);
      ref2::vec3ToVec2XZ(auStack_68,(Vec2 *)&local_80);
      ref2::getNormal((Vec2 *)&local_80,(Vec2 *)&local_88);
      dVar23 = (double)(local_88 * local_88 + local_84 * local_84);
      dVar17 = (double)_fabs((double)(float)(dVar23 - 1.0));
      if (1.1920929e-07 <= (float)dVar17) {
        dVar17 = (double)_fabs(dVar23);
        if (1.4210855e-14 <= (float)dVar17) {
          dVar17 = (double)_sqrt(dVar23);
          local_88 = local_88 * (1.0 / (float)dVar17);
          local_84 = local_84 * (1.0 / (float)dVar17);
        }
        else {
          local_88 = 0.0;
          local_84 = 0.0;
        }
      }
      cVar15 = (*(code *)**(undefined4 **)param_1[0x17])((undefined4 *)param_1[0x17],param_2);
      if (cVar15 == '\0') {
        puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x1c))(param_1);
        local_78 = *puVar10;
        puVar11 = (ulonglong *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
        local_70 = *puVar11;
        fVar1 = local_78._4_4_ - local_a4;
        fVar2 = local_78._0_4_ - local_a8;
        local_a0 = CONCAT44(fVar2,fVar1);
        dVar17 = (double)_sqrt((double)(fVar2 * fVar2 + fVar1 * fVar1));
        dVar17 = (double)(float)dVar17;
        fStack_94 = local_70._4_4_ - local_a4;
        local_98 = local_70._0_4_ - local_a8;
        dVar23 = (double)_sqrt((double)(local_98 * local_98 + fStack_94 * fStack_94));
        dVar23 = (double)(float)dVar23;
        if (uVar7 == 0xffffffffffffffdc) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)piVar5[0xb];
        }
        dVar24 = (double)(**(code **)(*piVar12 + 0x1c))();
        if (uVar7 == 0xffffffffffffffdc) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)piVar5[0xb];
        }
        pfVar13 = (float *)(**(code **)(*piVar12 + 0x14))();
        (**(code **)(*piVar5 + 0x2c))(&local_5c,uVar7);
        dVar19 = 0.0;
        fVar1 = local_54 * pfVar13[2] + local_5c * *pfVar13 + local_58 * pfVar13[1];
        if (fVar1 <= 0.0) {
          if (fVar1 < 0.0) {
            dVar19 = -1.0;
          }
        }
        else {
          dVar19 = 1.0;
        }
        dVar24 = (double)(float)(dVar24 * dVar19);
        if (uVar7 == 0xffffffffffffffdc) {
          iVar8 = 0;
        }
        else {
          iVar8 = piVar5[0xb];
        }
        piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
        iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
        piVar12 = IAIPathfinding::instance;
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4);
        uVar20 = (**(code **)(*piVar5 + 0x1c))(uVar7);
        (**(code **)(*piVar12 + 0xb0))(piVar12,uVar3,uVar20);
        piVar12 = IAIPathfinding::instance;
        uVar20 = (**(code **)(*piVar5 + 0x1c))(uVar7);
        iVar14 = (**(code **)(*piVar12 + 0xb0))(piVar12,uVar3,uVar20);
        iVar8 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar3);
        iVar8 = *(int *)(&DAT_0000c4a4 + iVar8);
        if (iVar14 == iVar8) {
          bVar16 = dVar17 < 4.0;
        }
        else if (iVar14 == iVar8 + 1) {
          bVar16 = dVar17 < 5.0;
        }
        else {
          bVar16 = dVar17 < (double)(float)(dVar24 * 2.5);
        }
        dVar19 = dVar23;
        if (bVar16) {
          local_a0 = CONCAT44(local_98,fStack_94);
          (**(code **)(*param_1 + 0x28))(param_1,param_2,auStack_b0);
          puVar11 = (ulonglong *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
          uVar18 = *puVar11;
          local_70._4_4_ = (float)uVar18;
          local_70._0_4_ = (float)(uVar18 >> 0x20);
          fStack_94 = local_70._4_4_ - local_a4;
          local_98 = local_70._0_4_ - local_a8;
          local_70 = uVar18;
          dVar17 = (double)_sqrt((double)(local_98 * local_98 + fStack_94 * fStack_94));
          dVar19 = (double)(float)dVar17;
          dVar17 = dVar23;
        }
        if (*param_3 == '\0') {
          *param_5 = 1;
          return 1;
        }
        local_90 = local_98 * (float)(1.0 / dVar19);
        fStack_8c = fStack_94 * (float)(1.0 / dVar19);
        if (iVar14 == iVar8) {
          local_90 = local_90 * 0.0;
          fStack_8c = fStack_8c * 0.0;
        }
        else if (iVar14 == iVar8 + 1) {
          fVar2 = 0.0;
          fVar1 = (float)((double)(float)(dVar24 * 2.5) - dVar17);
          if (0.0 < fVar1) {
            fVar2 = fVar1;
          }
          local_90 = local_90 * fVar2;
          fStack_8c = fStack_8c * fVar2;
        }
        else {
          fVar2 = 0.0;
          fVar1 = (float)((double)(float)(dVar24 * 4.5) - dVar17);
          if (0.0 < fVar1) {
            fVar2 = fVar1;
          }
          local_90 = local_90 * fVar2;
          fStack_8c = fStack_8c * fVar2;
        }
        fStack_8c = fStack_8c + local_a0._4_4_;
        local_90 = local_90 + local_a0._0_4_;
        dVar23 = (double)(local_90 * local_90 + fStack_8c * fStack_8c);
        dVar17 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar17) {
          dVar17 = (double)_fabs(dVar23);
          if (1.4210855e-14 <= (float)dVar17) {
            dVar17 = (double)_sqrt(dVar23);
            local_90 = local_90 * (1.0 / (float)dVar17);
            fStack_8c = fStack_8c * (1.0 / (float)dVar17);
          }
          else {
            fStack_8c = 0.0;
            local_90 = 0.0;
          }
        }
        dVar17 = (double)(local_88 * local_90 + local_84 * fStack_8c);
        if (1.0 < dVar17) {
          dVar17 = 1.0;
        }
        dVar24 = -1.0;
        dVar23 = dVar24;
        if (-1.0 < dVar17) {
          dVar23 = dVar17;
        }
        dVar17 = 1.0;
        if ((dVar23 <= 1.0) && (dVar17 = dVar23, dVar23 < -1.0)) {
          dVar17 = -1.0;
        }
        dVar23 = (double)_acos(dVar17);
        dVar17 = 0.0;
        dVar23 = (double)(((float)dVar23 - 1.5707964) * -1.0);
        if (dVar23 <= 0.0) {
          if (dVar23 < 0.0) {
            dVar17 = -1.0;
          }
        }
        else {
          dVar17 = 1.0;
        }
        if (local_80 * local_90 + local_7c * fStack_8c < 0.0) {
          dVar23 = (double)((float)(dVar17 * 0.01745329238474369) * 90.0);
        }
        if (uVar7 == 0xffffffffffffffdc) {
          iVar8 = 0;
        }
        else {
          iVar8 = piVar5[0xb];
        }
        piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
        iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
        dVar17 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 8);
      }
      else {
        dVar17 = 0.0;
        ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x13),(Vec2 *)&local_90);
        if (local_80 * local_90 + local_7c * fStack_8c <= 0.0) {
          dVar23 = (double)(local_88 * local_90 + local_84 * fStack_8c);
          if (1.0 < dVar23) {
            dVar23 = 1.0;
          }
          dVar24 = -1.0;
          dVar19 = dVar24;
          if (-1.0 < dVar23) {
            dVar19 = dVar23;
          }
          dVar23 = 0.0;
          if (dVar19 <= 0.0) {
            if (dVar19 < 0.0) {
              dVar23 = -1.0;
            }
          }
          else {
            dVar23 = 1.0;
          }
          dVar23 = (double)((float)(dVar23 * -1.0) * 1.5707964);
        }
        else {
          dVar23 = (double)(local_88 * local_90 + local_84 * fStack_8c);
          if (1.0 < dVar23) {
            dVar23 = 1.0;
          }
          dVar24 = -1.0;
          dVar19 = dVar24;
          if (-1.0 < dVar23) {
            dVar19 = dVar23;
          }
          dVar23 = 1.0;
          if ((dVar19 <= 1.0) && (dVar23 = dVar19, dVar19 < -1.0)) {
            dVar23 = -1.0;
          }
          dVar23 = (double)_acos(dVar23);
          dVar23 = (double)(((float)dVar23 - 1.5707964) * -1.0);
        }
      }
      dVar19 = (double)_fabs(dVar23);
      if ((float)dVar19 <= 0.17453292) {
        if ((*(uint *)(param_2[1] + 0xe0) & 0x10) != 0) {
          *(float *)(param_2[1] + 0x10) = (float)(dVar23 / 0.1745329201221466);
        }
      }
      else {
        if (dVar23 <= 0.0) {
          dVar19 = 0.0;
          if (dVar23 < 0.0) {
            dVar19 = dVar24;
          }
        }
        else {
          dVar19 = 1.0;
        }
        if ((*(uint *)(param_2[1] + 0xe0) & 0x10) != 0) {
          *(float *)(param_2[1] + 0x10) = (float)(dVar19 * 5.0);
        }
      }
      dVar23 = (double)_fabs(dVar17);
      if ((float)dVar23 < 6.829) {
        if ((*(uint *)(param_2[1] + 0xe0) & 8) != 0) {
          *(float *)(param_2[1] + 0xc) = (float)(dVar17 / 6.828999996185303);
        }
      }
      else {
        dVar23 = 0.0;
        if (dVar17 <= 0.0) {
          if (dVar17 < 0.0) {
            dVar23 = dVar24;
          }
        }
        else {
          dVar23 = 1.0;
        }
        if ((*(uint *)(param_2[1] + 0xe0) & 8) != 0) {
          *(float *)(param_2[1] + 0xc) = (float)dVar23;
        }
      }
      piVar6 = IAITimer::instance;
      piVar12 = IAIEnvironment::instance;
      (**(code **)(*piVar5 + 0x1c))(uVar7);
      uVar20 = (**(code **)(*piVar6 + 8))(piVar6);
      uVar21 = (**(code **)(*piVar12 + 0x78))(piVar12,param_2);
      uVar22 = (**(code **)(*param_2 + 0xa0))(param_2);
      uVar20 = (**(code **)(param_1[5] + 0x3c))(uVar22,uVar21,uVar20,param_1 + 5);
      iVar8 = param_2[1];
      uVar21 = (**(code **)(*(int *)piVar5[8] + 0xa0))();
      cVar15 = infanteryPose(iVar8,uVar21,uVar20);
      *param_3 = cVar15;
    }
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


