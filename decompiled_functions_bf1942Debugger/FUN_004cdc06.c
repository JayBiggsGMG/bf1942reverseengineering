/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdc06
 * Entry: 004cdc06
 * Naming: address-based
 */


undefined4 FUN_004cdc06(void)

{
  hostent *phVar1;
  SOCKET s;
  undefined4 uVar2;
  int iVar3;
  int unaff_EDI;
  sockaddr local_14;
  
  local_14.sa_family = 2;
  local_14.sa_data._0_2_ = htons(0x70e4);
  local_14.sa_data._2_4_ = inet_addr(s_master_gamespy_com_00bfc3d8);
  if (local_14.sa_data._2_4_ == 0xffffffff) {
    phVar1 = gethostbyname(s_master_gamespy_com_00bfc3d8);
    if (phVar1 == (hostent *)0x0) {
      return 2;
    }
    memcpy(local_14.sa_data + 2,*phVar1->h_addr_list,4);
  }
  s = socket(2,1,6);
  *(SOCKET *)(unaff_EDI + 0x88) = s;
  if (s == 0xffffffff) {
    uVar2 = 1;
  }
  else {
    iVar3 = connect(s,&local_14,0x10);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      closesocket(*(SOCKET *)(unaff_EDI + 0x88));
      uVar2 = 3;
    }
  }
  return uVar2;
}


