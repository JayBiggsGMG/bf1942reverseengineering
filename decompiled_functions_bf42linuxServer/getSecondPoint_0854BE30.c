// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854BE30


/* dice::bf::ai::BAPAMoveToFinding::getSecondPoint(bool&) */

BAPAMoveToFinding * __thiscall
dice::bf::ai::BAPAMoveToFinding::getSecondPoint(BAPAMoveToFinding *this,bool *param_1)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 199;
  *param_1 = (bool)this[0x50];
  return this + 0x6c;
}

