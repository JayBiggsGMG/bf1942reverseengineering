/*
 * Program: Battlefield 1942
 * Function: _CanReceiveOnSocket
 * Entry: 0026e7d4
 * Naming: semantic
 */


uint _CanReceiveOnSocket(uint param_1)

{
  uint uVar1;
  int iVar2;
  timeval local_a0;
  fd_set afStack_98 [38];
  
  _bzero(afStack_98,0x80);
  uVar1 = param_1 >> 3 & 0x1ffffffc;
  local_a0.tv_sec = 0;
  local_a0.tv_usec = 0;
  *(uint *)(&afStack_98[0].field_0x0 + uVar1) =
       *(uint *)(&afStack_98[0].field_0x0 + uVar1) | 1 << (param_1 & 0x1f);
  iVar2 = _select(0x400,afStack_98,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
  return (iVar2 + 1U << (int)LZCOUNT(iVar2 + 1U ^ 1)) >> 0x1f;
}


