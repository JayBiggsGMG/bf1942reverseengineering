// Original: execute
// Cleaned: execute
// Address: 0x08550060


/* dice::bf::ai::BAPATrigger::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPATrigger::execute(BAPATrigger *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPATrigger.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x40;
  *param_2 = false;
  *param_3 = true;
  return 0;
}

