// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854DD70


/* dice::bf::ai::BAPAMoveToObjectFinding::getFirstPoint() */

BAPAMoveToObjectFinding * __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::getFirstPoint(BAPAMoveToObjectFinding *this)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToObjectFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x171;
  return this + 0x74;
}

