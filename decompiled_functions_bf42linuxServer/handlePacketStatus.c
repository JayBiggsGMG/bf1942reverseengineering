// Original: handlePacketStatus
// Cleaned: handlePacketStatus
// Address: 0x08120330


/* dice::bf::DownloadManager::handlePacketStatus(dice::bf::PacketStatus&, bool&) */

void __thiscall
dice::bf::DownloadManager::handlePacketStatus
          (DownloadManager *this,PacketStatus *param_1,bool *param_2)

{
  int *piVar1;
  char cVar2;
  int local_1c;
  int *local_18;
  
  piVar1 = *(int **)(this + 0x48);
  if (*(int **)(this + 0x58) != piVar1) {
    if (*param_2 == false) {
      local_18 = (int *)piVar1[1];
      local_1c = *piVar1;
      if (*(int **)*local_18 != (int *)*local_18) {
        piVar1 = *(int **)(this + 0x80);
        if (piVar1 == (int *)(*(int *)(this + 0x88) + -8)) {
          std::
          deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
          ::_M_push_back_aux((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                              *)(this + 0x68),(DownloadSaveQueueEntry *)&local_1c);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_1c;
            piVar1[1] = (int)local_18;
          }
          *(int *)(this + 0x80) = *(int *)(this + 0x80) + 8;
        }
      }
    }
    else {
      local_1c = *piVar1;
      local_18 = (int *)piVar1[1];
      *(int **)(this + local_1c * 4 + 0xd0) = local_18;
      do {
        cVar2 = advanceLastConfirmedBlockIndex(this);
      } while (cVar2 != '\0');
    }
    if (*(int *)(this + 0x48) == *(int *)(this + 0x50) + -8) {
      std::
      deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
      ::_M_pop_front_aux((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                          *)(this + 0x40));
    }
    else {
      *(int *)(this + 0x48) = *(int *)(this + 0x48) + 8;
    }
  }
  return;
}

