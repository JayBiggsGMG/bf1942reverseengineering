/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToMediumSoldier::execute
 * Entry: 006457e0
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToMediumSoldier::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToMediumSoldier::execute
          (undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar7;
  char cVar13;
  ulonglong uVar6;
  AIObjectPhysical *this_00;
  int iVar8;
  float *pfVar9;
  undefined8 *puVar10;
  undefined1 uVar14;
  int iVar11;
  int iVar12;
  int *piVar15;
  char *pcVar16;
  int *piVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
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
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  BAPAMoveTo *this;
  
  fVar3 = local_c8;
  FUN_007a44c8();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  local_e8 = 0.0;
  iVar8 = currentCheckpoint * 4;
  local_e4 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar8) = "EntryMoveToMediumSoldier.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x4c;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  this = (BAPAMoveTo *)param_2;
  puVar7 = (undefined4 *)BAPAMoveTo::getBreakCondition(this);
  cVar13 = (**(code **)*puVar7)(puVar7,param_3);
  pcVar16 = (char *)param_4;
  if (cVar13 != '\0') {
    *param_5 = 1;
    *pcVar16 = '\x01';
    goto LAB_00646134;
  }
  *param_5 = 0;
  piVar15 = (int *)param_3;
  uVar6 = (**(code **)(*piVar15 + 0xd0))(param_3);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar7 = (undefined4 *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = (int *)*puVar7;
  }
  if (piVar17 == (int *)0x0) {
    *param_5 = 1;
    *pcVar16 = '\0';
    goto LAB_00646134;
  }
  piVar1 = (int *)piVar17[8];
  this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
  cVar13 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  if (cVar13 != '\0') {
    iVar8 = (**(code **)(*piVar1 + 0x28))(piVar1);
    AIObjectPhysical::disablePhysics(this_00,iVar8);
  }
  infanteryResetControls(piVar15[1],1,0,0);
  pfVar9 = (float *)(**(code **)(*piVar1 + 0x1c))(piVar1);
  local_d0 = *pfVar9;
  local_cc = pfVar9[1];
  fVar2 = pfVar9[2];
  ref2::pos3ToPos2XZ((Pos3 *)&local_d0,(Pos2 *)&local_e8);
  (**(code **)(*(int *)this + 0x34))(param_2,param_3,0);
  puVar10 = (undefined8 *)(**(code **)(*(int *)this + 0x24))(param_2,param_4);
  local_e0 = *puVar10;
  if (*pcVar16 == '\0') {
    *param_5 = 1;
    goto LAB_00646134;
  }
  local_e0._0_4_ = (float)((ulonglong)local_e0 >> 0x20);
  local_d4 = local_e0._4_4_ - local_e4;
  local_d8 = local_e0._0_4_ - local_e8;
  dVar18 = (double)_sqrt((double)(local_d8 * local_d8 + local_d4 * local_d4));
  dVar23 = (double)(float)dVar18;
  dVar18 = (double)(**(code **)(*(int *)this + 0x28))(param_2);
  if (dVar23 < dVar18) {
    uVar14 = (**(code **)(*piVar15 + 0x118))(param_3);
    *param_5 = uVar14;
    goto LAB_00646134;
  }
  iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
  dVar18 = (double)(**(code **)(*IAITimer::instance + 0xc))();
  piVar5 = IAITimer::instance;
  piVar4 = IAIEnvironment::instance;
  dVar22 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 8);
  (**(code **)(*piVar17 + 0x1c))(piVar17);
  uVar19 = (**(code **)(*piVar5 + 8))(piVar5);
  uVar20 = (**(code **)(*piVar4 + 0x78))(piVar4,param_3);
  uVar21 = (**(code **)(*piVar15 + 0xa0))(param_3);
  uVar19 = (**(code **)(*(int *)(this + 0x14) + 0x3c))(uVar21,uVar20,uVar19,param_2 + 0x14);
  (**(code **)(*piVar15 + 0x178))(param_3,uVar19);
  iVar11 = (**(code **)(*piVar1 + 0xa0))(piVar1);
  if (iVar11 == 2) {
    dVar22 = (double)(float)(dVar22 * 0.5);
  }
  else if (iVar11 < 2) {
    if (iVar11 < 1) {
LAB_00645be8:
      dVar22 = 0.0;
    }
  }
  else {
    if (3 < iVar11) goto LAB_00645be8;
    dVar22 = (double)(float)(dVar22 * 0.25);
  }
  puVar10 = (undefined8 *)(**(code **)(*piVar1 + 0x20))(piVar1);
  local_a0 = *puVar10;
  local_98 = puVar10[1];
  local_90 = puVar10[2];
  local_88 = puVar10[3];
  uVar19 = puVar10[4];
  local_78 = puVar10[5];
  local_70 = puVar10[6];
  local_68 = puVar10[7];
  local_80 = uVar19;
  if ((double)(float)(dVar18 * dVar22) <= dVar23) {
    local_d8 = local_d8 * (float)(1.0 / dVar23);
    local_d4 = local_d4 * (float)(1.0 / dVar23);
    local_d0 = (float)(dVar22 * (double)(float)(dVar18 * (double)local_d8) + (double)local_d0);
    local_c8 = (float)(dVar22 * (double)(float)(dVar18 * (double)local_d4) + (double)fVar2);
    ref2::vec2ToVec3XZ((Vec2 *)&local_d8,(Vec3 *)&local_b8);
  }
  else if (dVar23 <= 0.5) {
    local_80._0_4_ = (float)((ulonglong)uVar19 >> 0x20);
    local_78._0_4_ = (float)((ulonglong)local_78 >> 0x20);
    local_d0 = local_80._0_4_ * 0.5 + local_d0;
    local_c8 = local_78._0_4_ * 0.5 + fVar2;
    local_80._4_4_ = (float)uVar19;
    local_b8 = local_80._0_4_;
    local_b4 = local_80._4_4_;
    local_b0 = local_78._0_4_;
  }
  else {
    local_d0 = local_d0 + local_d8;
    local_c8 = fVar2 + local_d4;
    ref2::vec2ToVec3XZ((Vec2 *)&local_d8,(Vec3 *)&local_b8);
  }
  dVar23 = (double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4);
  dVar18 = (double)_fabs((double)(float)(dVar23 - 1.0));
  if (1.1920929e-07 <= (float)dVar18) {
    dVar18 = (double)_fabs(dVar23);
    if (1.1920929e-07 <= (float)dVar18) {
      dVar18 = (double)_sqrt(dVar23);
      fVar2 = 1.0 / (float)dVar18;
      local_b8 = local_b8 * fVar2;
      local_b4 = local_b4 * fVar2;
      local_b0 = local_b0 * fVar2;
    }
    else {
      local_b8 = 0.0;
      local_b4 = 0.0;
      local_b0 = 0.0;
    }
  }
  iVar12 = (**(code **)(*piVar17 + 0x1c))(piVar17);
  dVar18 = (double)*(float *)(iVar12 + 4);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            ((double)local_d0,(double)fVar3,IAIEnvironment::instance,param_3);
  dVar23 = (double)local_f0;
  if ((dVar18 <= dVar23) || ((float)(dVar18 - dVar23) <= (float)((double)local_ec * 2.0))) {
    dVar18 = dVar23 + (double)*(float *)(*(int *)(iVar8 + 0x14) + 0x18);
  }
  else {
    dVar18 = dVar18 - (double)local_ec;
  }
  local_cc = (float)dVar18;
  if (iVar11 == 3) {
    local_a8 = local_bc * local_b8 - local_c4 * local_b0;
    local_ac = local_c0 * local_b0 - local_bc * local_b4;
    local_a4 = local_c4 * local_b4 - local_c0 * local_b8;
    local_cc = local_cc - 0.5;
    dVar23 = (double)(local_a4 * local_a4 + local_ac * local_ac + local_a8 * local_a8);
    dVar18 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar18) {
      dVar18 = (double)_fabs(dVar23);
      if (1.1920929e-07 <= (float)dVar18) {
        dVar18 = (double)_sqrt(dVar23);
        fVar3 = 1.0 / (float)dVar18;
        local_ac = local_ac * fVar3;
        local_a8 = local_a8 * fVar3;
        local_a4 = local_a4 * fVar3;
      }
      else {
        local_ac = 0.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
      }
    }
    local_b4 = local_a4 * local_c4 - local_ac * local_bc;
    local_b8 = local_a8 * local_bc - local_a4 * local_c0;
    local_b0 = local_ac * local_c0 - local_a8 * local_c4;
    dVar23 = (double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4);
    dVar18 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar18) {
      dVar18 = (double)_fabs(dVar23);
      if (1.1920929e-07 <= (float)dVar18) {
        dVar18 = (double)_sqrt(dVar23);
        fVar3 = 1.0 / (float)dVar18;
        local_b8 = local_b8 * fVar3;
        local_b4 = local_b4 * fVar3;
        local_b0 = local_b0 * fVar3;
      }
      else {
        local_b8 = 0.0;
        local_b4 = 0.0;
        local_b0 = 0.0;
      }
    }
  }
  else {
    local_ac = local_b0 * 1.0 - local_b4 * 0.0;
    local_c4 = 0.0;
    local_a8 = local_b8 * 0.0 - local_b0 * 0.0;
    local_c0 = 1.0;
    local_a4 = local_b4 * 0.0 - local_b8 * 1.0;
    local_bc = 0.0;
  }
  local_90 = CONCAT44(local_c4,local_c0);
  local_88 = CONCAT44(local_bc,local_88._4_4_);
  local_a0 = CONCAT44(local_ac,local_a8);
  local_98 = CONCAT44(local_a4,local_98._4_4_);
  local_80 = CONCAT44(local_b8,local_b4);
  local_78 = CONCAT44(local_b0,local_78._4_4_);
  local_70 = CONCAT44(local_d0,local_cc);
  local_68 = CONCAT44(local_c8,local_68._4_4_);
  uVar19 = (**(code **)(*piVar15 + 0xd8))(param_3);
  (**(code **)(*piVar1 + 0xac))(piVar1,&local_a0,uVar19);
  *(undefined4 *)(this + 0x60) = 0;
LAB_00646134:
  FUN_007a4514(1);
  return;
}


