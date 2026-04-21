// Original: evaluate
// Cleaned: evaluate
// Address: 0x085576E0


/* dice::bf::ai::BAPConObjectEnemyOccupied::evaluate(dice::bf::ai::Bot*) */

bool __thiscall
dice::bf::ai::BAPConObjectEnemyOccupied::evaluate(BAPConObjectEnemyOccupied *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) =
       "AIBotActionPlan/BAPConObjectEnemyOccupied.cpp";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0x33;
  iVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  cVar1 = vehicleOccupied(*(uint *)(this + 8),iVar2);
  bVar6 = false;
  if (cVar1 != '\0') {
    uVar4 = *(uint *)(this + 8) & 0xffff;
    if ((uVar4 == 0) ||
       (iVar2 = *informationManager + uVar4 * 8,
       (uint)*(ushort *)(iVar2 + -2) != *(uint *)(this + 8) >> 0x10)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar2 + -8);
    }
    bVar6 = false;
    if (piVar5 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar5 + 0x30))(piVar5);
      iVar3 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      bVar6 = iVar2 != iVar3;
    }
  }
  return bVar6;
}

