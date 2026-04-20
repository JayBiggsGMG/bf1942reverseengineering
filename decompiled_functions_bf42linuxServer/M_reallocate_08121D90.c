// Original: _M_reallocate_map
// Cleaned: M::reallocate
// Address: 0x08121D90


/* std::deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >::_M_reallocate_map(unsigned
   int, bool) */

void __thiscall
std::
deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::_M_reallocate_map(deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                    *this,uint param_1,bool param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *__dest;
  size_t __n;
  deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  *pdVar4;
  int *__dest_00;
  int iVar5;
  int iVar6;
  int *__src;
  int local_28;
  int local_24;
  
  bVar2 = param_2;
  local_28 = *(int *)(this + 0x24);
  __src = *(int **)(this + 0x14);
  iVar3 = local_28 - (int)__src >> 2;
  iVar6 = iVar3 + 1 + param_1;
  uVar1 = *(uint *)(this + 4);
  if ((uint)(iVar6 * 2) < uVar1) {
    __dest = (int *)(*(int *)this + (uVar1 - iVar6 >> 1) * 4);
    if (param_2) {
      __dest = __dest + param_1;
    }
    if (__dest < __src) {
      __n = (local_28 + 4) - (int)__src;
      __dest_00 = __dest;
    }
    else {
      __n = (local_28 + 4) - (int)__src & 0xfffffffc;
      __dest_00 = (int *)((int)__dest + ((iVar3 + 1) * 4 - __n));
    }
    memmove(__dest_00,__src,__n);
  }
  else {
    pdVar4 = (deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
              *)&param_1;
    if (param_1 <= uVar1) {
      pdVar4 = this + 4;
    }
    iVar5 = uVar1 + *(uint *)pdVar4 + 2;
    local_24 = 0;
    if (iVar5 != 0) {
      local_24 = __default_alloc_template<true,0>::allocate(iVar5 * 4);
      local_28 = *(int *)(this + 0x24);
      __src = *(int **)(this + 0x14);
    }
    __dest = (int *)(local_24 + ((uint)(iVar5 - iVar6) >> 1) * 4);
    if (bVar2) {
      __dest = __dest + param_1;
    }
    memmove(__dest,__src,(local_28 + 4) - (int)__src);
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
    *(int *)this = local_24;
    *(int *)(this + 4) = iVar5;
  }
  *(int **)(this + 0x14) = __dest;
  iVar6 = *__dest;
  *(int *)(this + 0xc) = iVar6;
  *(int *)(this + 0x10) = iVar6 + 0x200;
  *(int **)(this + 0x24) = __dest + iVar3;
  iVar3 = __dest[iVar3];
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  return;
}

