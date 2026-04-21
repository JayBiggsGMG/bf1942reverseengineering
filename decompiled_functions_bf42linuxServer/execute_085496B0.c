// Original: execute
// Cleaned: execute
// Address: 0x085496B0


/* dice::bf::ai::BAPAMoveToBox::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAMoveToBox::execute(BAPAMoveToBox *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToBox.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x83;
  *param_2 = false;
  *param_3 = true;
  return 0;
}

