// Original: ASEQuery_initialize
// Cleaned: ASEQuery::initialize
// Address: 0x08663370


undefined4 ASEQuery_initialize(int param_1,int param_2,char *param_3)

{
  undefined1 uVar1;
  in_addr_t iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  sockaddr local_14;
  
  local_18 = 1;
  local_1c = 0x40;
  local_20 = 8;
  local_24 = 8;
  if (X3022 != 0) {
    close(X3713);
  }
  X3022 = 0;
  local_14.sa_data[6] = '\0';
  local_14.sa_data[7] = '\0';
  local_14.sa_data[8] = '\0';
  local_14.sa_data[9] = '\0';
  local_14.sa_data[10] = '\0';
  local_14.sa_data[0xb] = '\0';
  local_14.sa_data[0xc] = '\0';
  local_14.sa_data[0xd] = '\0';
  local_14.sa_family = 2;
  local_14.sa_data[0] = '\0';
  local_14.sa_data[1] = '\0';
  local_14.sa_data[2] = '\0';
  local_14.sa_data[3] = '\0';
  local_14.sa_data[4] = '\0';
  local_14.sa_data[5] = '\0';
  if ((param_3 != (char *)0x0) && (iVar2 = inet_addr(param_3), iVar2 != 0xffffffff)) {
    local_14.sa_data._2_4_ = iVar2;
  }
  iVar4 = param_1 + 0x7b;
  X1281 = param_1;
  local_14.sa_data._0_2_ = (ushort)iVar4 >> 8 | (ushort)iVar4 << 8;
  X3022 = 0;
  piVar6 = &X2241;
  iVar3 = 0;
  iVar8 = 0xff;
  X3497 = iVar4;
  do {
    piVar6[1] = iVar3;
    *piVar6 = iVar3;
    piVar6 = piVar6 + 2;
    iVar3 = iVar3 + 0x1010101;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  local_30 = X1925_87;
  iVar3 = 0;
  do {
    iVar9 = 0;
    iVar8 = iVar3 + 1;
    do {
      X1925_87 = local_30 * 0x343fd + 0x269ec3;
      iVar7 = (int)((longlong)(ulonglong)(X1925_87 >> 0x10 & 0x7fff) % (longlong)(0x100 - iVar3)) +
              iVar3;
      uVar1 = *(undefined1 *)((int)&X2241 + iVar3 * 8 + iVar9);
      *(undefined1 *)((int)&X2241 + iVar3 * 8 + iVar9) =
           *(undefined1 *)((int)&X2241 + iVar7 * 8 + iVar9);
      *(undefined1 *)((int)&X2241 + iVar7 * 8 + iVar9) = uVar1;
      iVar9 = iVar9 + 1;
      local_30 = X1925_87;
    } while (iVar9 < 8);
    iVar3 = iVar8;
    iVar9 = X3713;
  } while (iVar8 < 0x100);
  while (X3713 = iVar9, X3713 = socket(2,2,0), X3713 == -1) {
    local_20 = local_20 + -1;
    iVar9 = -1;
    if (local_20 == 0) {
      ASEQuery_error = s_socket_failed_086ba8f8;
      return 0;
    }
  }
  while (iVar3 = bind(X3713,&local_14,0x10), iVar3 != 0) {
    X3497 = X3497 + 1;
    local_14.sa_data._0_2_ = (ushort)X3497 >> 8 | (ushort)X3497 << 8;
    if ((local_1c == 0x20) && (local_14.sa_data._2_4_ != 0)) {
      local_14.sa_data[2] = '\0';
      local_14.sa_data[3] = '\0';
      local_14.sa_data[4] = '\0';
      local_14.sa_data[5] = '\0';
      X3497 = iVar4;
    }
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      close(X3713);
      ASEQuery_error = s_bind_failed_086ba906;
      return 0;
    }
  }
  X1512 = 0;
  do {
    iVar4 = ioctl(X3713,0x5421,&local_18);
    if (iVar4 == 0) goto LAB_08663588;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  X1512 = 1;
LAB_08663588:
  if ((param_2 == 0) || (iVar4 = ASEMaster_init(0), iVar4 != 0)) {
    X1241 = param_2;
    X3022 = 1;
    uVar5 = 1;
  }
  else {
    close(X3713);
    ASEQuery_error = s_unable_to_resolve_master_address_086ba920;
    uVar5 = 0;
  }
  return uVar5;
}

