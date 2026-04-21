// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854A190


/* dice::bf::ai::BAPAMoveToDirect::getSecondPoint(bool&) */

BAPAMoveToDirect * __thiscall
dice::bf::ai::BAPAMoveToDirect::getSecondPoint(BAPAMoveToDirect *this,bool *param_1)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x7a;
  *param_1 = (bool)this[0x50];
  return this + 100;
}

