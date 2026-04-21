// Original: resetStatistics
// Cleaned: resetStatistics
// Address: 0x084A2BF0


/* dice::bf::ai::BotManager::resetStatistics() */

void __thiscall dice::bf::ai::BotManager::resetStatistics(BotManager *this)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x20);
  if (piVar2 != *(int **)(this + 0x24)) {
    do {
      iVar1 = *piVar2;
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
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(this + 0x24));
  }
  return;
}

