/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::registerDamageOnBot
 * Entry: 00718a50
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::registerDamageOnBot(float, int, int) */

void dice::bf::ai::BotManager::registerDamageOnBot(float param_1,int param_2,int param_3)

{
  int iVar1;
  int in_r5;
  undefined4 in_r6;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x30) + in_r5 * 4);
  *(float *)(iVar1 + 0x54) = *(float *)(iVar1 + 0x54) + param_1;
  *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x30) + in_r5 * 4) + 0x58) = in_r6;
  return;
}


