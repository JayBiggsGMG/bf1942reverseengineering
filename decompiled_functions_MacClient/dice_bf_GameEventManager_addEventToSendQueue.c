/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::addEventToSendQueue
 * Entry: 003de020
 * Naming: semantic
 */


/* dice::bf::GameEventManager::addEventToSendQueue(dice::bf::StreamableEvent*) */

undefined8 __thiscall
dice::bf::GameEventManager::addEventToSendQueue(GameEventManager *this,StreamableEvent *param_1)

{
  if (param_1 != (StreamableEvent *)0x0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x84);
    *(int *)(this + 0x84) = *(int *)(this + 0x84) + 1;
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(this + 0x14) == 0) {
      *(StreamableEvent **)(this + 0x14) = param_1;
      *(StreamableEvent **)(this + 0x18) = param_1;
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    }
    else {
      *(StreamableEvent **)(*(int *)(this + 0x18) + 8) = param_1;
      *(StreamableEvent **)(this + 0x18) = param_1;
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    }
    return 1;
  }
  return 0;
}


