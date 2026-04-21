// Original: getBotFromId
// Cleaned: getBotFromId
// Address: 0x0849FFF0


/* dice::bf::ai::BotManager::getBotFromId(unsigned int) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBotFromId(BotManager *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 < (uint)(*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2)) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x20) + param_1 * 4);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

