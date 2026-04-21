/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryInfanteryMoveToObject::execute
 * Entry: 00639fe8
 * Naming: semantic
 */


/* dice::bf::ai::EntryInfanteryMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryInfanteryMoveToObject::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar14;
  ulonglong uVar6;
  AIObjectPhysical *this;
  int iVar9;
  Pos3 *pPVar10;
  undefined8 *puVar11;
  float *pfVar12;
  float *pfVar13;
  AIPlayer *this_00;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar15;
  int *piVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  byte local_80 [8];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar15 = currentCheckpoint * 4;
  local_78 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar15) = "EntryInfanteryMoveToObject.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar15) = 0x49;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  cVar14 = (*(code *)**(undefined4 **)param_1[0x13])((undefined4 *)param_1[0x13],param_2);
  if (cVar14 == '\0') {
    *param_5 = 0;
    uVar6 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar2;
    }
    if (uVar6 != 0) {
      piVar3 = (int *)uVar6;
      if (uVar6 == 0xffffffffffffffdc) {
        iVar15 = 0;
      }
      else {
        iVar15 = piVar3[0xb];
      }
      if (iVar15 != 0) {
        this = (AIObjectPhysical *)(**(code **)(*(int *)piVar3[8] + 0x98))((int *)piVar3[8],1);
        cVar14 = AIObjectPhysical::hasPhysicsEnabled(this);
        if (cVar14 == '\0') {
          iVar9 = (**(code **)(*piVar3 + 0x30))(uVar6);
          AIObjectPhysical::enablePhysics(this,iVar9);
        }
        uVar1 = param_1[0x19];
        if (((uVar1 & 0xffff) == 0) ||
           (puVar4 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
           uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = (int *)*puVar4;
        }
        if (piVar16 == (int *)0x0) {
          *param_5 = 1;
          *param_3 = '\0';
          return 1;
        }
        pPVar10 = (Pos3 *)(**(code **)(*piVar3 + 0x1c))(uVar6);
        ref2::pos3ToPos2XZ(pPVar10,(Pos2 *)&local_78);
        (**(code **)(*param_1 + 0x34))(param_1,param_2,0);
        puVar11 = (undefined8 *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
        local_68 = *puVar11;
        if (*param_3 == '\0') {
          *param_5 = 1;
          return 1;
        }
        pfVar12 = (float *)(**(code **)(*piVar16 + 0x1c))(piVar16);
        pfVar13 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar6);
        local_5c = pfVar12[1] - pfVar13[1];
        local_60 = *pfVar12 - *pfVar13;
        local_58 = pfVar12[2] - pfVar13[2];
        _sqrt((double)(local_58 * local_58 + local_60 * local_60 + local_5c * local_5c));
        local_6c = local_68._4_4_ - local_74;
        local_70 = local_68._0_4_ - local_78;
        dVar17 = (double)_sqrt((double)(local_70 * local_70 + local_6c * local_6c));
        dVar19 = (double)(float)dVar17;
        dVar17 = (double)(**(code **)(*param_1 + 0x28))(param_1);
        if (dVar19 < dVar17) {
          cVar14 = infanteryResetControls(param_2[1],1,0,0);
          *param_3 = cVar14;
          *param_5 = 0;
          return 1;
        }
        local_50 = 0.0;
        local_70 = local_70 * (float)(1.0 / dVar19);
        local_6c = local_6c * (float)(1.0 / dVar19);
        piVar16 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
        iVar15 = param_2[1];
        local_54 = local_70;
        local_4c = local_6c;
        iVar9 = (**(code **)(*piVar16 + 0x98))(piVar16,2);
        dVar17 = (double)*(float *)(*(int *)(iVar9 + 0x14) + 8);
        if (uVar6 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar3[0xe];
        }
        this_00 = (AIPlayer *)(**(code **)(*param_2 + 0xb4))(param_2);
        uVar7 = AIPlayer::getCameraTransformation(this_00);
        uVar8 = (**(code **)(*piVar3 + 0x28))(uVar6);
        cVar14 = __ZN4dice2bf2ai32infanteryControlTowardsDirectionERKNS_4ref24Vec3EPNS2_2io11PlayerInputERKNS2_4Mat4ESL_PNS1_14IPIControlInfoERu7__bool8iif
                           (dVar17,&local_54,iVar15,uVar8,uVar7,iVar9,local_80,0,0);
        *param_3 = cVar14;
        piVar5 = IAITimer::instance;
        piVar16 = IAIEnvironment::instance;
        if (cVar14 == '\0') {
          return 1;
        }
        (**(code **)(*piVar3 + 0x1c))(uVar6);
        uVar7 = (**(code **)(*piVar5 + 8))(piVar5);
        uVar8 = (**(code **)(*piVar16 + 0x78))(piVar16,param_2);
        uVar18 = (**(code **)(*param_2 + 0xa0))(param_2);
        uVar7 = (**(code **)(param_1[5] + 0x3c))(uVar18,uVar8,uVar7,param_1 + 5);
        (**(code **)(*param_2 + 0x178))(param_2,uVar7);
        param_1[0x18] = -(uint)local_80[0] >> 0x1f;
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


