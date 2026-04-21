/*
 * Program: Battlefield 1942
 * Function: _qr_check_queries
 * Entry: 0026bab4
 * Naming: semantic
 */


void _qr_check_queries(uint *param_1)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  socklen_t local_b0 [2];
  timeval local_a8;
  sockaddr sStack_a0;
  fd_set afStack_90 [36];
  
  local_a8.tv_sec = 0;
  local_b0[0] = 0x10;
  local_a8.tv_usec = 0;
  if (param_1[0x39] != 0) {
    _bzero(afStack_90,0x80);
    uVar1 = *param_1 >> 3 & 0x1ffffffc;
    *(uint *)(&afStack_90[0].field_0x0 + uVar1) =
         *(uint *)(&afStack_90[0].field_0x0 + uVar1) | 1 << (*param_1 & 0x1f);
    while (iVar2 = _select(0x400,afStack_90,(fd_set *)0x0,(fd_set *)0x0,&local_a8), 1 < iVar2 + 1U)
    {
      sVar3 = _recvfrom(*param_1,&DAT_009bb678,0xff,0,&sStack_a0,local_b0);
      if (sVar3 != -1) {
        (&DAT_009bb678)[sVar3] = 0;
        _qr_parse_query(param_1,&DAT_009bb678,sVar3,&sStack_a0);
      }
    }
  }
  return;
}


