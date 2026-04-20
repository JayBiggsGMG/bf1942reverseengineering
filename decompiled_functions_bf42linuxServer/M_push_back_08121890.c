// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x08121890


/* std::deque<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*>
   >::_M_push_back_aux(dice::bf::DownloadManager::UploadQueueItem* const&) */

void __thiscall
std::
deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::_M_push_back_aux(deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                   *this,UploadQueueItem **param_1)

{
  UploadQueueItem *pUVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x24);
  pUVar1 = *param_1;
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  uVar2 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(this + 0x18) = pUVar1;
  }
  iVar3 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

