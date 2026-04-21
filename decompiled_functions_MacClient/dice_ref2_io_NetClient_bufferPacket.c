/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::bufferPacket
 * Entry: 00277610
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::bufferPacket(unsigned char*, unsigned int, unsigned int) */

undefined8 dice::ref2::io::NetClient::bufferPacket(uchar *param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  
  if (param_1[0xf9] != '\0') {
    _WaitForSingleObject(*(undefined4 *)(param_1 + 0xfc),0xffffffffffffffff);
  }
  uVar1 = SWConnection::addPacketToSendBuffer(*(uchar **)(param_1 + 0xbc),param_2,param_3);
  if (param_1[0xf9] != '\0') {
    _ReleaseMutex(*(undefined4 *)(param_1 + 0xfc));
  }
  return uVar1;
}


