/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryBoatMoveTo::execute
 * Entry: 006368d0
 * Naming: semantic
 */


/* dice::bf::ai::EntryBoatMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryBoatMoveTo::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,char *param_3,char *param_5)

{
  undefined4 *puVar2;
  char cVar6;
  ulonglong uVar1;
  AIObjectPhysical *this;
  int iVar3;
  undefined8 *puVar4;
  Pos3 *pPVar5;
  int *piVar7;
  double dVar8;
  double dVar9;
  float local_50;
  float local_4c;
  undefined8 local_48;
  float local_40;
  float local_3c;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar3 = currentCheckpoint * 4;
  local_50 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar3) = "EntryBoatMoveTo.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0x49;
  local_4c = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  puVar2 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar6 = (**(code **)*puVar2)(puVar2,param_2);
  if (cVar6 == '\0') {
    *param_5 = '\0';
    uVar1 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)
                 (*informationManager + (int)(((uVar1 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar1 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)*puVar2;
    }
    if (((piVar7 == (int *)0x0) || ((piVar7[4] & 4U) == 0)) || ((piVar7[4] & 1U) == 0)) {
      *param_5 = '\x01';
      *param_3 = '\0';
    }
    else {
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar7[8] + 0x98))((int *)piVar7[8],1);
      cVar6 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar6 == '\0') {
        iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7);
        AIObjectPhysical::enablePhysics(this,iVar3);
      }
      if (((piVar7[4] & 4U) == 0) || ((piVar7[4] & 0x20U) == 0)) {
        *param_5 = '\x01';
        *param_3 = '\0';
      }
      else {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        puVar4 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_48 = *puVar4;
        if (*param_3 == '\0') {
          *param_5 = '\x01';
        }
        else {
          pPVar5 = (Pos3 *)(**(code **)(*piVar7 + 0x1c))(piVar7);
          ref2::pos3ToPos2XZ(pPVar5,(Pos2 *)&local_50);
          local_3c = local_48._4_4_ - local_4c;
          local_40 = local_48._0_4_ - local_50;
          dVar8 = (double)_sqrt((double)(local_40 * local_40 + local_3c * local_3c));
          dVar9 = (double)(float)dVar8;
          dVar8 = (double)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          if (dVar8 <= dVar9) {
            local_40 = local_40 * (float)(1.0 / dVar9);
            local_3c = local_3c * (float)(1.0 / dVar9);
            cVar6 = BoatControl::towardsDirection
                              (0x41cdcd6500000000,param_2,piVar7,local_40,local_3c,param_1,
                               param_2[1]);
            *param_3 = cVar6;
          }
          else {
            cVar6 = BoatControl::resetControls(param_2,1,0,0,param_5);
            *param_3 = cVar6;
            if (*param_5 != '\0') {
              cVar6 = (**(code **)(*param_2 + 0x118))(param_2);
              *param_5 = cVar6;
            }
          }
        }
      }
    }
  }
  else {
    *param_5 = '\x01';
    *param_3 = '\x01';
  }
  return 1;
}


