// Original: ServerListReadList
// Cleaned: ServerListReadList
// Address: 0x08117E90


undefined4 ServerListReadList(uint *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint extraout_EDX;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  __fd_mask *p_Var11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  char *local_a8;
  timeval local_a4;
  byte local_9c [140];
  
  local_a4.tv_sec = 0;
  local_a4.tv_usec = 0;
  p_Var11 = (__fd_mask *)local_9c;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *p_Var11 = 0;
    p_Var11 = p_Var11 + 1;
  }
  uVar3 = param_1[0x22];
  local_9c[((int)(uVar3 & 0x1f) >> 3) + (uVar3 >> 5) * 4] =
       local_9c[((int)(uVar3 & 0x1f) >> 3) + (uVar3 >> 5) * 4] | '\x01' << (uVar3 & 7);
  iVar4 = select(0x400,(fd_set *)local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  if (iVar4 < 1) {
    return 0;
  }
  sVar2 = recv(param_1[0x22],&data_3 + (int)oldlen_4,0x7ff - (int)oldlen_4,0);
  if (sVar2 + 1U < 2) {
    close(param_1[0x22]);
    param_1[0x22] = 0xffffffff;
    oldlen_4 = (undefined1 *)0x0;
    ServerListHalt(param_1);
    ServerListModeChange(param_1,3);
    return 3;
  }
  if (param_1[0x157] != 0xffffffff) {
    crypt_docrypt(param_1 + 0x27,&data_3 + (int)oldlen_4,sVar2,p_Var11);
  }
  oldlen_4 = (undefined1 *)((int)oldlen_4 + sVar2);
  local_a8 = (char *)&data_3;
  if (param_1[0x157] == 0xffffffff) {
    uVar3 = 0xffffffff;
    if ((int)((int)(char)data_3 ^ 0xecU) < (int)oldlen_4) {
      data_3 = data_3 ^ 0xec;
      puVar5 = param_1 + 0xb;
      puVar8 = puVar5;
      do {
        puVar7 = puVar8;
        puVar8 = puVar7 + 1;
        uVar3 = *puVar7 + 0xfefefeff & (*puVar7 ^ 0xffffffff);
        uVar6 = uVar3 & 0x80808080;
      } while (uVar6 == 0);
      if ((uVar3 & 0x8080) == 0) {
        uVar6 = uVar6 >> 0x10;
        puVar8 = (uint *)((int)puVar7 + 6);
      }
      iVar4 = 0;
      iVar9 = (int)puVar8 + ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)puVar5);
      if (0 < iVar9) {
        do {
          (&DAT_08721581)[iVar4] = *(byte *)((int)param_1 + iVar4 + 0x2c) ^ (&DAT_08721581)[iVar4];
          iVar4 = iVar4 + 1;
          puVar5 = param_1;
        } while (iVar4 < iVar9);
      }
      init_crypt_key(&DAT_08721581,(int)(char)data_3,param_1 + 0x27,puVar5);
      local_a8 = &DAT_08721581 + (char)data_3;
      crypt_docrypt(param_1 + 0x27,local_a8,&data_3 + ((int)oldlen_4 - (int)local_a8));
      uVar3 = param_1[0x157];
    }
    if (uVar3 == 0xffffffff) goto LAB_08118036;
  }
  bVar13 = local_a8 + -0x8721580 == (char *)((int)oldlen_4 + -6);
  if ((int)(local_a8 + -0x8721580) <= (int)oldlen_4 + -6) {
    do {
      iVar4 = 7;
      pcVar10 = local_a8;
      pcVar12 = "\\final\\";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar13 = *pcVar10 == *pcVar12;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if ((bVar13) || (param_1[0x1d] != 0)) {
        close(param_1[0x22]);
        param_1[0x22] = 0xffffffff;
        uVar3 = param_1[0x24] - 6;
        oldlen_4 = (undefined1 *)0x0;
        if (uVar3 < 2) {
          uVar14 = 0;
          uVar3 = extraout_EDX;
        }
        else {
          uVar14 = 3;
        }
        ServerListModeChange(param_1,uVar14,uVar3,uVar3);
        return 0;
      }
      if ((int)oldlen_4 < 6) break;
      if (param_1[0x24] - 6 < 2) {
        iVar4 = ServerListParseInfoList
                          (param_1,local_a8,&data_3 + ((int)oldlen_4 - (int)local_a8),
                           param_1[0x24] - 6);
        if (iVar4 < 0) {
          param_1[0x1d] = 1;
        }
        else {
          if (iVar4 == 0) break;
          local_a8 = local_a8 + iVar4;
        }
      }
      else {
        uVar14 = *(undefined4 *)local_a8;
        uVar1 = *(ushort *)(local_a8 + 4);
        local_a8 = local_a8 + 6;
        iVar4 = ServerListFindServerMax(param_1,uVar14,uVar1 >> 8 | uVar1 << 8,param_1[0x26]);
        if (iVar4 == -1) {
          ServerListAddServer(param_1,uVar14,uVar1 >> 8 | uVar1 << 8,param_1[0x24]);
        }
      }
      bVar13 = local_a8 + -0x8721580 == (char *)((int)oldlen_4 + -6);
    } while ((int)(local_a8 + -0x8721580) <= (int)oldlen_4 + -6);
  }
LAB_08118036:
  oldlen_4 = &data_3 + ((int)oldlen_4 - (int)local_a8);
  memmove(&data_3,local_a8,(size_t)oldlen_4);
  return 0;
}

