/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::flushSendBuffers
 * Entry: 0027dac0
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::flushSendBuffers() */

undefined8 __thiscall dice::ref2::io::SWConnection::flushSendBuffers(SWConnection *this)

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


