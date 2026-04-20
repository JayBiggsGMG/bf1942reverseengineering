/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1ea3
 * Entry: 004d1ea3
 * Naming: address-based
 */


undefined4 FUN_004d1ea3(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  SOCKET in_ECX;
  undefined4 *in_EDX;
  fd_set *readfds;
  undefined4 uVar2;
  fd_set local_328;
  fd_set local_224;
  fd_set local_120;
  timeval local_1c;
  int local_14;
  fd_set *local_10;
  undefined4 *local_c;
  fd_set *local_8;
  
  uVar2 = 1;
  if (in_EDX == (undefined4 *)0x0) {
    readfds = (fd_set *)0x0;
  }
  else {
    local_120.fd_count = 1;
    readfds = &local_120;
  }
  if (param_1 == (undefined4 *)0x0) {
    local_8 = (fd_set *)0x0;
  }
  else {
    local_8 = &local_224;
    local_224.fd_count = 1;
  }
  if (param_2 == (undefined4 *)0x0) {
    local_10 = (fd_set *)0x0;
  }
  else {
    local_10 = &local_328;
    local_328.fd_count = 1;
  }
  local_1c.tv_sec = 0;
  local_1c.tv_usec = 0;
  local_c = in_EDX;
  local_14 = select(0x40,readfds,local_8,local_10,&local_1c);
  if (local_14 == -1) {
    uVar2 = 0;
  }
  else {
    if (local_c != (undefined4 *)0x0) {
      if ((local_14 < 1) || (iVar1 = __WSAFDIsSet(in_ECX,readfds), iVar1 == 0)) {
        *local_c = 0;
      }
      else {
        *local_c = 1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      if ((local_14 < 1) || (iVar1 = __WSAFDIsSet(in_ECX,local_8), iVar1 == 0)) {
        *param_1 = 0;
      }
      else {
        *param_1 = 1;
      }
    }
    if (param_2 != (undefined4 *)0x0) {
      if ((local_14 < 1) || (iVar1 = __WSAFDIsSet(in_ECX,local_10), iVar1 == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 1;
      }
    }
  }
  return uVar2;
}


