/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntrySoldierPose::execute
 * Entry: 00640278
 * Naming: semantic
 */


/* dice::bf::ai::EntrySoldierPose::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntrySoldierPose::execute
          (undefined8 param_1_00,BAPASoldierPose *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  char cVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 0x21;
  *(char **)(&codeCheckpointsStr + iVar5) = "EntrySoldierPose.cpp";
  uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
  piVar3 = IAITimer::instance;
  piVar2 = IAIEnvironment::instance;
  if (((uVar4 & 0xffff) == 0) ||
     (puVar6 = (undefined4 *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)*puVar6;
  }
  if (piVar9 == (int *)0x0) {
    *param_3 = 0;
    uVar10 = 0;
    *param_5 = 0;
  }
  else {
    piVar1 = (int *)piVar9[8];
    (**(code **)(*piVar9 + 0x1c))(piVar9);
    uVar10 = (**(code **)(*piVar3 + 8))(piVar3);
    uVar11 = (**(code **)(*piVar2 + 0x70))(piVar2,param_2);
    uVar12 = (**(code **)(*param_2 + 0xa0))(param_2);
    uVar10 = (**(code **)(*(int *)(param_1 + 0x14) + 0x3c))(uVar12,uVar11,uVar10,param_1 + 0x14);
    (**(code **)(*piVar9 + 0x1c))(piVar9);
    iVar5 = (**(code **)(*piVar1 + 0xa0))(piVar1);
    if ((int)uVar10 == iVar5) {
      *param_3 = 1;
      iVar5 = BAPASoldierPose::getBreakCondition(param_1);
      if (iVar5 == 0) {
        *param_5 = 1;
      }
      else {
        puVar6 = (undefined4 *)BAPASoldierPose::getBreakCondition(param_1);
        uVar7 = (**(code **)*puVar6)(puVar6,param_2);
        *param_5 = uVar7;
      }
      uVar10 = 1;
    }
    else {
      iVar5 = BAPASoldierPose::getRunCondition(param_1);
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)BAPASoldierPose::getRunCondition(param_1);
        cVar8 = (**(code **)*puVar6)(puVar6,param_2);
        if (cVar8 != '\0') {
          (**(code **)(*param_2 + 0x178))(param_2,uVar10);
          *param_3 = 1;
          *param_5 = 0;
          return 1;
        }
      }
      *param_3 = 1;
      uVar10 = 1;
      *param_5 = 0;
    }
  }
  return uVar10;
}


