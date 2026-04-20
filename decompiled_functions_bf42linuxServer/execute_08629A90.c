// Original: execute
// Cleaned: execute
// Address: 0x08629A90


/* dice::bf::ai::EntrySense::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntrySense::execute
          (EntrySense *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIPlanInterpreter/EntrySense.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x3d;
  cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x18))(*(undefined4 **)(param_1 + 0x18),param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x14))
                      (*(undefined4 **)(param_1 + 0x14),param_2,extraout_EDX,extraout_EDX);
    if (cVar1 == '\0') {
      *param_3 = true;
      *param_4 = false;
      return 1;
    }
    BotMain::setInvAttention((BotMain *)param_2,0.0);
  }
  *param_3 = true;
  *param_4 = true;
  return 1;
}

