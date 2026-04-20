// Original: getPacketDeliveryStatus
// Cleaned: getPacketDeliveryStatus
// Address: 0x08443100


/* dice::ref2::io::SWConnection::getPacketDeliveryStatus(bool&) */

undefined4 __thiscall
dice::ref2::io::SWConnection::getPacketDeliveryStatus(SWConnection *this,bool *param_1)

{
  undefined4 uVar1;
  
  if (*(undefined1 **)(this + 0x108) == *(undefined1 **)(this + 0xf8)) {
    uVar1 = 0;
  }
  else {
    *param_1 = (bool)**(undefined1 **)(this + 0xf8);
    if (*(int *)(this + 0xf8) == *(int *)(this + 0x100) + -1) {
      std::deque<bool,std::allocator<bool>>::_M_pop_front_aux
                ((deque<bool,std::allocator<bool>> *)(this + 0xf0));
    }
    else {
      *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

