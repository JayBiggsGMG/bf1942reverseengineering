/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::storeConnectionEvent
 * Entry: 0027c0a4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::storeConnectionEvent(int, dice::ref2::io::PResult) */

void __thiscall
dice::ref2::io::NetServer::storeConnectionEvent
          (NetServer *this,undefined8 param_2,undefined4 param_3)

{
  SWConnection *this_00;
  NetServer *local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  if (local_1c[0] == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_1c[0] + 0x10);
  }
  if (this_00 != (SWConnection *)0x0) {
    *(undefined4 *)(this + 0x5c) = param_3;
    SWConnection::addPacketToRecvQueue(this_00,(Packet *)(this + 0x50));
  }
  return;
}


