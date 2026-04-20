// Original: PB_sendUDPPacket
// Cleaned: PB::sendUDPPacket
// Address: 0x08141CF0


/* dice::bf::GameServer::PB_sendUDPPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::bf::GameServer::PB_sendUDPPacket
          (GameServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  if (*(NetServer **)(this + 0x18c) == (NetServer *)0x0) {
    return;
  }
  ref2::io::NetServer::sendRawPacket(*(NetServer **)(this + 0x18c),param_1,param_2,param_3,param_4);
  return;
}

