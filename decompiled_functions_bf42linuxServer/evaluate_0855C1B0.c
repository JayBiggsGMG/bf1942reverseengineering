// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855C1B0


/* dice::bf::ai::BAPConTime::evaluate(dice::bf::ai::Bot*) */

undefined4 dice::bf::ai::BAPConTime::evaluate(Bot *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConTime.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x33;
  if (param_1[0x10] == (Bot)0x0) {
    lVar3 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    param_1[0x10] = (Bot)0x1;
    *(float *)(param_1 + 8) = (float)(lVar3 + (longdouble)*(float *)(param_1 + 0xc));
  }
  lVar3 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar4 = (longdouble)*(float *)(param_1 + 8);
  if (lVar3 < lVar4) {
    uVar2 = 0;
  }
  else {
    if (param_1[0x11] == (Bot)0x0) {
      lVar4 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    }
    uVar2 = 1;
    *(float *)(param_1 + 8) = (float)(lVar4 + (longdouble)*(float *)(param_1 + 0xc));
  }
  return uVar2;
}

