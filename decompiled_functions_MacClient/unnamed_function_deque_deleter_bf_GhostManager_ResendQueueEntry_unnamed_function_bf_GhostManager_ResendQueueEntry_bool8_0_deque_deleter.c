/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>::__deque_deleter
 * Entry: 0088bc30
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,
   std::allocator<dice::bf::GhostManager::ResendQueueEntry>, (__bool8)0>::__deque_deleter() */

void __thiscall
std::
__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
::__deque_deleter(__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
                  *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::GhostManager::ResendQueueEntry>,Metrowerks::cdeque<dice::bf::GhostManager::ResendQueueEntry*,std::allocator<dice::bf::GhostManager::ResendQueueEntry*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::GhostManager::ResendQueueEntry>,Metrowerks::cdeque<dice::bf::GhostManager::ResendQueueEntry*,std::allocator<dice::bf::GhostManager::ResendQueueEntry*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


