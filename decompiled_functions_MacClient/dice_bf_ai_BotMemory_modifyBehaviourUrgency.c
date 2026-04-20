/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMemory::modifyBehaviourUrgency
 * Entry: 00706754
 * Naming: semantic
 */


/* dice::bf::ai::BotMemory::modifyBehaviourUrgency(dice::bf::ai::BotBehaviour*, double) */

undefined8 __thiscall
dice::bf::ai::BotMemory::modifyBehaviourUrgency
          (BotMemory *this,BotBehaviour *param_1,double param_2)

{
  undefined8 uVar1;
  
  if (*(uint *)this == (uint)(byte)param_1[4]) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 8))
                      ((double)(float)(param_2 - *(double *)(this + 0x10)));
  }
  else {
    uVar1 = 0x3ff0000000000000;
  }
  return uVar1;
}


