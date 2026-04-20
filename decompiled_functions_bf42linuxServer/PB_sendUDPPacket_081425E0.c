// Original: PB_sendUDPPacket
// Cleaned: PB::sendUDPPacket
// Address: 0x081425E0


/* non-virtual thunk to dice::bf::GameServer::PB_sendUDPPacket(char const*, unsigned short, char
   const*, int) */

void __thiscall
dice::bf::GameServer::PB_sendUDPPacket
          (GameServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  PB_sendUDPPacket(this + -0xf8,param_1,param_2,param_3,param_4);
  return;
}

