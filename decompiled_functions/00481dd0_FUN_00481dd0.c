// Function: FUN_00481dd0
// Address: 00481dd0


undefined4 __fastcall
FUN_00481dd0(SOCKET param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  fd_set *writefds;
  fd_set *readfds;
  fd_set *local_318;
  timeval local_314;
  fd_set local_30c;
  fd_set local_208;
  fd_set local_104;
  
  if (param_2 == (undefined4 *)0x0) {
    readfds = (fd_set *)0x0;
  }
  else {
    local_208.fd_count = 1;
    readfds = &local_208;
    local_208.fd_array[0] = param_1;
  }
  if (param_3 == (undefined4 *)0x0) {
    writefds = (fd_set *)0x0;
  }
  else {
    local_30c.fd_count = 1;
    writefds = &local_30c;
    local_30c.fd_array[0] = param_1;
  }
  if (param_4 == (undefined4 *)0x0) {
    local_318 = (fd_set *)0x0;
  }
  else {
    local_104.fd_count = 1;
    local_318 = &local_104;
    local_104.fd_array[0] = param_1;
  }
  local_314.tv_sec = 0;
  local_314.tv_usec = 0;
  iVar1 = select(0x40,readfds,writefds,local_318,&local_314);
  if (iVar1 == -1) {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (0 < iVar1) {
      iVar2 = __WSAFDIsSet(param_1,readfds);
      if (iVar2 != 0) {
        *param_2 = 1;
        goto LAB_00481ea3;
      }
    }
    *param_2 = 0;
  }
LAB_00481ea3:
  if (param_3 != (undefined4 *)0x0) {
    if (0 < iVar1) {
      iVar2 = __WSAFDIsSet(param_1,writefds);
      if (iVar2 != 0) {
        *param_3 = 1;
        goto LAB_00481ecb;
      }
    }
    *param_3 = 0;
  }
LAB_00481ecb:
  if (param_4 != (undefined4 *)0x0) {
    if (0 < iVar1) {
      iVar1 = __WSAFDIsSet(param_1,local_318);
      if (iVar1 != 0) {
        *param_4 = 1;
        return 1;
      }
    }
    *param_4 = 0;
  }
  return 1;
}


