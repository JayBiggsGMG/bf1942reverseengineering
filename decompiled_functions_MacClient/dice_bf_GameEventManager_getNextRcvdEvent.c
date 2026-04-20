/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::getNextRcvdEvent
 * Entry: 003de7bc
 * Naming: semantic
 */


/* dice::bf::GameEventManager::getNextRcvdEvent() */

int __thiscall dice::bf::GameEventManager::getNextRcvdEvent(GameEventManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x60);
  if (0 < *(int *)(this + 0x6c)) {
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(iVar1 + 8);
    *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + -1;
  }
  if (*(int *)(this + 0x6c) == 0) {
    *(undefined4 *)(this + 0x6c) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 100) = 0;
    *(undefined4 *)(this + 0x68) = 0;
  }
  return iVar1;
}


