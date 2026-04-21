// Original: newPacket
// Cleaned: newPacket
// Address: 0x0811D1C0


/* dice::bf::ClientConnection::newPacket(int) */

void __thiscall dice::bf::ClientConnection::newPacket(ClientConnection *this,int param_1)

{
  int iVar1;
  
  ref2::io::BitStream::clear(*(BitStream **)(this + 0x8c));
  ref2::io::BitStream::setMode(*(BitStream **)(this + 0x8c),0);
  iVar1 = ref2::io::BitStream::getByteSizeLimit(*(BitStream **)(this + 0x8c));
  if (param_1 != iVar1) {
    ref2::io::BitStream::setByteSizeLimit(*(BitStream **)(this + 0x8c),param_1);
    return;
  }
  return;
}

