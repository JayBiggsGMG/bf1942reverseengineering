/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::bufferPacket
 * Entry: 002776a4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::bufferPacket(dice::ref2::io::BitStream*, unsigned int) */

undefined8 dice::ref2::io::NetClient::bufferPacket(BitStream *param_1,uint param_2)

{
  uint uVar1;
  uint uVar3;
  undefined8 uVar2;
  
  if (param_1[0xf9] != (BitStream)0x0) {
    _WaitForSingleObject(*(undefined4 *)(param_1 + 0xfc),0xffffffffffffffff);
  }
  uVar1 = *(uint *)param_2;
  uVar3 = BitStream::getByteSize((BitStream *)param_2);
  uVar2 = SWConnection::addPacketToSendBuffer(*(uchar **)(param_1 + 0xbc),uVar1,uVar3);
  if (param_1[0xf9] != (BitStream)0x0) {
    _ReleaseMutex(*(undefined4 *)(param_1 + 0xfc));
  }
  return uVar2;
}


