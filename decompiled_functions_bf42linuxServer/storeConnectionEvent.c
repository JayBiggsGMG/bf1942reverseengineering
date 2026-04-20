// Original: storeConnectionEvent
// Cleaned: storeConnectionEvent
// Address: 0x0843E190


/* dice::ref2::io::NetServer::storeConnectionEvent(int, dice::ref2::io::PResult) */

void __thiscall
dice::ref2::io::NetServer::storeConnectionEvent
          (NetServer *this,undefined4 param_1,undefined4 param_3)

{
  SWConnection *this_00;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_c);
  if (local_c == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_c + 0x14);
  }
  if (this_00 != (SWConnection *)0x0) {
    *(undefined4 *)(this + 0x5c) = param_3;
    SWConnection::addPacketToRecvQueue(this_00,(Packet *)(this + 0x50));
  }
  return;
}

