/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTankMoveTo::execute
 * Entry: 00640628
 * Naming: semantic
 */


/* dice::bf::ai::EntryTankMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTankMoveTo::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  float fVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar5;
  char cVar10;
  ulonglong uVar4;
  AIObjectPhysical *this;
  int iVar6;
  Pos3 *pPVar7;
  undefined8 *puVar8;
  undefined1 uVar11;
  int iVar9;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  float local_90;
  float local_8c;
  float local_88 [2];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float local_60 [3];
  undefined1 auStack_54 [8];
  float local_4c;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar6 = currentCheckpoint * 4;
  local_80 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar6) = "EntryTankMoveTo.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar6) = 0x4a;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  puVar5 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar10 = (**(code **)*puVar5)(puVar5,param_2);
  if (cVar10 == '\0') {
    *param_5 = 0;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    if (uVar4 == 0) {
      *param_5 = 1;
      *param_3 = '\0';
    }
    else {
      piVar3 = (int *)uVar4;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar3[8] + 0x98))((int *)piVar3[8],1);
      cVar10 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar10 == '\0') {
        iVar6 = (**(code **)(*piVar3 + 0x30))(uVar4);
        AIObjectPhysical::enablePhysics(this,iVar6);
      }
      if (uVar4 == 0xffffffffffffffdc) {
        piVar13 = (int *)0x0;
        iVar6 = 0;
        iVar12 = 0;
      }
      else {
        piVar13 = (int *)piVar3[0xb];
        iVar6 = piVar3[0xe];
        iVar12 = piVar3[9];
      }
      if (((piVar13 == (int *)0x0) || (iVar6 == 0)) || (iVar12 == 0)) {
        *param_5 = 1;
        *param_3 = '\0';
      }
      else {
        pPVar7 = (Pos3 *)(**(code **)(*piVar3 + 0x1c))(uVar4);
        ref2::pos3ToPos2XZ(pPVar7,(Pos2 *)&local_80);
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        puVar8 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        uVar14 = *puVar8;
        if (*param_3 == '\0') {
          *param_5 = 1;
        }
        else {
          local_70._4_4_ = (float)uVar14;
          local_70._0_4_ = (float)((ulonglong)uVar14 >> 0x20);
          local_74 = local_70._4_4_ - local_7c;
          local_78 = local_70._0_4_ - local_80;
          local_70 = uVar14;
          dVar15 = (double)_sqrt((double)(local_78 * local_78 + local_74 * local_74));
          dVar16 = (double)(float)dVar15;
          dVar15 = (double)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          if (dVar15 <= dVar16) {
            local_78 = local_78 * (float)(1.0 / dVar16);
            local_74 = local_74 * (float)(1.0 / dVar16);
            cVar10 = __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
                               (param_2,uVar4,&local_78,param_1,&local_90,&local_8c,local_88);
            *param_3 = cVar10;
            if (cVar10 != '\0') {
              cVar10 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
              if (cVar10 == '\0') {
                fVar1 = 30.0;
              }
              else {
                fVar1 = 60.0;
              }
              dVar15 = (double)fVar1;
              iVar9 = (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))
                                (*(int **)(piVar13[1] + 0x20),2);
              cVar10 = __ZN4dice2bf2ai11TankControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Efffff
                                 ((double)*(float *)(*(int *)(iVar9 + 0x14) + 8),(double)local_90,
                                  (double)local_8c,(double)local_88[0],dVar15,uVar4,iVar6,piVar13,
                                  iVar12,param_2[1],&local_78);
              *param_3 = cVar10;
              (**(code **)(*piVar3 + 0x2c))(auStack_54,uVar4);
              dVar15 = (double)local_4c;
              (**(code **)(*piVar3 + 0x2c))(local_60,uVar4);
              fStack_64 = (float)dVar15;
              dVar16 = (double)(local_60[0] * local_60[0] + (float)(dVar15 * dVar15));
              local_68 = local_60[0];
              dVar15 = (double)_fabs((double)(float)(dVar16 - 1.0));
              if (1.1920929e-07 <= (float)dVar15) {
                dVar15 = (double)_fabs(dVar16);
                if (1.4210855e-14 <= (float)dVar15) {
                  dVar15 = (double)_sqrt(dVar16);
                  local_68 = local_68 * (1.0 / (float)dVar15);
                  fStack_64 = fStack_64 * (1.0 / (float)dVar15);
                }
                else {
                  local_68 = 0.0;
                  fStack_64 = 0.0;
                }
              }
              *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_68,fStack_64);
              dVar15 = (double)(**(code **)(*piVar13 + 0x1c))(piVar13);
              *(float *)(param_1 + 0x54) = (float)dVar15;
            }
          }
          else {
            cVar10 = TankControl::resetControls(param_2[1],1,0,0);
            *param_3 = cVar10;
            uVar11 = (**(code **)(*param_2 + 0x118))(param_2);
            *param_5 = uVar11;
          }
        }
      }
    }
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


