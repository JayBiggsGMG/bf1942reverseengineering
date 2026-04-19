// Function: FUN_0047f910
// Address: 0047f910


undefined4 FUN_0047f910(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  DWORD DVar5;
  undefined4 *unaff_ESI;
  int local_700;
  undefined4 local_6fc;
  timeval local_6f8;
  sockaddr local_6f0;
  fd_set local_6e0;
  char local_5dc [1499];
  undefined1 local_1;
  
  local_6f8.tv_sec = 0;
  local_6f8.tv_usec = 0;
  local_700 = 0x10;
  while( true ) {
    local_6e0.fd_array[0] = unaff_ESI[0x22];
    local_6e0.fd_count = 1;
    iVar2 = select(0x40,&local_6e0,(fd_set *)0x0,(fd_set *)0x0,&local_6f8);
    if ((iVar2 == -1) || (iVar2 == 0)) break;
    iVar2 = recvfrom(unaff_ESI[0x22],local_5dc,0x5db,0,&local_6f0,&local_700);
    if (iVar2 != -1) {
      local_1 = 0;
      pcVar3 = strstr(local_5dc,"\\final\\");
      if (pcVar3 != (char *)0x0) {
        ntohs(local_6f0.sa_data._0_2_);
        uVar1 = CONCAT22(local_6f0.sa_data._4_2_,local_6f0.sa_data._2_2_);
        uVar4 = FUN_00474ca0();
        iVar2 = FUN_0047f810(unaff_ESI,uVar1,uVar4);
        if (iVar2 == -1) {
          ntohs(local_6f0.sa_data._0_2_);
          local_6fc = FUN_00474ef0(5,unaff_ESI[0x25]);
          FUN_00480d10();
        }
      }
    }
  }
  DVar5 = GetTickCount();
  if (3000 < DVar5 - unaff_ESI[0x23]) {
    closesocket(unaff_ESI[0x22]);
    unaff_ESI[0x22] = 0xffffffff;
    *unaff_ESI = 3;
    (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
  }
  return 0;
}


