// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x0814B5A0


/* std::_Deque_base<dice::bf::GhostManager::ResendQueueEntry,
   std::allocator<dice::bf::GhostManager::ResendQueueEntry> >::_M_initialize_map(unsigned int) */

void __thiscall
std::
_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
::_M_initialize_map(_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                    *this,uint param_1)

{
  int iVar1;
  ResendQueueEntry **ppRVar2;
  ResendQueueEntry **ppRVar3;
  uint uVar4;
  ResendQueueEntry *pRVar5;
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
  ppRVar2 = (ResendQueueEntry **)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppRVar3 = ppRVar2 + iVar1;
  _M_create_nodes(this,ppRVar2,ppRVar3);
  *(ResendQueueEntry ***)(this + 0x14) = ppRVar2;
  pRVar5 = *ppRVar2;
  *(ResendQueueEntry **)(this + 0xc) = pRVar5;
  *(ResendQueueEntry **)(this + 0x10) = pRVar5 + 0x200;
  *(ResendQueueEntry ***)(this + 0x24) = ppRVar3 + -1;
  pRVar5 = ppRVar3[-1];
  *(ResendQueueEntry **)(this + 0x1c) = pRVar5;
  *(ResendQueueEntry **)(this + 0x20) = pRVar5 + 0x200;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x3f) * 8;
  return;
}

