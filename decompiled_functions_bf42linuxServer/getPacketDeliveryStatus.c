// Original: getPacketDeliveryStatus
// Cleaned: getPacketDeliveryStatus
// Address: 0x0843F480


/* dice::ref2::io::NetServer::getPacketDeliveryStatus(int, bool&) */

undefined1 __thiscall
dice::ref2::io::NetServer::getPacketDeliveryStatus(NetServer *this,int param_1,bool *param_2)

{
  undefined1 uVar1;
  SWConnection *this_00;
  int local_10;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_10);
  if (local_10 == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_10 + 0x14);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 0;
  }
  else {
    Mutex::lock((Mutex *)(this + 0xe8));
    uVar1 = SWConnection::getPacketDeliveryStatus(this_00,param_2);
    Mutex::unlock((Mutex *)(this + 0xe8));
  }
  return uVar1;
}

