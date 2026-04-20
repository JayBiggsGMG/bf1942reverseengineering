// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854B4A0


/* dice::bf::ai::BAPAMoveToDirectionFinding::getFirstPoint() */

BAPAMoveToDirectionFinding * __thiscall
dice::bf::ai::BAPAMoveToDirectionFinding::getFirstPoint(BAPAMoveToDirectionFinding *this)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirectionFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x73;
  return this + 0x70;
}

