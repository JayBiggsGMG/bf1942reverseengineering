/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::getPacketDeliveryStatus
 * Entry: 0027dd98
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::getPacketDeliveryStatus(__bool8&) */

bool __thiscall
dice::ref2::io::SWConnection::getPacketDeliveryStatus(SWConnection *this,__bool8 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(this + 0x104);
  if (iVar1 != 0) {
    uVar3 = *(uint *)(this + 0x100) >> 9;
    uVar2 = *(uint *)(this + 0xf0);
    *param_1 = *(undefined1 *)
                (*(int *)(*(int *)(this + 0xfc) +
                         ((*(uint *)(this + 0xf8) + uVar3) -
                         (int)(((ulonglong)*(uint *)(this + 0xf8) + (ulonglong)uVar3 & 0xffffffff) /
                              (ulonglong)uVar2) * uVar2) * 4) + (*(uint *)(this + 0x100) & 0x1ff));
    std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::pop_front
              ((__deque_deleter<char,std::allocator<char>,(__bool8)1> *)(this + 0xf0));
  }
  return iVar1 != 0;
}


