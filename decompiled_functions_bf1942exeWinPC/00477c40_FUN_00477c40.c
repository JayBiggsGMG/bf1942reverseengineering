// Function: FUN_00477c40
// Address: 00477c40


void __fastcall FUN_00477c40(SOCKET *param_1)

{
  int iVar1;
  timeval local_120;
  int local_118;
  sockaddr local_114;
  fd_set local_104;
  
  local_118 = 0x10;
  local_120.tv_sec = 0;
  local_120.tv_usec = 0;
  if (param_1[0x39] != 0) {
    local_104.fd_array[0] = *param_1;
    local_104.fd_count = 1;
    iVar1 = select(0x40,&local_104,(fd_set *)0x0,(fd_set *)0x0,&local_120);
    while ((iVar1 != -1 && (iVar1 != 0))) {
      iVar1 = recvfrom(*param_1,&DAT_009785e0,0xff,0,&local_114,&local_118);
      if (iVar1 != -1) {
        (&DAT_009785e0)[iVar1] = 0;
        FUN_00477910(iVar1,&local_114);
      }
      iVar1 = select(0x40,&local_104,(fd_set *)0x0,(fd_set *)0x0,&local_120);
    }
  }
  return;
}


