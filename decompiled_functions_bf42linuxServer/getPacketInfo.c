// Original: getPacketInfo
// Cleaned: getPacketInfo
// Address: 0x084467C0


/* dice::network::UDPSocket::getPacketInfo(dice::network::ISocket::PacketInfo*) */

undefined4 __thiscall dice::network::UDPSocket::getPacketInfo(UDPSocket *this,PacketInfo *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x5a8;
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 8) = 0x428;
  return 1;
}

