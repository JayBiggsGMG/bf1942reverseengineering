// Original: PbServerTrapConsole
// Cleaned: PbServerTrapConsole
// Address: 0x080E0340


void __regparm1 PbServerTrapConsole(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PbSvAddEvent(0xe,0xffffffff,param_3,param_2,param_1,param_1);
  return;
}

