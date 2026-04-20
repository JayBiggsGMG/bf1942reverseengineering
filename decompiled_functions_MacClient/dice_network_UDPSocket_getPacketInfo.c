/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::getPacketInfo
 * Entry: 00274924
 * Naming: semantic
 */


/* dice::network::UDPSocket::getPacketInfo(dice::network::ISocket::PacketInfo*) */

undefined8 __thiscall dice::network::UDPSocket::getPacketInfo(UDPSocket *this,PacketInfo *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x5a8;
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 8) = 0x428;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x1c;
  return 1;
}


