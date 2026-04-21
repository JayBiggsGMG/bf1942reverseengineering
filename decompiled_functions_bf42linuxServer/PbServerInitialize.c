// Original: PbServerInitialize
// Cleaned: PbServerInitialize
// Address: 0x080E0360


void __regparm3 PbServerInitialize(undefined4 param_1)

{
  pbsv._316_4_ = PbSvGameCommand;
  pbsv._320_4_ = PbSvGameQuery;
  pbsv._324_4_ = PbSvGameMsg;
  pbsv._328_4_ = PbSvSendToClient;
  pbsv._340_4_ = PbSvSendToAddrPort;
  PbSvAddEvent(0x10,0xffffffff,0,&DAT_08663f96,param_1,param_1);
  if (pbsv._332_4_ == 0) {
    PB_set_sv_punkbuster(0);
  }
  return;
}

