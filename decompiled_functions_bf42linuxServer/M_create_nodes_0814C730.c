// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x0814C730


/* std::_Deque_base<dice::bf::GhostManager::ResendQueueEntry,
   std::allocator<dice::bf::GhostManager::ResendQueueEntry>
   >::_M_create_nodes(dice::bf::GhostManager::ResendQueueEntry**,
   dice::bf::GhostManager::ResendQueueEntry**) */

void __thiscall
std::
_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
::_M_create_nodes(_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                  *this,ResendQueueEntry **param_1,ResendQueueEntry **param_2)

{
  ResendQueueEntry *pRVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pRVar1 = (ResendQueueEntry *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = pRVar1;
  }
  return;
}

