// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854BD80


/* dice::bf::ai::BAPAMoveToFinding::getFirstPoint() */

BAPAMoveToFinding * __thiscall
dice::bf::ai::BAPAMoveToFinding::getFirstPoint(BAPAMoveToFinding *this)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x80;
  return this + 100;
}

