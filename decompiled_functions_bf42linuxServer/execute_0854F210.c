// Original: execute
// Cleaned: execute
// Address: 0x0854F210


/* dice::bf::ai::BAPARoll3d::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPARoll3d::execute(BAPARoll3d *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPARoll3d.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x57;
  *param_2 = false;
  *param_3 = true;
  return 0;
}

