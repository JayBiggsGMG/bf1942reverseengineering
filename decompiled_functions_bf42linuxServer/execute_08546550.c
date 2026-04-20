// Original: execute
// Cleaned: execute
// Address: 0x08546550


/* dice::bf::ai::BAPAIdle::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAIdle::execute(BAPAIdle *this,Bot *param_1,bool *param_2,bool *param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPAIdle.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x39;
  *param_2 = true;
  bVar1 = (bool)(**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1);
  *param_3 = bVar1;
  return 1;
}

