// Original: execute
// Cleaned: execute
// Address: 0x0855F0E0


/* dice::bf::ai::BAPInfoWrapper::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined1 __thiscall
dice::bf::ai::BAPInfoWrapper::execute(BAPInfoWrapper *this,Bot *param_1,bool *param_2,bool *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPInfoWrapper.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x31;
  piVar3 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
  uVar1 = (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(this + 0x14),param_1,param_2,param_3);
  return uVar1;
}

