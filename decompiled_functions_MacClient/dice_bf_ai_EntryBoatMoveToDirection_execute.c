/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryBoatMoveToDirection::execute
 * Entry: 00636d14
 * Naming: semantic
 */


/* dice::bf::ai::EntryBoatMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryBoatMoveToDirection::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3_00,undefined1 *param_3,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  char cVar13;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double in_f27;
  double in_f28;
  double dVar21;
  double dVar22;
  float local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_007a44c4();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar11 = currentCheckpoint * 4;
  local_d8 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar11) = "EntryBoatMoveToDirection.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar11) = 0x48;
  local_d4 = 0.0;
  local_d0 = 0.0;
  fStack_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  piVar4 = (int *)param_2;
  cVar13 = (*(code *)**(undefined4 **)piVar4[0x16])((undefined4 *)piVar4[0x16],param_3_00);
  if (cVar13 == '\0') {
    *param_5 = 0;
    piVar14 = (int *)param_3_00;
    uVar6 = (**(code **)(*piVar14 + 0xd0))(param_3_00);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar5;
    }
    if (uVar6 == 0) {
      *param_5 = 1;
      *param_3 = 0;
    }
    else {
      piVar15 = (int *)uVar6;
      puVar7 = (undefined8 *)(**(code **)(*piVar15 + 0x28))(uVar6);
      uVar16 = puVar7[4];
      local_90 = *puVar7;
      local_88 = puVar7[1];
      local_80 = puVar7[2];
      local_78 = puVar7[3];
      local_60 = puVar7[6];
      local_58 = puVar7[7];
      local_68._0_4_ = (float)((ulonglong)puVar7[5] >> 0x20);
      local_70._4_4_ = (float)uVar16;
      local_70._0_4_ = (float)((ulonglong)uVar16 >> 0x20);
      local_a4 = local_70._4_4_;
      local_a8 = local_70._0_4_;
      local_a0 = local_68._0_4_;
      local_70 = uVar16;
      local_68 = puVar7[5];
      puVar8 = (undefined4 *)(**(code **)(*piVar15 + 0x1c))(uVar6);
      local_9c = *puVar8;
      local_98 = puVar8[1];
      local_94 = puVar8[2];
      if (uVar6 == 0xffffffffffffffdc) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)piVar15[0xb];
      }
      dVar17 = (double)(**(code **)(*piVar9 + 0x1c))();
      if (uVar6 == 0xffffffffffffffdc) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)piVar15[0xb];
      }
      pfVar10 = (float *)(**(code **)(*piVar9 + 0x14))();
      dVar18 = 0.0;
      fVar1 = pfVar10[2] * local_a0 + *pfVar10 * local_a8 + pfVar10[1] * local_a4;
      if (fVar1 <= 0.0) {
        if (fVar1 < 0.0) {
          dVar18 = -1.0;
        }
      }
      else {
        dVar18 = 1.0;
      }
      dVar17 = (double)(float)(dVar17 * dVar18);
      if (uVar6 == 0xffffffffffffffdc) {
        iVar11 = 0;
      }
      else {
        iVar11 = piVar15[0xb];
      }
      piVar9 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      dVar21 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 0xc);
      puVar7 = (undefined8 *)(**(code **)(*piVar4 + 0x1c))(param_2);
      local_c0 = *puVar7;
      ref2::pos3ToPos2XZ((Pos3 *)&local_9c,(Pos2 *)&local_d8);
      ref2::vec3ToVec2XZ((Vec3 *)&local_a8,(Vec2 *)&local_d0);
      ref2::vec3ToVec2XZ((Vec3 *)(piVar4 + 0x13),(Vec2 *)&local_b8);
      pfVar10 = (float *)ref2::getNormal((Vec2 *)&local_d0,(Vec2 *)&local_c8);
      dVar19 = (double)(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]);
      dVar18 = (double)_fabs((double)(float)(dVar19 - 1.0));
      if (1.1920929e-07 <= (float)dVar18) {
        dVar18 = (double)_fabs(dVar19);
        if (1.4210855e-14 <= (float)dVar18) {
          dVar18 = (double)_sqrt(dVar19);
          *pfVar10 = *pfVar10 * (1.0 / (float)dVar18);
          pfVar10[1] = pfVar10[1] * (1.0 / (float)dVar18);
        }
        else {
          *pfVar10 = 0.0;
          pfVar10[1] = 0.0;
        }
      }
      pfVar10 = (float *)ref2::getNormal((Vec2 *)&local_b8,(Vec2 *)&local_b0);
      dVar19 = (double)(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]);
      dVar18 = (double)_fabs((double)(float)(dVar19 - 1.0));
      if (1.1920929e-07 <= (float)dVar18) {
        dVar18 = (double)_fabs(dVar19);
        if (1.4210855e-14 <= (float)dVar18) {
          dVar18 = (double)_sqrt(dVar19);
          *pfVar10 = *pfVar10 * (1.0 / (float)dVar18);
          pfVar10[1] = pfVar10[1] * (1.0 / (float)dVar18);
        }
        else {
          *pfVar10 = 0.0;
          pfVar10[1] = 0.0;
        }
      }
      dVar20 = (double)((local_c0._4_4_ + (float)((double)local_ac * dVar21)) -
                       (local_d4 + (float)((double)local_c4 * dVar21)));
      dVar22 = (double)((local_c0._0_4_ + (float)((double)local_b0 * dVar21)) -
                       (local_d8 + (float)((double)local_c8 * dVar21)));
      dVar18 = (double)_sqrt((double)(float)(dVar22 * dVar22 + (double)(float)(dVar20 * dVar20)));
      dVar19 = (double)(1.0 / (float)dVar18);
      dVar22 = (double)(float)(dVar22 * dVar19);
      dVar19 = (double)(float)(dVar20 * dVar19);
      if ((float)(dVar21 * 0.20000000298023224) <= (float)dVar18) {
        dVar20 = -1.0;
        dVar21 = (double)(float)((double)local_c8 * dVar22 +
                                (double)(float)((double)local_c4 * dVar19));
        dVar18 = dVar20;
        if ((-1.0 <= dVar21) && (dVar18 = dVar21, 1.0 < dVar21)) {
          dVar18 = 1.0;
        }
        dVar21 = 1.0;
        if ((dVar18 <= 1.0) && (dVar21 = dVar18, dVar18 < -1.0)) {
          dVar21 = -1.0;
        }
        dVar18 = (double)_acos(dVar21);
        dVar21 = 0.0;
        in_f27 = (double)((float)dVar18 - 1.5707964);
        if ((float)((double)local_d0 * dVar22 + (double)(float)((double)fStack_cc * dVar19)) < 0.0)
        {
          if (in_f27 <= 0.0) {
            if (in_f27 < 0.0) {
              dVar21 = -1.0;
            }
          }
          else {
            dVar21 = 1.0;
          }
          in_f27 = (double)(float)(dVar21 * 3.1415927410125732 - in_f27);
        }
        iVar11 = (**(code **)(*piVar4 + 0x34))(param_2);
        if ((iVar11 == 1) || (dVar18 = (double)_fabs(in_f27), (float)dVar18 < 0.18325958)) {
          dVar18 = (double)_fabs(in_f27);
          in_f28 = (double)(float)dVar18;
          (**(code **)(*piVar4 + 0x38))(param_2,1);
        }
        else {
          in_f27 = -1.5707963705062866;
          in_f28 = in_f27;
        }
      }
      else {
        dVar20 = -1.0;
        (**(code **)(*piVar4 + 0x38))(param_2,2);
      }
      if (uVar6 == 0xffffffffffffffdc) {
        iVar11 = 0;
      }
      else {
        iVar11 = piVar15[0xb];
      }
      piVar9 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      dVar18 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
      if (uVar6 == 0xffffffffffffffdc) {
        iVar11 = 0;
      }
      else {
        iVar11 = piVar15[0xb];
      }
      piVar9 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      piVar9 = IAIPathfinding::instance;
      uVar3 = *(undefined4 *)(*(int *)(iVar11 + 0x14) + 4);
      uVar16 = (**(code **)(*piVar15 + 0x1c))(uVar6);
      iVar11 = (**(code **)(*piVar9 + 0xb0))(piVar9,uVar3,uVar16);
      iVar12 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar3);
      if (*(int *)(&DAT_0000c4a4 + iVar12) < iVar11) {
        if (*(int *)(&DAT_0000c4a4 + iVar12) + 1 < iVar11) {
          if (in_f28 <= 0.8726646304130554) {
            if (0.5235987901687622 < in_f28) {
              dVar18 = (double)(float)(dVar18 * 0.800000011920929);
            }
          }
          else {
            dVar18 = (double)(float)(dVar18 * 0.6000000238418579);
          }
        }
        else if (in_f28 <= 0.8726646304130554) {
          if (0.2617993950843811 < in_f28) {
            dVar18 = (double)(float)(dVar18 * 0.6000000238418579);
          }
        }
        else {
          dVar18 = (double)(float)(dVar18 * 0.4000000059604645);
        }
      }
      else if (in_f28 <= 0.5235987901687622) {
        if (in_f28 <= 0.2617993950843811) {
          if (in_f28 <= 0.03490658476948738) {
            dVar18 = (double)(float)(dVar18 * 0.4000000059604645);
          }
          else {
            dVar18 = (double)(float)(dVar18 * 0.5);
          }
        }
        else {
          dVar18 = (double)(float)(dVar18 * 0.4000000059604645);
        }
      }
      else {
        dVar18 = (double)(float)(dVar18 * 0.30000001192092896);
      }
      if (((uint)((float *)piVar14[1])[0x38] & 1) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)piVar14[1];
      }
      if ((*(uint *)(piVar14[1] + 0xe0) & 8) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(piVar14[1] + 0xc);
      }
      dVar21 = (double)(local_c8 * (float)piVar4[0x19] + local_c4 * (float)piVar4[0x1a]);
      dVar19 = dVar20;
      if ((dVar20 <= dVar21) && (dVar19 = dVar21, 1.0 < dVar21)) {
        dVar19 = 1.0;
      }
      dVar21 = 1.0;
      if ((dVar19 <= 1.0) && (dVar21 = dVar19, dVar19 < dVar20)) {
        dVar21 = dVar20;
      }
      dVar19 = (double)_acos(dVar21);
      pfVar10 = (float *)updateAngle((float)in_f27,(float)dVar19 - 1.5707964,
                                     (float *)&PTR_isDynamic_008f6d38,1.0,1.0,1.5);
      updateLinear((float)dVar18,(float)dVar17,(float)piVar4[0x18],pfVar10,(float)dVar20,1.0,1.0);
      *(ulonglong *)(piVar4 + 0x19) = CONCAT44(local_d0,fStack_cc);
      piVar4[0x18] = (int)(float)dVar17;
      if (((uint)((float *)piVar14[1])[0x38] & 1) != 0) {
        *(float *)piVar14[1] = fVar1;
      }
      if ((*(uint *)(piVar14[1] + 0xe0) & 8) != 0) {
        *(float *)(piVar14[1] + 0xc) = fVar2;
      }
      *param_3 = 1;
    }
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
  }
  FUN_007a4510(1);
  return;
}


