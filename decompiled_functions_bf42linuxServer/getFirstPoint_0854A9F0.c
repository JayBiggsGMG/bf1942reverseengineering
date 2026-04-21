// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854A9F0


/* dice::bf::ai::BAPAMoveToDirectionDirect::getFirstPoint() */

BAPAMoveToDirectionDirect * __thiscall
dice::bf::ai::BAPAMoveToDirectionDirect::getFirstPoint(BAPAMoveToDirectionDirect *this)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirectionDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x5b;
  return this + 0x70;
}

