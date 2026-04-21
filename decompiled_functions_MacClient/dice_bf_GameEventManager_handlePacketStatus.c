/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::handlePacketStatus
 * Entry: 003de6b8
 * Naming: semantic
 */


/* dice::bf::GameEventManager::handlePacketStatus(dice::bf::PacketStatus&, __bool8&) */

void __thiscall
dice::bf::GameEventManager::handlePacketStatus
          (GameEventManager *this,PacketStatus *param_1,__bool8 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int local_20;
  int *local_1c;
  
  if (*(int *)(this + 0x38) != 0) {
    if (*param_2 == '\0') {
      uVar3 = *(uint *)(this + 0x34) >> 6;
      piVar1 = (int *)(*(int *)(*(int *)(this + 0x30) +
                               ((*(uint *)(this + 0x2c) + uVar3) -
                               (int)(((ulonglong)*(uint *)(this + 0x2c) + (ulonglong)uVar3 &
                                     0xffffffff) / (ulonglong)*(uint *)(this + 0x24)) *
                               *(uint *)(this + 0x24)) * 4) + (*(uint *)(this + 0x34) & 0x3f) * 8);
      local_20 = *piVar1;
      local_1c = (int *)piVar1[1];
      if (*local_1c != 0) {
        std::
        __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
        ::push_back((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                     *)(this + 0x3c),(EventSaveQueueEntry *)&local_20);
      }
    }
    else {
      uVar3 = *(uint *)(this + 0x34) >> 6;
      iVar2 = *(int *)(*(int *)(this + 0x30) +
                      ((*(uint *)(this + 0x2c) + uVar3) -
                      (int)(((ulonglong)*(uint *)(this + 0x2c) + (ulonglong)uVar3 & 0xffffffff) /
                           (ulonglong)*(uint *)(this + 0x24)) * *(uint *)(this + 0x24)) * 4);
      iVar4 = (*(uint *)(this + 0x34) & 0x3f) * 8;
      local_20 = *(int *)(iVar2 + iVar4);
      local_1c = *(int **)(iVar2 + iVar4 + 4);
      *(int **)(this + local_20 * 4 + 0x98) = local_1c;
      do {
        cVar5 = advanceLastConfirmedBlockIndex(this);
      } while (cVar5 != '\0');
    }
    std::
    __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
    ::pop_front((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                 *)(this + 0x24));
  }
  return;
}


