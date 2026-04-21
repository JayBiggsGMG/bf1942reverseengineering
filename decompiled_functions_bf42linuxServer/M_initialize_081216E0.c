// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x081216E0


/* std::_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >::_M_initialize_map(unsigned
   int) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::_M_initialize_map(_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                    *this,uint param_1)

{
  int iVar1;
  DownloadSaveQueueEntry **ppDVar2;
  DownloadSaveQueueEntry **ppDVar3;
  uint uVar4;
  DownloadSaveQueueEntry *pDVar5;
  uint *puVar6;
  int iVar7;
  uint local_18 [2];
  
  puVar6 = local_18;
  local_18[1] = 8;
  iVar1 = (param_1 >> 6) + 1;
  local_18[0] = (param_1 >> 6) + 3;
  if (local_18[0] < 9) {
    puVar6 = local_18 + 1;
  }
  uVar4 = *puVar6;
  iVar7 = 0;
  *(uint *)(this + 4) = uVar4;
  if (uVar4 != 0) {
    iVar7 = __default_alloc_template<true,0>::allocate(uVar4 << 2);
  }
  *(int *)this = iVar7;
  ppDVar2 = (DownloadSaveQueueEntry **)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppDVar3 = ppDVar2 + iVar1;
  _M_create_nodes(this,ppDVar2,ppDVar3);
  *(DownloadSaveQueueEntry ***)(this + 0x14) = ppDVar2;
  pDVar5 = *ppDVar2;
  *(DownloadSaveQueueEntry **)(this + 0xc) = pDVar5;
  *(DownloadSaveQueueEntry **)(this + 0x10) = pDVar5 + 0x200;
  *(DownloadSaveQueueEntry ***)(this + 0x24) = ppDVar3 + -1;
  pDVar5 = ppDVar3[-1];
  *(DownloadSaveQueueEntry **)(this + 0x1c) = pDVar5;
  *(DownloadSaveQueueEntry **)(this + 0x20) = pDVar5 + 0x200;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x3f) * 8;
  return;
}

