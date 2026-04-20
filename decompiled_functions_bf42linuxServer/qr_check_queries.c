// Original: qr_check_queries
// Cleaned: check::queries
// Address: 0x081157B0


void qr_check_queries(uint *param_1)

{
  uint uVar1;
  ssize_t sVar2;
  int iVar3;
  __fd_mask *p_Var4;
  socklen_t local_b8;
  timeval local_b4;
  byte local_ac [128];
  sockaddr local_2c;
  
  local_b4.tv_usec = 0;
  local_b8 = 0x10;
  local_b4.tv_sec = 0;
  if (param_1[0x39] != 0) {
    p_Var4 = (__fd_mask *)local_ac;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *p_Var4 = 0;
      p_Var4 = p_Var4 + 1;
    }
    uVar1 = *param_1;
    local_ac[((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4] =
         local_ac[((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4] | '\x01' << (uVar1 & 7);
    while( true ) {
      iVar3 = select(0x400,(fd_set *)local_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
      if (iVar3 + 1U < 2) break;
      sVar2 = recvfrom(*param_1,indata_0,0xff,0,&local_2c,&local_b8);
      if (sVar2 != -1) {
        indata_0[sVar2] = 0;
        qr_parse_query(param_1,indata_0,sVar2,&local_2c);
      }
    }
  }
  return;
}

