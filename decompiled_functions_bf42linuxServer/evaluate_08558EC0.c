// Original: evaluate
// Cleaned: evaluate
// Address: 0x08558EC0


/* dice::bf::ai::BAPConObjectOccupied::evaluate(dice::bf::ai::Bot*) */

undefined1 __thiscall
dice::bf::ai::BAPConObjectOccupied::evaluate(BAPConObjectOccupied *this,Bot *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  AIObjectUnit *this_00;
  int iVar5;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIBotActionPlan/BAPConObjectOccupied.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x33;
  uVar3 = *(uint *)(this + 8) & 0xffff;
  if ((uVar3 == 0) ||
     (iVar4 = *informationManager + uVar3 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 8) >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  uVar2 = 0;
  if (iVar4 != 0) {
    iVar5 = 0;
    if (iVar4 != -0x24) {
      iVar5 = *(int *)(iVar4 + 0x30);
    }
    uVar2 = 0;
    if (iVar5 != 0) {
      piVar1 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3,iVar5,iVar5);
      uVar2 = AIObjectUnit::isOccupied(this_00);
    }
  }
  return uVar2;
}

