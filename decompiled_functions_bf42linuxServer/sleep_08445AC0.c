// Original: sleep
// Cleaned: sleep
// Address: 0x08445AC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::network::SocketManager::sleep(std::vector<dice::network::ISocket*,
   std::allocator<dice::network::ISocket*> >&, float) */

uint __thiscall dice::network::SocketManager::sleep(SocketManager *this,uint __seconds)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  __fd_mask *p_Var6;
  float in_stack_0000000c;
  timeval local_a4;
  fd_set local_9c;
  
  iVar5 = 0;
  local_a4.tv_sec = (__time_t)ROUND(in_stack_0000000c);
  local_a4.tv_usec =
       (__suseconds_t)
       ROUND((in_stack_0000000c - (float)((longlong)ROUND(in_stack_0000000c) & 0xffffffff)) *
             _DAT_08665fa8);
  iVar4 = 0x20;
  p_Var6 = local_9c.fds_bits;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *p_Var6 = 0;
    p_Var6 = p_Var6 + 1;
  }
  piVar2 = *(int **)__seconds;
  if (piVar2 != *(int **)(__seconds + 4)) {
    do {
      iVar4 = *piVar2;
      uVar3 = *(uint *)(iVar4 + 4);
      pbVar1 = (byte *)((int)local_9c.fds_bits + ((int)(uVar3 & 0x1f) >> 3) + (uVar3 >> 5) * 4);
      *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(__seconds + 4));
  }
  uVar3 = select(iVar5 + 1,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  return uVar3;
}

