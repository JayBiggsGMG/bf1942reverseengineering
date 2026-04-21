// Original: handlePacketStatus
// Cleaned: handlePacketStatus
// Address: 0x08134F70


/* dice::bf::GameEventManager::handlePacketStatus(dice::bf::PacketStatus&, bool&) */

void __thiscall
dice::bf::GameEventManager::handlePacketStatus
          (GameEventManager *this,PacketStatus *param_1,bool *param_2)

{
  int *piVar1;
  char cVar2;
  int local_164;
  int *local_160;
  
  piVar1 = *(int **)(this + 0x2c);
  if (*(int **)(this + 0x3c) != piVar1) {
    if (*param_2 == false) {
      local_160 = (int *)piVar1[1];
      local_164 = *piVar1;
      if (*local_160 != 0) {
        piVar1 = *(int **)(this + 100);
        if (piVar1 == (int *)(*(int *)(this + 0x6c) + -8)) {
          std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
          _M_push_back_aux((deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                            *)(this + 0x4c),(EventSaveQueueEntry *)&local_164);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_164;
            piVar1[1] = (int)local_160;
          }
          *(int *)(this + 100) = *(int *)(this + 100) + 8;
        }
      }
    }
    else {
      local_164 = *piVar1;
      local_160 = (int *)piVar1[1];
      *(int **)(this + local_164 * 4 + 0xb8) = local_160;
      do {
        cVar2 = advanceLastConfirmedBlockIndex(this);
      } while (cVar2 != '\0');
    }
    if (*(int *)(this + 0x2c) == *(int *)(this + 0x34) + -8) {
      std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
      _M_pop_front_aux((deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                        *)(this + 0x24));
    }
    else {
      *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 8;
    }
  }
  return;
}

