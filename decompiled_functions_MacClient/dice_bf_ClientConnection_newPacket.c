/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::newPacket
 * Entry: 00411020
 * Naming: semantic
 */


/* dice::bf::ClientConnection::newPacket(int) */

void __thiscall dice::bf::ClientConnection::newPacket(ClientConnection *this,int param_1)

{
  int iVar1;
  
  ref2::io::BitStream::clear(*(BitStream **)(this + 0x7c));
  ref2::io::BitStream::setMode(*(BitStream **)(this + 0x7c),0);
  iVar1 = ref2::io::BitStream::getByteSizeLimit(*(BitStream **)(this + 0x7c));
  if (param_1 != iVar1) {
    ref2::io::BitStream::setByteSizeLimit(*(BitStream **)(this + 0x7c),param_1);
  }
  return;
}


