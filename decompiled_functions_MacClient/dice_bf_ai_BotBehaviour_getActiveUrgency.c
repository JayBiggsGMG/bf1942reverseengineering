/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::getActiveUrgency
 * Entry: 006da75c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::getActiveUrgency(dice::bf::ai::Bot*) */

double __thiscall dice::bf::ai::BotBehaviour::getActiveUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (double)*(float *)(*(int *)(this + 0x28) + iVar1 * 4);
}


