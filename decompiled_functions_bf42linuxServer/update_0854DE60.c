// Original: update
// Cleaned: update
// Address: 0x0854DE60


/* dice::bf::ai::BAPAMoveToObjectFinding::update(dice::bf::ai::Bot*, int) */

undefined1 dice::bf::ai::BAPAMoveToObjectFinding::update(Bot *param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  Bot BVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  MapPos local_2c [28];
  
  piVar1 = informationManager;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIBotActionPlan/BAPAMoveToObjectFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 400;
  uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar5 & 0xffff) == 0) ||
     (iVar6 = *piVar1 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar5 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  if (iVar6 != 0) {
    uVar5 = *(uint *)(param_1 + 100) & 0xffff;
    iVar6 = 0;
    if ((uVar5 == 0) ||
       (iVar6 = *informationManager + uVar5 * 8,
       (uint)*(ushort *)(iVar6 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar6 + -8);
    }
    if (iVar7 != 0) {
      if ((*(undefined4 **)(param_1 + 0xb0) == (undefined4 *)0x0) ||
         (cVar4 = (**(code **)**(undefined4 **)(param_1 + 0xb0))
                            (*(undefined4 *)(param_1 + 0xb0),param_2,iVar6,iVar6), cVar4 == '\0')) {
        param_1[0xb4] = (Bot)0x0;
      }
      else if ((param_1[0xb4] == (Bot)0x0) ||
              (cVar4 = (**(code **)(*(int *)param_2 + 0x118))(param_2), cVar4 != '\0')) {
        param_1[0xb4] = (Bot)0x1;
        initObjectFinding((BAPAMoveToObjectFinding *)param_1);
      }
      if (param_1[0x6c] == (Bot)0x0) {
        return 0;
      }
      uVar2 = (**(code **)(*(int *)param_2 + 0xf0))(param_2);
      BVar3 = (Bot)(**(code **)(*(int *)param_2 + 0xf4))(param_2,param_1 + 0xa6,local_2c);
      param_1[0x6c] = BVar3;
      ref2::mapPosToPos2XZ(local_2c,(Pos2 *)(param_1 + 0x7c));
      return uVar2;
    }
  }
  param_1[0x6c] = (Bot)0x0;
  return 0;
}

