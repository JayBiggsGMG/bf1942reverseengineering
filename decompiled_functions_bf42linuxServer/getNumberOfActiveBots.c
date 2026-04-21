// Original: getNumberOfActiveBots
// Cleaned: getNumberOfActiveBots
// Address: 0x0849FF00


/* dice::bf::ai::BotManager::getNumberOfActiveBots() const */

int __thiscall dice::bf::ai::BotManager::getNumberOfActiveBots(BotManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x34);
      puVar1 != *(undefined4 **)(this + 0x34); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return (*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2) - iVar2;
}

