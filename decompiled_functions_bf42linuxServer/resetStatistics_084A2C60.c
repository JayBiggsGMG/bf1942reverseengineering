// Original: resetStatistics
// Cleaned: resetStatistics
// Address: 0x084A2C60


/* dice::bf::ai::BotManager::resetStatistics(unsigned int) const */

void __thiscall dice::bf::ai::BotManager::resetStatistics(BotManager *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x20));
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  return;
}

