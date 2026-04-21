// Original: ~_Deque_base
// Cleaned: base
// Address: 0x0814B550


/* std::_Deque_base<dice::bf::GhostManager::ResendQueueEntry,
   std::allocator<dice::bf::GhostManager::ResendQueueEntry> >::~_Deque_base() */

void __thiscall
std::
_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
::~_Deque_base(_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
               *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(ResendQueueEntry ***)(this + 0x14),
                     (ResendQueueEntry **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}

