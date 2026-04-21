// Original: execute
// Cleaned: execute
// Address: 0x0854C2B0


/* dice::bf::ai::BAPAMoveToObject::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAMoveToObject::execute
          (BAPAMoveToObject *this,Bot *param_1,bool *param_2,bool *param_3)

{
  uint uVar1;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x39;
  *param_2 = false;
  *param_3 = true;
  return 0;
}

