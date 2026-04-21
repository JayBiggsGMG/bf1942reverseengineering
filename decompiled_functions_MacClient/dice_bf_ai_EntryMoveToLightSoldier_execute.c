/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToLightSoldier::execute
 * Entry: 006489d8
 * Naming: semantic
 */


/* dice::bf::ai::EntryMoveToLightSoldier::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryMoveToLightSoldier::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar8;
  char cVar12;
  ulonglong uVar6;
  AIObjectPhysical *this;
  int iVar9;
  float *pfVar10;
  undefined8 uVar7;
  MapPos *pMVar11;
  undefined1 uVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_100;
  float local_f8;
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
  float local_a4;
  float local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  local_f0 = 0.0;
  iVar9 = currentCheckpoint * 4;
  local_ec = 0.0;
  *(char **)(&codeCheckpointsStr + iVar9) = "EntryMoveToLightSoldier.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar9) = 0x4b;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  puVar8 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar12 = (**(code **)*puVar8)(puVar8,param_2);
  if (cVar12 != '\0') {
    *param_5 = 1;
    *param_3 = 1;
    return 1;
  }
  *param_5 = 0;
  uVar6 = (**(code **)(*param_2 + 0xd0))(param_2);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulonglong)*puVar4;
  }
  if (uVar6 == 0) {
    *param_5 = 1;
    *param_3 = 0;
    return 1;
  }
  piVar3 = (int *)uVar6;
  this = (AIObjectPhysical *)(**(code **)(*(int *)piVar3[8] + 0x98))((int *)piVar3[8],1);
  cVar12 = AIObjectPhysical::hasPhysicsEnabled(this);
  if (cVar12 != '\0') {
    iVar9 = (**(code **)(*piVar3 + 0x30))(uVar6);
    AIObjectPhysical::disablePhysics(this,iVar9);
  }
  iVar9 = (**(code **)(*param_2 + 0xfc))(param_2);
  if (iVar9 == 0) {
    *param_5 = 0;
    *param_3 = 1;
    return 1;
  }
  pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar6);
  local_d8 = *pfVar10;
  local_d4 = pfVar10[1];
  local_d0 = pfVar10[2];
  ref2::pos3ToPos2XZ((Pos3 *)&local_d8,(Pos2 *)&local_f0);
  uVar7 = (**(code **)(*param_2 + 0x100))(param_2);
  pMVar11 = (MapPos *)(**(code **)(*param_2 + 0x104))(param_2,uVar7);
  ref2::mapPosToPos2XZ(pMVar11,(Pos2 *)&local_e8);
  local_e0 = local_e8 - local_f0;
  local_dc = local_e4 - local_ec;
  if (uVar6 == 0xffffffffffffffdc) {
    iVar9 = 0;
  }
  else {
    iVar9 = piVar3[0xb];
  }
  dVar14 = (double)(**(code **)(*IAITimer::instance + 0xc))();
  piVar1 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
  piVar5 = IAITimer::instance;
  piVar1 = IAIEnvironment::instance;
  dVar18 = (double)*(float *)(*(int *)(iVar9 + 0x14) + 8);
  puVar8 = (undefined4 *)
           (**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_2);
  uVar2 = *puVar8;
  (**(code **)(*piVar3 + 0x1c))(uVar6);
  uVar7 = (**(code **)(*piVar5 + 8))(piVar5);
  uVar15 = (**(code **)(*piVar1 + 0x78))(piVar1,param_2);
  local_58 = 0x43300000;
  uStack_54 = uVar2;
  uVar7 = (**(code **)(*(int *)(param_1 + 0x14) + 0x3c))
                    ((double)(float)((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0),uVar15
                     ,uVar7,param_1 + 0x14);
  iVar9 = param_2[1];
  uVar15 = (**(code **)(*(int *)piVar3[8] + 0xa0))();
  uVar13 = infanteryPose(iVar9,uVar15,uVar7);
  *param_3 = uVar13;
  dVar17 = (double)(local_e0 * local_e0 + local_dc * local_dc);
  dVar16 = (double)_fabs((double)(float)(dVar17 - 1.0));
  if (1.1920929e-07 <= (float)dVar16) {
    dVar16 = (double)_fabs(dVar17);
    if (1.4210855e-14 <= (float)dVar16) {
      dVar16 = (double)_sqrt(dVar17);
      local_e0 = local_e0 * (1.0 / (float)dVar16);
      local_dc = local_dc * (1.0 / (float)dVar16);
    }
    else {
      local_e0 = 0.0;
      local_dc = 0.0;
    }
  }
  iVar9 = (**(code **)(*(int *)piVar3[8] + 0xa0))();
  if (iVar9 == 2) {
    dVar18 = (double)(float)(dVar18 * 0.5);
  }
  else {
    if (iVar9 < 2) {
      if (0 < iVar9) goto LAB_00648e80;
    }
    else if (iVar9 < 4) {
      dVar18 = (double)(float)(dVar18 * 0.25);
      goto LAB_00648e80;
    }
    dVar18 = 0.0;
  }
LAB_00648e80:
  local_d8 = (float)(dVar18 * (double)(float)(dVar14 * (double)local_e0) + (double)local_d8);
  local_d0 = (float)(dVar18 * (double)(float)(dVar14 * (double)local_dc) + (double)local_d0);
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            ((double)local_f0,(double)local_ec,IAIEnvironment::instance,param_2);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            ((double)local_d8,(double)local_d0,IAIEnvironment::instance,param_2);
  local_d4 = (local_d4 - local_100) + local_f8;
  ref2::vec2ToVec3XZ((Vec2 *)&local_e0,(Vec3 *)&local_c0);
  local_b4 = local_bc * 0.0 - local_b8 * 1.0;
  local_ac = local_c0 * 1.0 - local_bc * 0.0;
  local_b0 = local_b8 * 0.0 - local_c0 * 0.0;
  local_cc = 0.0;
  local_b8 = local_b0 * 0.0 - local_b4 * 1.0;
  local_c8 = 1.0;
  local_bc = local_b4 * 0.0 - local_ac * 0.0;
  local_c0 = local_ac * 1.0 - local_b0 * 0.0;
  local_c4 = 0.0;
  iVar9 = (**(code **)(*piVar3 + 0x28))(uVar6);
  _local_88 = CONCAT44(local_cc,local_c8);
  _local_80 = CONCAT44(local_c4,(int)*(undefined8 *)(iVar9 + 0x18));
  _local_98 = CONCAT44(local_b4,local_b0);
  _local_90 = CONCAT44(local_ac,(int)*(undefined8 *)(iVar9 + 8));
  _local_78 = CONCAT44(local_c0,local_bc);
  _local_70 = CONCAT44(local_b8,(int)*(undefined8 *)(iVar9 + 0x28));
  _local_68 = CONCAT44(local_d8,local_d4);
  _local_60 = CONCAT44(local_d0,(int)*(undefined8 *)(iVar9 + 0x38));
  piVar3 = (int *)piVar3[8];
  uVar7 = (**(code **)(*param_2 + 0xd8))(param_2);
  (**(code **)(*piVar3 + 0xac))(piVar3,&local_98,uVar7);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}


