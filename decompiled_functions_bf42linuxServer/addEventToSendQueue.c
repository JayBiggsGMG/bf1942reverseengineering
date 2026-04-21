// Original: addEventToSendQueue
// Cleaned: addEventToSendQueue
// Address: 0x081347A0


/* dice::bf::GameEventManager::addEventToSendQueue(dice::bf::StreamableEvent*) */

bool __thiscall
dice::bf::GameEventManager::addEventToSendQueue(GameEventManager *this,StreamableEvent *param_1)

{
  if (param_1 != (StreamableEvent *)0x0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xa4);
    *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + 1;
    GameEventList::pushBack((GameEventList *)(this + 0x14),(GameEvent *)param_1);
  }
  return param_1 != (StreamableEvent *)0x0;
}

