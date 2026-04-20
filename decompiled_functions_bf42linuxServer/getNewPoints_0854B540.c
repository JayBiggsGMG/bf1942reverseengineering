// Original: getNewPoints
// Cleaned: getNewPoints
// Address: 0x0854B540


/* dice::bf::ai::BAPAMoveToDirectionFinding::getNewPoints(dice::bf::ai::Bot*, bool&) */

void dice::bf::ai::BAPAMoveToDirectionFinding::getNewPoints(Bot *param_1,bool *param_2)

{
  int *piVar1;
  uint uVar2;
  MapPos *pMVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  
  piVar1 = informationManager;
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPAMoveToDirectionFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x83;
  local_164 = 0;
  local_160 = 0;
  local_16c = 0;
  local_168 = 0;
  uVar2 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar5 = *piVar1 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar2 >> 0x10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + -8);
  }
  local_164 = *(undefined4 *)(param_1 + 0x70);
  local_160 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x94);
  pMVar3 = (MapPos *)
           BotMain::getSecondHeading
                     (param_2,(Pos2 *)(param_1 + 0x38),(Pos2 *)&local_164,(bool *)(param_1 + 0x70),
                      (bool *)(param_1 + 0x6c));
  ref2::mapPosToPos2XZ(pMVar3,(Pos2 *)(param_1 + 0x78));
  iVar4 = 0;
  if (iVar5 != -0x24) {
    iVar4 = *(int *)(iVar5 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2,extraout_EDX,extraout_EDX);
  (**(code **)(*IAIPathfinding::instance + 0x40))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),param_1 + 0x70,
             (Pos2 *)(param_1 + 0x78),param_1 + 0x98,param_1 + 0x90,&local_16c);
  return;
}

