/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>::~__deque_deleter
 * Entry: 0088c3ec
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,
   std::allocator<dice::bf::GhostManager::ResendQueueEntry>, (__bool8)0>::~__deque_deleter() */

void __thiscall
std::
__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
::~__deque_deleter(__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
                   *this)

{
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  __deque_deleter_common<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::make_iterator((ulong)auStack_28);
  __deque_deleter_common<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::make_iterator((ulong)auStack_40);
  destroy(this,auStack_40,auStack_28);
  __deque_deleter_common<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::~__deque_deleter_common
            ((__deque_deleter_common<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
              *)this);
  return;
}


