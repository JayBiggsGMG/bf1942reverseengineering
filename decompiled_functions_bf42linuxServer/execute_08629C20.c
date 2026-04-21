// Original: execute
// Cleaned: execute
// Address: 0x08629C20


/* dice::bf::ai::EntrySoldierPose::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntrySoldierPose::execute
          (EntrySoldierPose *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  longdouble lVar9;
  longdouble lVar10;
  
  piVar8 = informationManager;
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIPlanInterpreter/EntrySoldierPose.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x21;
  uVar3 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar5 = *piVar8 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar3 >> 0x10)) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar5 + -8);
  }
  if (piVar8 == (int *)0x0) {
    *param_3 = false;
    uVar4 = 0;
    *param_4 = false;
  }
  else {
    piVar1 = (int *)piVar8[8];
    lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    lVar10 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0x70))(IAIEnvironment::instance,param_2);
    iVar5 = *(int *)(param_1 + 0x14);
    uVar4 = (**(code **)(*piVar8 + 0x1c))(piVar8);
    lVar9 = (longdouble)
            (**(code **)(*(int *)param_2 + 0xa0))(param_2,uVar4,(float)lVar10,(float)lVar9,uVar4);
    iVar5 = (**(code **)(iVar5 + 0x3c))(param_1 + 0x14,(float)lVar9);
    (**(code **)(*piVar8 + 0x1c))(piVar8);
    iVar6 = (**(code **)(*piVar1 + 0xa0))(piVar1);
    if (iVar6 == iVar5) {
      *param_3 = true;
      iVar5 = BAPASoldierPose::getBreakCondition((BAPASoldierPose *)param_1);
      if (iVar5 == 0) {
        *param_4 = true;
      }
      else {
        puVar7 = (undefined4 *)BAPASoldierPose::getBreakCondition((BAPASoldierPose *)param_1);
        bVar2 = (bool)(**(code **)*puVar7)(puVar7,param_2);
        *param_4 = bVar2;
      }
    }
    else {
      iVar6 = BAPASoldierPose::getRunCondition((BAPASoldierPose *)param_1);
      if (iVar6 != 0) {
        puVar7 = (undefined4 *)BAPASoldierPose::getRunCondition((BAPASoldierPose *)param_1);
        uVar4 = (**(code **)*puVar7)(puVar7,param_2);
        if ((char)uVar4 != '\0') {
          (**(code **)(*(int *)param_2 + 0x178))(param_2,iVar5,uVar4,uVar4);
        }
      }
      *param_3 = true;
      *param_4 = false;
    }
    uVar4 = 1;
  }
  return uVar4;
}

