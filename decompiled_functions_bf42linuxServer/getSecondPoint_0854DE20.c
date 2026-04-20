// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854DE20


/* dice::bf::ai::BAPAMoveToObjectFinding::getSecondPoint(bool&) */

BAPAMoveToObjectFinding * __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::getSecondPoint(BAPAMoveToObjectFinding *this,bool *param_1)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToObjectFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x187;
  *param_1 = (bool)this[0x6c];
  return this + 0x7c;
}

