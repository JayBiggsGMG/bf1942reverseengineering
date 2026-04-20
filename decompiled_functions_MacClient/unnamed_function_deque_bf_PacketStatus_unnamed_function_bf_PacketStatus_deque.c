/*
 * Program: Battlefield 1942
 * Function: std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::deque
 * Entry: 008930e0
 * Naming: semantic
 */


/* std::deque<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus> >::deque() */

void __thiscall
std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::deque
          (deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *this)

{
  __deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
  __deque_deleter((__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                   *)this);
  return;
}


