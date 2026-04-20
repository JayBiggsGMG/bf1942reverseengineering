/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::PB_sendUDPPacket
 * Entry: 0088fac4
 * Naming: semantic
 */


/* non-virtual thunk to dice::bf::GameServer::PB_sendUDPPacket(char const*, unsigned short, char
   const*, int) */

void __thiscall
dice::bf::GameServer::PB_sendUDPPacket
          (GameServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  PB_sendUDPPacket(this + -0x110,param_1,param_2,param_3,param_4);
  return;
}


