/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::processReceivedPacket
 * Entry: 0041031c
 * Naming: semantic
 */


/* dice::bf::ClientConnection::processReceivedPacket() */

bool __thiscall dice::bf::ClientConnection::processReceivedPacket(ClientConnection *this)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (this[0x143] != (ClientConnection)0x0) {
    ref2::io::BitStream::readUnsigned(*(BitStream **)(this + 0x80),0x20);
  }
  bVar3 = ref2::io::BitStream::readUnsigned(*(BitStream **)(this + 0x80),6);
  local_20 = (uint)(byte)((bVar3 & 0x3f) << 1 | (byte)((uint)local_20 >> 0x18) & 0x80) << 0x18;
  *(int *)(this + 0x68) = local_20;
  *(undefined4 *)(this + 0x6c) = local_1c;
  *(undefined4 *)(this + 0x70) = local_18;
  iVar2 = *(int *)(this + 0x80);
  bVar1 = *(char *)(iVar2 + 0x20) == '\0';
  if (bVar1) {
    *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
  }
  else {
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined1 *)(iVar2 + 0x20) = 0;
  }
  return bVar1;
}


