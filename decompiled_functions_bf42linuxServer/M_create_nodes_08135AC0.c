// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x08135AC0


/* std::_Deque_base<dice::bf::EventSaveQueueEntry, std::allocator<dice::bf::EventSaveQueueEntry>
   >::_M_create_nodes(dice::bf::EventSaveQueueEntry**, dice::bf::EventSaveQueueEntry**) */

void __thiscall
std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
_M_create_nodes(_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                *this,EventSaveQueueEntry **param_1,EventSaveQueueEntry **param_2)

{
  EventSaveQueueEntry *pEVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pEVar1 = (EventSaveQueueEntry *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = pEVar1;
  }
  return;
}

