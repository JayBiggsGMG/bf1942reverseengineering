/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce0d9
 * Entry: 004ce0d9
 * Naming: address-based
 */


undefined4 FUN_004ce0d9(void)

{
  u_short uVar1;
  int iVar2;
  char *pcVar3;
  DWORD DVar4;
  undefined4 *unaff_ESI;
  undefined4 uVar5;
  char local_700 [1499];
  undefined1 local_125;
  fd_set local_124;
  sockaddr local_20;
  timeval local_10;
  int local_8;
  
  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  local_8 = 0x10;
  while( true ) {
    local_124.fd_array[0] = unaff_ESI[0x22];
    local_124.fd_count = 1;
    iVar2 = select(0x40,&local_124,(fd_set *)0x0,(fd_set *)0x0,&local_10);
    if ((iVar2 == -1) || (iVar2 == 0)) break;
    iVar2 = recvfrom(unaff_ESI[0x22],local_700,0x5db,0,&local_20,&local_8);
    if (iVar2 != -1) {
      local_125 = 0;
      pcVar3 = strstr(local_700,"\\final\\");
      if (pcVar3 != (char *)0x0) {
        uVar1 = ntohs(local_20.sa_data._0_2_);
        iVar2 = FUN_004cdfb7(uVar1);
        if (iVar2 == -1) {
          uVar5 = 5;
          uVar1 = ntohs(local_20.sa_data._0_2_);
          FUN_004cdf0f(uVar1,uVar5);
        }
      }
    }
  }
  DVar4 = GetTickCount();
  if (3000 < DVar4 - unaff_ESI[0x23]) {
    closesocket(unaff_ESI[0x22]);
    unaff_ESI[0x22] = 0xffffffff;
    *unaff_ESI = 3;
    (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
  }
  return 0;
}


