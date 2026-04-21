/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::PB_sendUDPPacket
 * Entry: 003edb48
 * Naming: semantic
 */


/* dice::bf::GameServer::PB_sendUDPPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::bf::GameServer::PB_sendUDPPacket
          (GameServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  if (*(NetServer **)(this + 0x1a4) != (NetServer *)0x0) {
    ref2::io::NetServer::sendRawPacket
              (*(NetServer **)(this + 0x1a4),param_1,param_2,param_3,param_4);
  }
  return;
}


