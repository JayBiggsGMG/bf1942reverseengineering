/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::getUrgency
 * Entry: 006da714
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::getUrgency(dice::bf::ai::Bot*) */

double __thiscall dice::bf::ai::BotBehaviour::getUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (double)*(float *)(*(int *)(this + 0x1c) + iVar1 * 4);
}


