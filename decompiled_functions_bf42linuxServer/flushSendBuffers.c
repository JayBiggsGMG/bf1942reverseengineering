// Original: flushSendBuffers
// Cleaned: flushSendBuffers
// Address: 0x08442EA0


/* dice::ref2::io::SWConnection::flushSendBuffers() */

undefined4 __thiscall dice::ref2::io::SWConnection::flushSendBuffers(SWConnection *this)

{
  char cVar1;
  
  if (*(int *)(this + 0x44) != 0) {
    cVar1 = PacketBuffer::pushBack(*(PacketBuffer **)(this + 0x40),(Packet *)(this + 0x44));
    if (cVar1 == '\0') {
      return 9;
    }
    *(undefined4 *)(this + 0x44) = 0;
  }
  return 0;
}

