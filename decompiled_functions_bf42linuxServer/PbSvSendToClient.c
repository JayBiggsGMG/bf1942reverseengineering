// Original: PbSvSendToClient
// Cleaned: PbSvSendToClient
// Address: 0x080E08A0


/* PbSvSendToClient(int, char*, int) */

undefined4 PbSvSendToClient(int param_1,char *param_2,int param_3)

{
  PB_sv_sendToClient(param_3,param_2,param_1);
  return 0;
}

