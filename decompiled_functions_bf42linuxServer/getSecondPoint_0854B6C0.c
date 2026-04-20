// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854B6C0


/* dice::bf::ai::BAPAMoveToDirectionFinding::getSecondPoint(bool&) */

BAPAMoveToDirectionFinding * __thiscall
dice::bf::ai::BAPAMoveToDirectionFinding::getSecondPoint
          (BAPAMoveToDirectionFinding *this,bool *param_1)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirectionFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x9e;
  *param_1 = (bool)this[0x6c];
  return this + 0x78;
}

