/*
 * Program: Battlefield 1942
 * Function: std::deque<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>::deque
 * Entry: 00891dc0
 * Naming: semantic
 */


/* std::deque<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem> >::deque() */

void __thiscall
std::
deque<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>::
deque(deque<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
      *this)

{
  __deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
  ::__deque_deleter((__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
                     *)this);
  return;
}


