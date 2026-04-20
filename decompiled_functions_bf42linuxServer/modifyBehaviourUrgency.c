// Original: modifyBehaviourUrgency
// Cleaned: modifyBehaviourUrgency
// Address: 0x0853AC40


/* dice::bf::ai::BotMemory::modifyBehaviourUrgency(dice::bf::ai::BotBehaviour*, double) */

longdouble __thiscall
dice::bf::ai::BotMemory::modifyBehaviourUrgency
          (BotMemory *this,BotBehaviour *param_1,double param_2)

{
  longdouble lVar1;
  
  if ((uint)(byte)param_1[4] == *(uint *)this) {
    lVar1 = (longdouble)
            (**(code **)(**(int **)(param_1 + 0x24) + 8))
                      (*(int **)(param_1 + 0x24),
                       (float)((longdouble)param_2 - (longdouble)*(double *)(this + 0x10)),param_1,
                       param_1);
  }
  else {
    lVar1 = (longdouble)1;
  }
  return lVar1;
}

