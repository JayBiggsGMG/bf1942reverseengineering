/*
 * Program: Battlefield 1942
 * Function: std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::deque
 * Entry: 0088b094
 * Naming: semantic
 */


/* std::deque<dice::bf::EventSaveQueueEntry, std::allocator<dice::bf::EventSaveQueueEntry>
   >::deque() */

void __thiscall
std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::deque
          (deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>> *this)

{
  __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
  ::__deque_deleter((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                     *)this);
  return;
}


