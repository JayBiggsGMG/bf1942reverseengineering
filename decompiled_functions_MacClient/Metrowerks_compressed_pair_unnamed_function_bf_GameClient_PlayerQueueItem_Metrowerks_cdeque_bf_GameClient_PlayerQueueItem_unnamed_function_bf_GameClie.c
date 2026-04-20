/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,std::allocator<dice::bf::GameClient::PlayerQueueItem*>>>::compressed_pair
 * Entry: 00891e18
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,
   Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,
   std::allocator<dice::bf::GameClient::PlayerQueueItem*> > >::compressed_pair() */

void __thiscall
Metrowerks::
compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,std::allocator<dice::bf::GameClient::PlayerQueueItem*>>>
::compressed_pair(compressed_pair<std::allocator<dice::bf::GameClient::PlayerQueueItem>,Metrowerks::cdeque<dice::bf::GameClient::PlayerQueueItem*,std::allocator<dice::bf::GameClient::PlayerQueueItem*>>>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


