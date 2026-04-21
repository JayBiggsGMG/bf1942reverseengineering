// Original: PbSvSendToAddrPort
// Cleaned: PbSvSendToAddrPort
// Address: 0x080E08C0


/* PbSvSendToAddrPort(char*, unsigned short, int, char*) */

undefined4 PbSvSendToAddrPort(char *param_1,ushort param_2,int param_3,char *param_4)

{
  PB_sendUDPPacket(param_1,param_2,param_4,param_3);
  return 0;
}

