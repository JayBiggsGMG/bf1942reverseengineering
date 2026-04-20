/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::handlePacketStatus
 * Entry: 003dbde0
 * Naming: semantic
 */


/* dice::bf::DownloadManager::handlePacketStatus(dice::bf::PacketStatus&, __bool8&) */

void __thiscall
dice::bf::DownloadManager::handlePacketStatus
          (DownloadManager *this,PacketStatus *param_1,__bool8 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  int *local_20 [2];
  int local_18;
  int *local_14;
  
  if (*(int *)(this + 0x5c) != 0) {
    if (*param_2 == '\0') {
      uVar3 = *(uint *)(this + 0x58) >> 6;
      piVar1 = (int *)(*(int *)(*(int *)(this + 0x54) +
                               ((*(uint *)(this + 0x50) + uVar3) -
                               (int)(((ulonglong)*(uint *)(this + 0x50) + (ulonglong)uVar3 &
                                     0xffffffff) / (ulonglong)*(uint *)(this + 0x48)) *
                               *(uint *)(this + 0x48)) * 4) + (*(uint *)(this + 0x58) & 0x3f) * 8);
      local_18 = *piVar1;
      local_14 = (int *)piVar1[1];
      if (*local_14 != 0) {
        std::
        __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
        ::push_back((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                     *)(this + 0x60),(DownloadSaveQueueEntry *)&local_18);
      }
    }
    else {
      uVar3 = *(uint *)(this + 0x58) >> 6;
      iVar2 = *(int *)(*(int *)(this + 0x54) +
                      ((*(uint *)(this + 0x50) + uVar3) -
                      (int)(((ulonglong)*(uint *)(this + 0x50) + (ulonglong)uVar3 & 0xffffffff) /
                           (ulonglong)*(uint *)(this + 0x48)) * *(uint *)(this + 0x48)) * 4);
      iVar7 = (*(uint *)(this + 0x58) & 0x3f) * 8;
      local_18 = *(int *)(iVar2 + iVar7);
      local_14 = *(int **)(iVar2 + iVar7 + 4);
      *(int **)(this + local_18 * 4 + 0xb8) = local_14;
      do {
        uVar6 = (ulonglong)*(uint *)(this + 0x9c) + 1;
        uVar5 = (uVar6 & 0x1f) * 0x8000000 + ((longlong)(uVar6 << 0x20) >> 0x3f);
        iVar2 = *(int *)(this + 0x94) >> 0x1f;
        iVar7 = ((uint)((uVar5 & 0x7ffffff) << 5) | (uint)uVar5 >> 0x1b) - ((int)uVar6 >> 0x1f);
        if (iVar7 == (iVar2 * 0x20 | (uint)(*(int *)(this + 0x94) * 0x8000000 + iVar2) >> 0x1b) -
                     iVar2) {
          bVar4 = false;
        }
        else if (*(int *)(this + iVar7 * 4 + 0xb8) == 0) {
          bVar4 = false;
        }
        else {
          while (piVar1 = *(int **)(this + iVar7 * 4 + 0xb8), *piVar1 != 0) {
            piVar1 = *(int **)(piVar1[2] + 8);
            (**(code **)(*piVar1 + 0x10))(piVar1,(longlong)(int)this + 0xc);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
            }
            local_2c = *(undefined4 *)(*(int *)(this + iVar7 * 4 + 0xb8) + 8);
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_30,*(int *)(this + iVar7 * 4 + 0xb8),&local_2c);
          }
          if (piVar1 != (int *)0x0) {
            local_20[0] = piVar1 + 1;
            local_24 = piVar1[2];
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_28,piVar1,&local_24,local_20);
            operator_delete(piVar1);
          }
          *(int *)(this + 0x9c) = iVar7;
          bVar4 = true;
        }
      } while (bVar4);
    }
    std::
    __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
    ::pop_front((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                 *)(this + 0x48));
  }
  return;
}


