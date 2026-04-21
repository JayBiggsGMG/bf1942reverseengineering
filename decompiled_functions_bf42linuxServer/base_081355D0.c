// Original: ~_Deque_base
// Cleaned: base
// Address: 0x081355D0


/* std::_Deque_base<dice::bf::EventSaveQueueEntry, std::allocator<dice::bf::EventSaveQueueEntry>
   >::~_Deque_base() */

void __thiscall
std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
~_Deque_base(_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
             *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(EventSaveQueueEntry ***)(this + 0x14),
                     (EventSaveQueueEntry **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}

