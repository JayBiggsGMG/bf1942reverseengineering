// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x08135A90


/* std::_Deque_base<dice::bf::EventSaveQueueEntry, std::allocator<dice::bf::EventSaveQueueEntry>
   >::_M_destroy_nodes(dice::bf::EventSaveQueueEntry**, dice::bf::EventSaveQueueEntry**) */

void __thiscall
std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
_M_destroy_nodes(_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                 *this,EventSaveQueueEntry **param_1,EventSaveQueueEntry **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

