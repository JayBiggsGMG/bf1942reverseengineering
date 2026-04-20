/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*,std::allocator<dice::bf::EventSaveQueueEntry*>>>::compressed_pair
 * Entry: 0088b0ec
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,
   Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*, std::allocator<dice::bf::EventSaveQueueEntry*>
   > >::compressed_pair() */

void __thiscall
Metrowerks::
compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*,std::allocator<dice::bf::EventSaveQueueEntry*>>>
::compressed_pair(compressed_pair<std::allocator<dice::bf::EventSaveQueueEntry>,Metrowerks::cdeque<dice::bf::EventSaveQueueEntry*,std::allocator<dice::bf::EventSaveQueueEntry*>>>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


