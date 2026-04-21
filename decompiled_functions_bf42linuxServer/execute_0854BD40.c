// Original: execute
// Cleaned: execute
// Address: 0x0854BD40


/* dice::bf::ai::BAPAMoveToFinding::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAMoveToFinding::execute
          (BAPAMoveToFinding *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x77;
  *param_2 = false;
  *param_3 = true;
  return 0;
}

