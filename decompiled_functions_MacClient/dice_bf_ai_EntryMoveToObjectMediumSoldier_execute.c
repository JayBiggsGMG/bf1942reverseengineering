/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToObjectMediumSoldier::execute
 * Entry: 00647944
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::EntryMoveToObjectMediumSoldier::execute(dice::bf::ai::BotScript*,
   dice::bf::ai::Bot*, __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryMoveToObjectMediumSoldier::execute
          (undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float fVar7;
  int *piVar8;
  char cVar16;
  ulonglong uVar9;
  int iVar10;
  AIObjectPhysical *this;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  undefined8 *puVar14;
  int iVar15;
  int *piVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float local_d0;
  float local_cc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  fVar7 = local_b0;
  FUN_007a44cc();
  piVar5 = (int *)param_2;
  cVar16 = (*(code *)**(undefined4 **)piVar5[0x13])((undefined4 *)piVar5[0x13],param_3);
  pcVar18 = (char *)param_4;
  if (cVar16 != '\0') {
    *param_5 = 1;
    *pcVar18 = '\x01';
    goto LAB_00648178;
  }
  *param_5 = 0;
  piVar17 = (int *)param_3;
  uVar9 = (**(code **)(*piVar17 + 0xd0))(param_3);
  if (((uVar9 & 0xffff) == 0) ||
     (puVar6 = (undefined4 *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)*puVar6;
  }
  if (piVar19 == (int *)0x0) {
    *param_5 = 1;
    *pcVar18 = '\0';
    goto LAB_00648178;
  }
  piVar3 = (int *)piVar19[8];
  iVar10 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
  this = (AIObjectPhysical *)(**(code **)(*(int *)piVar19[8] + 0x98))((int *)piVar19[8],1);
  cVar16 = AIObjectPhysical::hasPhysicsEnabled(this);
  if (cVar16 != '\0') {
    iVar11 = (**(code **)(*piVar3 + 0x28))(piVar3);
    AIObjectPhysical::disablePhysics(this,iVar11);
  }
  infanteryResetControls(piVar17[1],1,0,0);
  uVar4 = piVar5[0x19];
  if (((uVar4 & 0xffff) == 0) ||
     (puVar6 = (undefined4 *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
     uVar4 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
    piVar20 = (int *)0x0;
  }
  else {
    piVar20 = (int *)*puVar6;
  }
  if (piVar20 == (int *)0x0) {
    *param_5 = 1;
    *pcVar18 = '\x01';
    goto LAB_00648178;
  }
  (**(code **)(*piVar5 + 0x34))(param_2,param_3,0);
  pfVar12 = (float *)(**(code **)(*piVar5 + 0x24))(param_2,param_4);
  if (*pcVar18 == '\0') {
    *param_5 = 1;
    goto LAB_00648178;
  }
  iVar11 = (**(code **)(*piVar19 + 0x1c))(piVar19);
  dVar24 = (double)*(float *)(iVar11 + 8);
  pfVar13 = (float *)(**(code **)(*piVar19 + 0x1c))(piVar19);
  dVar25 = (double)*pfVar13;
  (**(code **)(*piVar20 + 0x1c))(piVar20);
  (**(code **)(*piVar19 + 0x1c))(piVar19);
  fVar1 = (float)((double)*pfVar12 - dVar25);
  fVar2 = (float)((double)pfVar12[1] - dVar24);
  dVar24 = (double)_sqrt((double)(fVar1 * fVar1 + fVar2 * fVar2));
  dVar25 = (double)(float)dVar24;
  dVar24 = (double)(**(code **)(*piVar5 + 0x28))(param_2);
  if (dVar25 < dVar24) {
    *param_5 = 0;
    goto LAB_00648178;
  }
  puVar14 = (undefined8 *)(**(code **)(*piVar3 + 0x20))(piVar3);
  local_90 = *puVar14;
  local_88 = puVar14[1];
  local_80 = puVar14[2];
  local_78 = puVar14[3];
  local_70 = puVar14[4];
  local_68 = puVar14[5];
  local_60 = puVar14[6];
  local_58 = puVar14[7];
  dVar24 = (double)(**(code **)(*IAITimer::instance + 0xc))();
  piVar8 = IAITimer::instance;
  piVar20 = IAIEnvironment::instance;
  (**(code **)(*piVar19 + 0x1c))(piVar19);
  uVar21 = (**(code **)(*piVar8 + 8))(piVar8);
  uVar22 = (**(code **)(*piVar20 + 0x78))(piVar20,param_3);
  uVar23 = (**(code **)(*piVar17 + 0xa0))(param_3);
  uVar21 = (**(code **)(piVar5[5] + 0x3c))(uVar23,uVar22,uVar21,param_2 + 0x14);
  (**(code **)(*piVar17 + 0x178))(param_3,uVar21);
  dVar26 = (double)*(float *)(*(int *)(iVar10 + 0x14) + 8);
  iVar11 = (**(code **)(*piVar3 + 0xa0))(piVar3);
  if (iVar11 == 2) {
    dVar26 = (double)(float)(dVar26 * 0.5);
  }
  else if (iVar11 < 2) {
    if (iVar11 < 1) {
LAB_00647d84:
      dVar26 = 0.0;
    }
  }
  else {
    if (3 < iVar11) goto LAB_00647d84;
    dVar26 = (double)(float)(dVar26 * 0.25);
  }
  pfVar12 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3);
  local_ac = (float)((double)fVar1 / dVar25);
  local_a4 = (float)((double)fVar2 / dVar25);
  local_a8 = 0.0;
  if ((double)(float)(dVar24 * dVar26) <= dVar25) {
    dVar25 = dVar26 * (double)(float)(dVar24 * (double)local_ac) + (double)*pfVar12;
    dVar24 = dVar26 * (double)(float)(dVar24 * (double)local_a4) + (double)pfVar12[2];
  }
  else {
    dVar25 = (double)*pfVar12 + (double)fVar1;
    dVar24 = (double)pfVar12[2] + (double)fVar2;
  }
  local_b0 = (float)dVar24;
  local_b8 = (float)dVar25;
  iVar15 = (**(code **)(*piVar19 + 0x1c))(piVar19);
  dVar24 = (double)*(float *)(iVar15 + 4);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            ((double)local_b8,(double)fVar7,IAIEnvironment::instance,param_3);
  dVar25 = (double)local_d0;
  if ((dVar24 <= dVar25) || ((float)(dVar24 - dVar25) <= (float)((double)local_cc * 2.0))) {
    dVar24 = dVar25 + (double)*(float *)(*(int *)(iVar10 + 0x14) + 0x18);
  }
  else {
    dVar24 = dVar24 - (double)local_cc;
  }
  local_b4 = (float)dVar24;
  if (iVar11 == 3) {
    local_78 = local_78 & 0xffffffff;
    local_80 = 0;
    fVar1 = local_ac * 0.0 - local_a4 * 0.0;
    fVar7 = local_a4 * 0.0 - 0.0;
    fVar2 = 0.0 - local_ac * 0.0;
    local_b4 = local_b4 - 0.5;
    local_90 = CONCAT44(fVar7,fVar1);
    local_88 = CONCAT44(fVar2,local_88._4_4_);
    dVar25 = (double)(fVar2 * fVar2 + fVar7 * fVar7 + fVar1 * fVar1);
    dVar24 = (double)_fabs((double)(float)(dVar25 - 1.0));
    if (1.1920929e-07 <= (float)dVar24) {
      dVar24 = (double)_fabs(dVar25);
      if (1.1920929e-07 <= (float)dVar24) {
        dVar24 = (double)_sqrt(dVar25);
        fVar7 = 1.0 / (float)dVar24;
        local_90 = CONCAT44(local_90._0_4_ * fVar7,local_90._4_4_ * fVar7);
        local_88 = CONCAT44(local_88._0_4_ * fVar7,local_88._4_4_);
      }
      else {
        local_90 = 0;
        local_88 = local_88 & 0xffffffff;
      }
    }
    local_a8 = local_88._0_4_ * local_80._0_4_ - local_90._0_4_ * local_78._0_4_;
    local_ac = local_90._4_4_ * local_78._0_4_ - local_88._0_4_ * local_80._4_4_;
    local_a4 = local_90._0_4_ * local_80._4_4_ - local_90._4_4_ * local_80._0_4_;
    dVar25 = (double)(local_a4 * local_a4 + local_ac * local_ac + local_a8 * local_a8);
    dVar24 = (double)_fabs((double)(float)(dVar25 - 1.0));
    if (1.1920929e-07 <= (float)dVar24) {
      dVar24 = (double)_fabs(dVar25);
      if (1.1920929e-07 <= (float)dVar24) {
        dVar24 = (double)_sqrt(dVar25);
        fVar7 = 1.0 / (float)dVar24;
        local_ac = local_ac * fVar7;
        local_a8 = local_a8 * fVar7;
        local_a4 = local_a4 * fVar7;
      }
      else {
        local_ac = 0.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
      }
    }
  }
  else {
    local_80 = 0x3f800000;
    local_78 = local_78 & 0xffffffff;
    local_90 = CONCAT44(local_a4 * 1.0 - 0.0,local_ac * 0.0 - local_a4 * 0.0);
    local_88 = CONCAT44(0.0 - local_ac * 1.0,local_88._4_4_);
  }
  local_70 = CONCAT44(local_ac,local_a8);
  local_68 = CONCAT44(local_a4,local_68._4_4_);
  local_60 = CONCAT44(local_b8,local_b4);
  local_58 = CONCAT44(local_b0,local_58._4_4_);
  uVar21 = (**(code **)(*piVar17 + 0xd8))(param_3);
  (**(code **)(*piVar3 + 0xac))(piVar3,&local_90,uVar21);
  piVar5[0x18] = 0;
LAB_00648178:
  FUN_007a4518(1);
  return;
}


