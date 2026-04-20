// Original: execute
// Cleaned: execute
// Address: 0x0855E170


/* dice::bf::ai::BAPFlowCWait::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPFlowCWait::execute(BAPFlowCWait *this,Bot *param_1,bool *param_2,bool *param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPFlowCWait.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x37;
  cVar1 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1);
  *param_3 = cVar1 != '\0';
  *param_2 = true;
  return 1;
}

