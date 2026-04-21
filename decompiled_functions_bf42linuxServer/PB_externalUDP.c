// Original: PB_externalUDP
// Cleaned: PB::externalUDP
// Address: 0x080E00F0


void __regparm1 PB_externalUDP(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  
  if ((((7 < param_4) && (cVar1 = *(char *)(param_3 + 7), cVar1 != 'C')) && (cVar1 != '1')) &&
     (cVar1 != 'J')) {
    PbSvAddEvent(0xd,0xffffffff,param_4 + -4,param_3 + 4,param_1,param_1);
  }
  return;
}

