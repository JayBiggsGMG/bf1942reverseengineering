/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::addPacketToRecvQueue
 * Entry: 0027de10
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::addPacketToRecvQueue(dice::ref2::io::Packet&) */

void __thiscall
dice::ref2::io::SWConnection::addPacketToRecvQueue(SWConnection *this,Packet *param_1)

{
  PacketQueue::insert(*(PacketQueue **)(this + 0x3c),param_1);
  return;
}


