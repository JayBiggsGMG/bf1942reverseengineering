// Function: FUN_00477e00
// Address: 00477e00


undefined4 __fastcall
FUN_00477e00(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  u_short uVar1;
  SOCKET s;
  ulong uVar2;
  hostent *phVar3;
  u_long uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  int local_14;
  sockaddr local_10;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  FUN_00477000();
  s = socket(2,2,0x11);
  if (s == 0xffffffff) {
    return 1;
  }
  iVar6 = param_3 + 100;
  iVar5 = iVar6;
  for (; (int)param_3 < iVar6; param_3 = param_3 + 1) {
    local_10.sa_family = 2;
    local_10.sa_data._0_2_ = htons((u_short)param_3);
    if (param_2 == (char *)0x0) {
      local_10.sa_data[2] = '\0';
      local_10.sa_data[3] = '\0';
      local_10.sa_data[4] = '\0';
      local_10.sa_data[5] = '\0';
    }
    else {
      uVar2 = inet_addr(param_2);
      local_10.sa_data._2_2_ = SUB42(uVar2,0);
      local_10.sa_data._4_2_ = SUB42(uVar2 >> 0x10,0);
      if (uVar2 == 0xffffffff) {
        iVar5 = 0x10;
        bVar10 = true;
        pcVar8 = param_2;
        pcVar9 = "255.255.255.255";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar10 = *pcVar8 == *pcVar9;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if ((!bVar10) && (phVar3 = gethostbyname(param_2), phVar3 != (hostent *)0x0)) {
          local_10.sa_data._2_2_ = SUB42(*(undefined4 *)*phVar3->h_addr_list,0);
          local_10.sa_data._4_2_ = SUB42((uint)*(undefined4 *)*phVar3->h_addr_list >> 0x10,0);
        }
      }
    }
    uVar4 = htonl(0x7f000001);
    if (CONCAT22(local_10.sa_data._4_2_,local_10.sa_data._2_2_) == uVar4) {
      local_10.sa_data[2] = '\0';
      local_10.sa_data[3] = '\0';
      local_10.sa_data[4] = '\0';
      local_10.sa_data[5] = '\0';
    }
    iVar5 = bind(s,&local_10,0x10);
    if (iVar5 == 0) goto LAB_00477ee6;
  }
  if (iVar5 != 0) {
    return 2;
  }
LAB_00477ee6:
  if (param_3 == 0) {
    local_14 = 0x10;
    iVar6 = getsockname(s,&local_10,&local_14);
    if (iVar6 != 0) {
      return 2;
    }
    uVar1 = ntohs(local_10.sa_data._0_2_);
    param_3 = (uint)uVar1;
  }
  FUN_004770d0(param_3,s,s,param_5,param_6,param_7,param_8,param_9,param_10);
  uVar7 = FUN_00477da0(s,s_master_bf1942_org_00957c30);
  return uVar7;
}


