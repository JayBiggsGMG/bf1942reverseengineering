/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>::__deque_deleter
 * Entry: 00891de0
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem>, (__bool8)0>::__deque_deleter() */

void __thiscall
std::
__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
::__deque_deleter(__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
                  *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,std::allocator<dice::bf::GameClient::PlayerQueueItem*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,std::allocator<dice::bf::GameClient::PlayerQueueItem*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


