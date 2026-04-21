// Original: getNewPoints
// Cleaned: getNewPoints
// Address: 0x0854AB00


/* dice::bf::ai::BAPAMoveToDirectionDirect::getNewPoints(dice::bf::ai::Bot*, bool&) */

void __thiscall
dice::bf::ai::BAPAMoveToDirectionDirect::getNewPoints
          (BAPAMoveToDirectionDirect *this,Bot *param_1,bool *param_2)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToDirectionDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x73;
  *param_2 = true;
  return;
}

