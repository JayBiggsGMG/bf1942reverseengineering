// Original: evaluate
// Cleaned: evaluate
// Address: 0x08555A10


/* dice::bf::ai::BAPConIteration::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConIteration::evaluate(Bot *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConIteration.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x35;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + -1;
  return iVar1 + -1 < 1;
}

