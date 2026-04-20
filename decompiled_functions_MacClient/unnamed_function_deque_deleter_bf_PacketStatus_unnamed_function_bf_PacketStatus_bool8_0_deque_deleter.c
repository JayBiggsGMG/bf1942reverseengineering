/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::__deque_deleter
 * Entry: 00893100
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>,
   (__bool8)0>::__deque_deleter() */

void __thiscall
std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
__deque_deleter(__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::PacketStatus>,Metrowerks::cdeque<dice::bf::PacketStatus*,std::allocator<dice::bf::PacketStatus*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::PacketStatus>,Metrowerks::cdeque<dice::bf::PacketStatus*,std::allocator<dice::bf::PacketStatus*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


