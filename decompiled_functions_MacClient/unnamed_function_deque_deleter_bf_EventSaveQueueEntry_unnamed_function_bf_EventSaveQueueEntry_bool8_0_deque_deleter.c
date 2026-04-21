/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>::__deque_deleter
 * Entry: 0088b0b4
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::EventSaveQueueEntry,
   std::allocator<dice::bf::EventSaveQueueEntry>, (__bool8)0>::__deque_deleter() */

void __thiscall
std::
__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
::__deque_deleter(__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                  *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*,std::allocator<dice::bf::EventSaveQueueEntry*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*,std::allocator<dice::bf::EventSaveQueueEntry*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


