/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryInfanteryMoveTo::execute
 * Entry: 00638d58
 * Naming: semantic
 */


/* dice::bf::ai::EntryInfanteryMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryInfanteryMoveTo::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar6;
  char cVar11;
  ulonglong uVar4;
  AIObjectPhysical *this;
  int iVar7;
  Pos3 *pPVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined1 uVar12;
  AIPlayer *this_00;
  undefined8 uVar5;
  int iVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  byte local_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar13 = currentCheckpoint * 4;
  local_58 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar13) = "EntryInfanteryMoveTo.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x4f;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar11 = (**(code **)*puVar6)(puVar6,param_2);
  if (cVar11 == '\0') {
    *param_5 = 0;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar1;
    }
    if (uVar4 != 0) {
      piVar2 = (int *)uVar4;
      if (uVar4 == 0xffffffffffffffdc) {
        iVar13 = 0;
      }
      else {
        iVar13 = piVar2[0xb];
      }
      if (iVar13 != 0) {
        this = (AIObjectPhysical *)(**(code **)(*(int *)piVar2[8] + 0x98))((int *)piVar2[8],1);
        cVar11 = AIObjectPhysical::hasPhysicsEnabled(this);
        if (cVar11 == '\0') {
          iVar7 = (**(code **)(*piVar2 + 0x30))(uVar4);
          AIObjectPhysical::enablePhysics(this,iVar7);
        }
        pPVar8 = (Pos3 *)(**(code **)(*piVar2 + 0x1c))(uVar4);
        ref2::pos3ToPos2XZ(pPVar8,(Pos2 *)&local_58);
        piVar9 = (int *)(**(code **)(*(int *)piVar2[8] + 0x10))();
        (**(code **)(*piVar9 + 0x38))();
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        puVar10 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        uVar14 = *puVar10;
        if (*param_3 == '\0') {
          *param_5 = 1;
          return 1;
        }
        local_48._4_4_ = (float)uVar14;
        local_48._0_4_ = (float)((ulonglong)uVar14 >> 0x20);
        local_4c = local_48._4_4_ - local_54;
        local_50 = local_48._0_4_ - local_58;
        local_48 = uVar14;
        dVar15 = (double)_sqrt((double)(local_50 * local_50 + local_4c * local_4c));
        dVar17 = (double)(float)dVar15;
        dVar15 = (double)(**(code **)(*(int *)param_1 + 0x28))(param_1);
        if (dVar17 < dVar15) {
          cVar11 = infanteryResetControls(param_2[1],1,0,0);
          *param_3 = cVar11;
          uVar12 = (**(code **)(*param_2 + 0x118))(param_2);
          *param_5 = uVar12;
          return 1;
        }
        local_3c = 0.0;
        local_50 = local_50 * (float)(1.0 / dVar17);
        local_4c = local_4c * (float)(1.0 / dVar17);
        piVar9 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
        iVar13 = param_2[1];
        local_40 = local_50;
        local_38 = local_4c;
        iVar7 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
        dVar15 = (double)*(float *)(*(int *)(iVar7 + 0x14) + 8);
        if (uVar4 == 0xffffffffffffffdc) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar2[0xe];
        }
        this_00 = (AIPlayer *)(**(code **)(*param_2 + 0xb4))(param_2);
        uVar14 = AIPlayer::getCameraTransformation(this_00);
        uVar5 = (**(code **)(*piVar2 + 0x28))(uVar4);
        cVar11 = __ZN4dice2bf2ai32infanteryControlTowardsDirectionERKNS_4ref24Vec3EPNS2_2io11PlayerInputERKNS2_4Mat4ESL_PNS1_14IPIControlInfoERu7__bool8iif
                           (dVar15,&local_40,iVar13,uVar5,uVar14,iVar7,local_60,0,0);
        *param_3 = cVar11;
        piVar3 = IAITimer::instance;
        piVar9 = IAIEnvironment::instance;
        if (cVar11 == '\0') {
          return 1;
        }
        (**(code **)(*piVar2 + 0x1c))(uVar4);
        uVar14 = (**(code **)(*piVar3 + 8))(piVar3);
        uVar5 = (**(code **)(*piVar9 + 0x78))(piVar9,param_2);
        uVar16 = (**(code **)(*param_2 + 0xa0))(param_2);
        uVar14 = (**(code **)(*(int *)(param_1 + 0x14) + 0x3c))(uVar16,uVar5,uVar14,param_1 + 0x14);
        (**(code **)(*param_2 + 0x178))(param_2,uVar14);
        *(uint *)(param_1 + 0x60) = -(uint)local_60[0] >> 0x1f;
        return 1;
      }
    }
    *param_5 = 1;
    *param_3 = '\0';
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


