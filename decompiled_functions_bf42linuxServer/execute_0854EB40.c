// Original: execute
// Cleaned: execute
// Address: 0x0854EB40


/* dice::bf::ai::BAPAResetControls::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAResetControls::execute
          (BAPAResetControls *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAResetControls.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x65;
  *param_2 = true;
  *param_3 = true;
  return 1;
}

