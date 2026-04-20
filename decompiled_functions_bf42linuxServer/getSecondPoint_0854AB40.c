// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854AB40


/* dice::bf::ai::BAPAMoveToDirectionDirect::getSecondPoint(bool&) */

BAPAMoveToDirectionDirect * __thiscall
dice::bf::ai::BAPAMoveToDirectionDirect::getSecondPoint
          (BAPAMoveToDirectionDirect *this,bool *param_1)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirectionDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x7a;
  *param_1 = (bool)this[0x6c];
  return this + 0x70;
}

