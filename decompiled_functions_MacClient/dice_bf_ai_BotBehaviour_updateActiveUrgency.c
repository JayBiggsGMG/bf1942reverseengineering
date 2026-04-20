/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::updateActiveUrgency
 * Entry: 006da7a4
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::updateActiveUrgency(dice::bf::ai::Bot*) */

double __thiscall dice::bf::ai::BotBehaviour::updateActiveUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  dVar2 = (double)*(float *)(*(int *)(this + 0x1c) + iVar1 * 4);
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x28) + iVar1 * 4) = (float)dVar2;
  return dVar2;
}


