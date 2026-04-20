/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbe85
 * Entry: 004cbe85
 * Naming: address-based
 */


void FUN_004cbe85(SOCKET param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  fd_set *readfds;
  fd_set local_320;
  fd_set local_21c;
  fd_set local_118;
  timeval local_14;
  fd_set *local_c;
  fd_set *local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    readfds = (fd_set *)0x0;
  }
  else {
    local_21c.fd_array[0] = param_1;
    local_21c.fd_count = 1;
    readfds = &local_21c;
  }
  if (param_3 == (undefined4 *)0x0) {
    local_8 = (fd_set *)0x0;
  }
  else {
    local_8 = &local_118;
    local_118.fd_array[0] = param_1;
    local_118.fd_count = 1;
  }
  if (param_4 == (undefined4 *)0x0) {
    local_c = (fd_set *)0x0;
  }
  else {
    local_320.fd_array[0] = param_1;
    local_c = &local_320;
    local_320.fd_count = 1;
  }
  local_14.tv_sec = 0;
  local_14.tv_usec = 0;
  iVar1 = select(0x40,readfds,local_8,local_c,&local_14);
  if (iVar1 != -1) {
    if (param_2 != (undefined4 *)0x0) {
      if ((iVar1 < 1) || (iVar2 = __WSAFDIsSet(param_1,readfds), iVar2 == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 1;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      if ((iVar1 < 1) || (iVar2 = __WSAFDIsSet(param_1,local_8), iVar2 == 0)) {
        *param_3 = 0;
      }
      else {
        *param_3 = 1;
      }
    }
    if (param_4 != (undefined4 *)0x0) {
      if ((0 < iVar1) && (iVar1 = __WSAFDIsSet(param_1,local_c), iVar1 != 0)) {
        *param_4 = 1;
        return;
      }
      *param_4 = 0;
    }
    return;
  }
  return;
}


