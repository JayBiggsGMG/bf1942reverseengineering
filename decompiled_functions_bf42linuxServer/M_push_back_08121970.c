// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x08121970


/* std::deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>
   >::_M_push_back_aux(dice::bf::DownloadManager::DownloadSaveQueueEntry const&) */

void __thiscall
std::
deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::_M_push_back_aux(deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                   *this,DownloadSaveQueueEntry *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar5 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar5 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar5 = *(int *)(this + 0x24);
  }
  uVar4 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar5 + 4) = uVar4;
  puVar3 = *(undefined4 **)(this + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = uVar2;
    *puVar3 = uVar1;
  }
  iVar5 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar5 + 4;
  iVar5 = *(int *)(iVar5 + 4);
  *(int *)(this + 0x1c) = iVar5;
  *(int *)(this + 0x20) = iVar5 + 0x200;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

