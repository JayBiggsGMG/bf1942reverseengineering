// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854A070


/* dice::bf::ai::BAPAMoveToDirect::getFirstPoint() */

BAPAMoveToDirect * __thiscall dice::bf::ai::BAPAMoveToDirect::getFirstPoint(BAPAMoveToDirect *this)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x5d;
  return this + 100;
}

