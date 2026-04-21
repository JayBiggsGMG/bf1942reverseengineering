/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::resetStatistics
 * Entry: 007180d8
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::resetStatistics(unsigned int) const */

void __thiscall dice::bf::ai::BotManager::resetStatistics(BotManager *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x30) + param_1 * 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(double *)(iVar1 + 0x30) = 0.0;
  *(double *)(iVar1 + 0x38) = 0.0;
  *(double *)(iVar1 + 0x40) = 0.0;
  return;
}


