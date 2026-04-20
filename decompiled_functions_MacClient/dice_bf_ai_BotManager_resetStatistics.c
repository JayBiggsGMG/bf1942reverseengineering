/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::resetStatistics
 * Entry: 0071806c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::resetStatistics() */

void __thiscall dice::bf::ai::BotManager::resetStatistics(BotManager *this)

{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(this + 0x30);
      piVar2 != (int *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4); piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(double *)(iVar1 + 0x30) = 0.0;
    *(double *)(iVar1 + 0x38) = 0.0;
    *(double *)(iVar1 + 0x40) = 0.0;
  }
  return;
}


