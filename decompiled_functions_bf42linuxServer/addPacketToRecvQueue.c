// Original: addPacketToRecvQueue
// Cleaned: addPacketToRecvQueue
// Address: 0x08443150


/* dice::ref2::io::SWConnection::addPacketToRecvQueue(dice::ref2::io::Packet&) */

undefined1 __thiscall
dice::ref2::io::SWConnection::addPacketToRecvQueue(SWConnection *this,Packet *param_1)

{
  undefined1 uVar1;
  
  uVar1 = PacketQueue::insert(*(PacketQueue **)(this + 0x3c),param_1);
  return uVar1;
}

