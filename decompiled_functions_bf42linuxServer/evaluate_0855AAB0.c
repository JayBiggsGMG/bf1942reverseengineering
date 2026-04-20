// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855AAB0


/* dice::bf::ai::BAPConObjectVisible::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPConObjectVisible::evaluate(BAPConObjectVisible *this,Bot *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConObjectVisible.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x36;
  iVar2 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,*(undefined4 *)(this + 8));
  return iVar2 != 0;
}

