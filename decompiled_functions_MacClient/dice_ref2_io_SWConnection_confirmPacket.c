/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::confirmPacket
 * Entry: 0027dcc0
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::confirmPacket(unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::io::SWConnection::confirmPacket(SWConnection *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1 - *(int *)(this + 100) & 0x3f;
  if ((uVar1 < 0x20) && (*(uint *)(this + 100) = param_1, uVar1 != 0)) {
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      if ((param_2 & 1 << (uVar1 & 0x3f)) == 0) {
        *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
        std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::push_back
                  ((__deque_deleter<char,std::allocator<char>,(__bool8)1> *)(this + 0xf0),
                   (char *)&PTR_LAB_0091a15c);
      }
      else {
        std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::push_back
                  ((__deque_deleter<char,std::allocator<char>,(__bool8)1> *)(this + 0xf0),
                   (char *)((int)&PTR_LAB_0091a15c + 1));
      }
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
    }
    if (*(uint *)(this + 0x6c) < *(uint *)(this + 0x70)) {
      return 0;
    }
  }
  return 1;
}


