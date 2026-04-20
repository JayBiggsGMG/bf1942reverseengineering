/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::~__deque_deleter
 * Entry: 00893400
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>,
   (__bool8)0>::~__deque_deleter() */

void __thiscall
std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
~__deque_deleter(__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                 *this)

{
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  __deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::
  make_iterator((ulong)auStack_28);
  __deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::
  make_iterator((ulong)auStack_40);
  destroy(this,auStack_40,auStack_28);
  __deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::
  ~__deque_deleter_common
            ((__deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>
              *)this);
  return;
}


