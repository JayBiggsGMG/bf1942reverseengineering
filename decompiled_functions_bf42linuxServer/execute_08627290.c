// Original: execute
// Cleaned: execute
// Address: 0x08627290


/* dice::bf::ai::EntryPlaneMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryPlaneMoveTo::execute
          (EntryPlaneMoveTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *local_80;
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryPlaneMoveTo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x47;
  puVar8 = (undefined4 *)BAPAMoveTo3d::getBreakCondition((BAPAMoveTo3d *)param_1);
  cVar5 = (**(code **)*puVar8)(puVar8,param_2);
  if (cVar5 == '\0') {
    *param_4 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  piVar4 = informationManager;
  uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar7 & 0xffff) == 0) ||
     (iVar1 = *piVar4 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar7 >> 0x10)) {
    local_80 = (int *)0x0;
  }
  else {
    local_80 = *(int **)(iVar1 + -8);
  }
  if (local_80 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
  }
  else {
    puVar8 = (undefined4 *)BAPAMoveTo3d::getFirstPoint((BAPAMoveTo3d *)param_1);
    bVar6 = (bool)PlaneControl::towardsPoint
                            (param_2,local_80,*puVar8,puVar8[1],puVar8[2],0x3f800000,param_1 + 0x4c,
                             param_1 + 100,param_1 + 0x58,*(undefined4 *)(param_1 + 0x3c),
                             *(undefined4 *)(param_2 + 4));
    *param_3 = bVar6;
    puVar8 = (undefined4 *)(**(code **)(*local_80 + 0x28))(local_80);
    uVar2 = puVar8[8];
    uVar3 = puVar8[9];
    *(undefined4 *)(param_1 + 0x54) = puVar8[10];
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    uVar2 = puVar8[4];
    uVar3 = puVar8[5];
    *(undefined4 *)(param_1 + 0x60) = puVar8[6];
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    *(undefined4 *)(param_1 + 0x6c) = puVar8[2];
    *(undefined4 *)(param_1 + 100) = uVar2;
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(undefined4 *)(param_1 + 0x40) = puVar8[0xd];
  }
  return 1;
}

