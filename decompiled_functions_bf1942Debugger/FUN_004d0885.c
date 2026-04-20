/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0885
 * Entry: 004d0885
 * Naming: address-based
 */


void FUN_004d0885(void)

{
  int iVar1;
  SOCKET *in_ECX;
  fd_set local_124;
  sockaddr local_20;
  int local_10;
  timeval local_c;
  
  local_10 = 0x10;
  local_c.tv_sec = 0;
  local_c.tv_usec = 0;
  if (in_ECX[0x39] != 0) {
    local_124.fd_array[0] = *in_ECX;
    local_124.fd_count = 1;
    iVar1 = select(0x40,&local_124,(fd_set *)0x0,(fd_set *)0x0,&local_c);
    while ((iVar1 != -1 && (iVar1 != 0))) {
      iVar1 = recvfrom(*in_ECX,&DAT_00c24e08,0xff,0,&local_20,&local_10);
      if (iVar1 != -1) {
        (&DAT_00c24e08)[iVar1] = 0;
        FUN_004d05d9(iVar1,&local_20);
      }
      iVar1 = select(0x40,&local_124,(fd_set *)0x0,(fd_set *)0x0,&local_c);
    }
  }
  return;
}


