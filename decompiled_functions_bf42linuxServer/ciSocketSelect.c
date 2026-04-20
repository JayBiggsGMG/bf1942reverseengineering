// Original: ciSocketSelect
// Cleaned: ciSocketSelect
// Address: 0x0810B3D0


void ciSocketSelect(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  __fd_mask *__readfds;
  fd_set *__exceptfds;
  __fd_mask *p_Var3;
  fd_set *local_1a8;
  timeval local_1a4;
  fd_set local_19c;
  byte local_11c [128];
  fd_set local_9c;
  
  __readfds = (__fd_mask *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    __readfds = (__fd_mask *)local_11c;
    p_Var3 = __readfds;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *p_Var3 = 0;
      p_Var3 = p_Var3 + 1;
    }
    local_11c[((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4] =
         local_11c[((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4] | '\x01' << (param_1 & 7);
  }
  local_1a8 = (fd_set *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = 0x20;
    p_Var3 = local_9c.fds_bits;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *p_Var3 = 0;
      p_Var3 = p_Var3 + 1;
    }
    pbVar1 = (byte *)((int)local_9c.fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4);
    *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7);
    local_1a8 = &local_9c;
  }
  __exceptfds = (fd_set *)0x0;
  if (param_4 != (undefined4 *)0x0) {
    iVar2 = 0x20;
    p_Var3 = local_19c.fds_bits;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *p_Var3 = 0;
      p_Var3 = p_Var3 + 1;
    }
    pbVar1 = (byte *)((int)local_19c.fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4);
    *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7);
    __exceptfds = &local_19c;
  }
  local_1a4.tv_sec = 0;
  local_1a4.tv_usec = 0;
  iVar2 = select(0x400,(fd_set *)__readfds,local_1a8,__exceptfds,&local_1a4);
  if (iVar2 != -1) {
    if (param_2 != (undefined4 *)0x0) {
      if ((iVar2 < 1) ||
         ((*(byte *)((int)__readfds + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4) >>
           (param_1 & 7) & 1) == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 1;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      if ((iVar2 < 1) ||
         ((*(byte *)((int)local_1a8->fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4)
           >> (param_1 & 7) & 1) == 0)) {
        *param_3 = 0;
      }
      else {
        *param_3 = 1;
      }
    }
    if (param_4 != (undefined4 *)0x0) {
      if ((iVar2 < 1) ||
         ((*(byte *)((int)__exceptfds->fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4)
           >> (param_1 & 7) & 1) == 0)) {
        *param_4 = 0;
      }
      else {
        *param_4 = 1;
      }
    }
  }
  return;
}

