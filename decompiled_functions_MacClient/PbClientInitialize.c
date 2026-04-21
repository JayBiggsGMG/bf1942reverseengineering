/*
 * Program: Battlefield 1942
 * Function: _PbClientInitialize
 * Entry: 0002d5bc
 * Naming: semantic
 */


void _PbClientInitialize(undefined4 param_1)

{
  DAT_0097f514 = &_pbsv;
  DAT_0097f4e8 = PbClGameCommand;
  DAT_0097f4ec = PbClGameQuery;
  DAT_0097f504 = PbGlQuery;
  DAT_0097f4f0 = PbClGameMsg;
  DAT_0097f4f4 = PbClSendToServer;
  DAT_0097f500 = PbClSendToAddrPort;
  _exeInstance = param_1;
  _PbClAddEvent(0x10,0,"");
  if (DAT_0097f378 == 0) {
    _PB_set_cl_punkbuster(0);
  }
  return;
}


