/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::PB_sendUDPPacket
 * Entry: 0040e468
 * Naming: semantic
 */


/* dice::bf::GameClient::PB_sendUDPPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::bf::GameClient::PB_sendUDPPacket
          (GameClient *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  if (*(NetClient **)(this + 0x148) != (NetClient *)0x0) {
    ref2::io::NetClient::sendRawPacket
              (*(NetClient **)(this + 0x148),param_1,param_2,param_3,param_4);
  }
  return;
}


