/*
 * Program: BF1942_r.exe
 * Function: FUN_00921150
 * Entry: 00921150
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00921150(int param_1,int param_2,char *param_3)

{
  undefined1 uVar1;
  u_short uVar2;
  ulong uVar3;
  int *piVar4;
  hostent *phVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  bool bVar10;
  int local_20;
  int local_1c;
  int local_18;
  u_long local_14;
  sockaddr local_10;
  
  local_14 = 1;
  local_20 = 0x40;
  local_1c = 8;
  local_18 = 8;
  if (DAT_00d3daa8 != 0) {
    closesocket(DAT_00bff880);
  }
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  DAT_00d3daa8 = 0;
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  local_10.sa_family = 2;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  if ((param_3 != (char *)0x0) && (uVar3 = inet_addr(param_3), uVar3 != 0xffffffff)) {
    local_10.sa_data._2_4_ = uVar3;
  }
  DAT_00d3d274 = param_1;
  param_1 = param_1 + 0x7b;
  DAT_00d3daa0 = param_1;
  uVar2 = htons((u_short)param_1);
  local_10.sa_data._0_2_ = uVar2;
  DAT_00d3daa8 = 0;
  iVar6 = 0;
  piVar4 = (int *)&DAT_00d3d280;
  do {
    piVar4[1] = iVar6;
    *piVar4 = iVar6;
    piVar4 = piVar4 + 2;
    iVar6 = iVar6 + 0x1010101;
  } while ((int)piVar4 < 0xd3da80);
  param_3 = (char *)0x0;
  puVar9 = &DAT_00d3d280;
  iVar6 = 0x100;
  do {
    iVar8 = 0;
    do {
      DAT_00bff894 = DAT_00bff894 * 0x343fd + 0x269ec3;
      uVar1 = puVar9[iVar8];
      iVar7 = (int)((longlong)(ulonglong)(DAT_00bff894 >> 0x10 & 0x7fff) % (longlong)iVar6) +
              (int)param_3;
      puVar9[iVar8] = (&DAT_00d3d280)[iVar7 * 8 + iVar8];
      (&DAT_00d3d280)[iVar7 * 8 + iVar8] = uVar1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    param_3 = (char *)((int)param_3 + 1);
    iVar6 = iVar6 + -1;
    puVar9 = puVar9 + 8;
  } while (0 < iVar6);
  DAT_00bff880 = socket(2,2,0);
  while (DAT_00bff880 == 0xffffffff) {
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      PTR_DAT_00bff890 = s_socket_failed_00bff898;
      return 0;
    }
    DAT_00bff880 = socket(2,2,0);
  }
  iVar6 = bind(DAT_00bff880,&local_10,0x10);
  while (iVar6 != 0) {
    DAT_00d3daa0 = DAT_00d3daa0 + 1;
    uVar2 = htons((u_short)DAT_00d3daa0);
    local_10.sa_data._0_2_ = uVar2;
    if ((local_20 == 0x20) && (local_10.sa_data._2_4_ != 0)) {
      local_10.sa_data[2] = '\0';
      local_10.sa_data[3] = '\0';
      local_10.sa_data[4] = '\0';
      local_10.sa_data[5] = '\0';
      DAT_00d3daa0 = param_1;
    }
    local_20 = local_20 + -1;
    if (local_20 == 0) {
      closesocket(DAT_00bff880);
      PTR_DAT_00bff890 = s_bind_failed_00bff904;
      return 0;
    }
    iVar6 = bind(DAT_00bff880,&local_10,0x10);
  }
  DAT_00d3dab4 = 0;
  iVar6 = ioctlsocket(DAT_00bff880,-0x7ffb9982,&local_14);
  while (iVar6 != 0) {
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      DAT_00d3dab4 = 1;
      break;
    }
    iVar6 = ioctlsocket(DAT_00bff880,-0x7ffb9982,&local_14);
  }
  if (param_2 != 0) {
    _DAT_00d3da84 = 0;
    _DAT_00d3da88 = 0;
    bVar10 = false;
    _DAT_00d3da8c = 0;
    _DAT_00d3da90 = 2;
    _DAT_00d3da80 = 2;
    _DAT_00d3da92 = htons(0x6cfc);
    _DAT_00d3da80 = CONCAT22(_DAT_00d3da92,_DAT_00d3da80);
    iVar6 = 0;
    do {
      if (1 < iVar6) break;
      phVar5 = gethostbyname(s_master_udpsoft_com_00bff8f0);
      if (phVar5 == (hostent *)0x0) {
        _DAT_00d3da84 = 0xffffffff;
      }
      else {
        _DAT_00d3da84 = *(ulong *)*phVar5->h_addr_list;
      }
      bVar10 = _DAT_00d3da84 != 0xffffffff;
      iVar6 = iVar6 + 1;
    } while (!bVar10);
    phVar5 = gethostbyname(s_master2_udpsoft_com_00bff8dc);
    if (phVar5 == (hostent *)0x0) {
      DAT_00d3da94 = 0xffffffff;
    }
    else {
      DAT_00d3da94 = *(undefined4 *)*phVar5->h_addr_list;
    }
    DAT_00d3daac = 0;
    if (!bVar10) {
      bVar10 = true;
      DAT_00d3daac = 1;
      _DAT_00d3da84 = inet_addr(s_194_251_249_103_00bff8cc);
    }
    DAT_00bff884 = 15000;
    if (!bVar10) {
      closesocket(DAT_00bff880);
      PTR_DAT_00bff890 = s_unable_to_resolve_master_address_00bff8a8;
      return 0;
    }
  }
  DAT_00d3d270 = param_2;
  DAT_00d3daa8 = 1;
  return 1;
}


