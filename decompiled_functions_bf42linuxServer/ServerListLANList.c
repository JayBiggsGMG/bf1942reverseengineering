// Original: ServerListLANList
// Cleaned: ServerListLANList
// Address: 0x08117B10


undefined4 ServerListLANList(int param_1)

{
  uint uVar1;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_EDX;
  __fd_mask *p_Var5;
  socklen_t local_698;
  timeval local_694;
  sockaddr local_68c;
  char local_67c [1499];
  undefined1 local_a1;
  byte local_9c [140];
  
  local_698 = 0x10;
  local_694.tv_sec = 0;
  local_694.tv_usec = 0;
  while( true ) {
    p_Var5 = (__fd_mask *)local_9c;
    for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
      *p_Var5 = 0;
      p_Var5 = p_Var5 + 1;
    }
    uVar1 = *(uint *)(param_1 + 0x88);
    local_9c[((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4] =
         local_9c[((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4] | '\x01' << (uVar1 & 7);
    iVar4 = select(0x400,(fd_set *)local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_694);
    if (iVar4 + 1U < 2) break;
    sVar2 = recvfrom(*(int *)(param_1 + 0x88),local_67c,0x5db,0,&local_68c,&local_698);
    if (sVar2 != -1) {
      local_a1 = 0;
      pcVar3 = strstr(local_67c,"\\final\\");
      if (pcVar3 != (char *)0x0) {
        iVar4 = ServerListFindServer
                          (param_1,local_68c.sa_data._2_4_,
                           (ushort)local_68c.sa_data._0_2_ >> 8 | local_68c.sa_data._0_2_ << 8,
                           extraout_EDX);
        if (iVar4 == -1) {
          ServerListAddServer(param_1,local_68c.sa_data._2_4_,
                              (ushort)local_68c.sa_data._0_2_ >> 8 | local_68c.sa_data._0_2_ << 8,5)
          ;
        }
      }
    }
  }
  iVar4 = current_time();
  if (3000 < (uint)(iVar4 - *(int *)(param_1 + 0x8c))) {
    close(*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
    ServerListModeChange(param_1,3);
  }
  return 0;
}

