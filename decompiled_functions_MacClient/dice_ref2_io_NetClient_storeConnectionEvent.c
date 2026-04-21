/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::storeConnectionEvent
 * Entry: 002781d4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::storeConnectionEvent(dice::ref2::io::PResult) */

void __thiscall dice::ref2::io::NetClient::storeConnectionEvent(NetClient *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xcc) = param_2;
  SWConnection::addPacketToRecvQueue(*(SWConnection **)(this + 0xbc),(Packet *)(this + 0xc0));
  return;
}


