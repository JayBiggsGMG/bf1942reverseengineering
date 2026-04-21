/*
 * Program: Battlefield 1942
 * Function: PbClSendToAddrPort
 * Entry: 0002d3fc
 * Naming: semantic
 */


/* PbClSendToAddrPort(char*, unsigned short, int, char*) */

undefined8 PbClSendToAddrPort(char *param_1,ushort param_2,int param_3,char *param_4)

{
  _PB_sendUDPPacket(param_1,param_2,param_4,param_3);
  return 0;
}


