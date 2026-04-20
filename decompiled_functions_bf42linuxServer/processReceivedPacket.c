// Original: processReceivedPacket
// Cleaned: processReceivedPacket
// Address: 0x0811C460


/* dice::bf::ClientConnection::processReceivedPacket() */

bool __thiscall dice::bf::ClientConnection::processReceivedPacket(ClientConnection *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  if (this[0x153] != (ClientConnection)0x0) {
    ref2::io::BitStream::readUnsigned(*(BitStream **)(this + 0x90),0x20);
  }
  bVar2 = ref2::io::BitStream::readUnsigned(*(BitStream **)(this + 0x90),6);
  local_1c = (uint)(byte)(local_1c._3_1_ & 0x80 | (bVar2 & 0x3f) * '\x02') << 0x18;
  *(int *)(this + 0x78) = local_1c;
  *(undefined4 *)(this + 0x7c) = local_18;
  *(undefined2 *)(this + 0x80) = local_14;
  iVar1 = *(int *)(this + 0x90);
  bVar3 = *(char *)(iVar1 + 0x20) == '\0';
  if (bVar3) {
    *(int *)(this + 0x160) = *(int *)(this + 0x160) + 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
  }
  return bVar3;
}

