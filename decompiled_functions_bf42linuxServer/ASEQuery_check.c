// Original: ASEQuery_check
// Cleaned: ASEQuery::check
// Address: 0x086639C8


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ASEQuery_check(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined1 *__buf;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  __fd_mask *p_Var13;
  bool bVar14;
  byte *local_b0;
  undefined1 *local_ac;
  socklen_t local_a0;
  timeval local_9c;
  byte local_94 [14];
  char local_86 [114];
  sockaddr local_14;
  
  local_a0 = 0x10;
  if (X3022 == 0) {
    ASEQuery_error = s_not_initialized_086ba954;
    return 0;
  }
  if (X1512 != 0) {
    local_9c.tv_sec = 0;
    local_9c.tv_usec = 0;
    p_Var13 = (__fd_mask *)local_94;
    for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
      *p_Var13 = 0;
      p_Var13 = p_Var13 + 1;
    }
    pbVar2 = (byte *)((int)local_94 + ((int)(X3713 & 0x1f) >> 3) + (X3713 >> 5) * 4);
    *pbVar2 = *pbVar2 | '\x01' << (X3713 & 7);
    iVar5 = select(X3713 + 1,(fd_set *)local_94,(fd_set *)0x0,(fd_set *)0x0,&local_9c);
    if (iVar5 < 1) {
      return 1;
    }
  }
LAB_08663d96:
  while( true ) {
    pcVar3 = (char *)recvfrom(X3713,&X2914_109,0x1000,0,&local_14,&local_a0);
    if ((int)pcVar3 < 1) {
      if (X1241 != 0) {
        ASEMaster_heartbeat(X3713,X3497,&X3919);
      }
      return 1;
    }
    if ((X2914_109 == 'p') && ((int)pcVar3 < 0x14)) break;
    if (X2914_109 != 's') goto LAB_08663cd3;
    X2914_109 = 'E';
    _DAT_0876d8c1 = CONCAT13(DAT_0876d8c4,0x314559);
    pcVar6 = &DAT_0876d8c5;
    pcVar8 = &X3919;
    pcVar3 = local_86 + 2;
    cVar4 = X3919;
    while (cVar4 != '\0') {
      *pcVar6 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
      cVar4 = *pcVar8;
    }
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_0876d8c4 = (char)pcVar6 + '<';
    bVar14 = false;
    iVar5 = X1281;
    pcVar8 = pcVar3;
    if (X1281 < 0) {
      iVar5 = -X1281;
      bVar14 = true;
    }
    while (cVar4 = (char)iVar5, 9 < iVar5) {
      pcVar8 = pcVar8 + -1;
      iVar5 = iVar5 / 10;
      *pcVar8 = cVar4 + (char)iVar5 * -10 + '0';
    }
    pcVar10 = pcVar8 + -1;
    *pcVar10 = cVar4 + '0';
    X2145 = pcVar6;
    if (bVar14) {
      pcVar10 = pcVar8 + -2;
      *pcVar10 = '-';
    }
    for (; X2145 = X2145 + 1, pcVar10 != pcVar3; pcVar10 = pcVar10 + 1) {
      *X2145 = *pcVar10;
    }
    *pcVar6 = (char)X2145 - (char)pcVar6;
    X5121 = &DAT_0876f0c0;
    ASEQuery_wantstatus();
    ASEQuery_wantrules();
    *X2145 = '\x01';
    X2145 = X2145 + 1;
    ASEQuery_wantplayers();
    pcVar3 = X2145 + -0x876d8c0;
    if ((int)pcVar3 < 0x554) goto LAB_08663d88;
    local_ac = &X2914_109;
    X2151_110 = X2151_110 + 0xb + local_14.sa_data._2_4_ + X3421;
    while (__buf = local_ac, 4 < (int)pcVar3) {
      pcVar6 = pcVar3;
      if (0x550 < (int)pcVar3) {
        pcVar6 = (char *)0x550;
      }
      uVar1 = *(undefined4 *)(pcVar6 + (int)__buf);
      *(int *)(pcVar6 + (int)__buf) = X2151_110;
      sendto(X3713,__buf,(size_t)(pcVar6 + 4),0,&local_14,local_a0);
      *(undefined4 *)(pcVar6 + (int)__buf) = uVar1;
      pcVar3 = pcVar3 + -0x54c;
      __buf[0x54f] = __buf[3] + '\x01';
      local_ac = __buf + 0x54c;
      *local_ac = 0x45;
      __buf[0x54d] = 0x59;
      __buf[0x54e] = 0x45;
      if (pcVar3 == (char *)0x4) {
        __buf[0x550] = 0;
        pcVar3 = (char *)0x5;
      }
    }
  }
  X2914_109 = 'P';
  goto LAB_08663d88;
LAB_08663cd3:
  if ((X2914_109 == 'v') && (pcVar3 == (char *)0x9)) {
    iVar5 = 3;
    bVar14 = true;
    pcVar3 = local_14.sa_data + 2;
    pcVar6 = X3201 + 4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar14 = *pcVar3 == *pcVar6;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar14);
    if (bVar14) {
      local_b0 = &DAT_0876d8c1;
      uVar11 = 0xe7e380f4;
      uVar12 = 0x199a5701;
      iVar5 = 7;
      do {
        iVar7 = uVar11 * 0x1000000;
        uVar9 = (uint)(byte)((byte)uVar11 ^ *local_b0);
        local_b0 = local_b0 + 1;
        uVar11 = uVar11 >> 8 ^ (&X2241)[uVar9 * 2] ^ uVar12 * 0x1000000 + 0xce28deb2;
        uVar12 = uVar12 >> 8 ^ *(uint *)((int)&X2241 + (uVar9 << 3 | 4)) ^ iVar7 + 0x8be0a759U;
        bVar14 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar14);
      _DAT_0876d8c1 = uVar11 + uVar12;
      X2914_109 = 'V';
      pcVar3 = (char *)0x5;
LAB_08663d88:
      sendto(X3713,&X2914_109,(size_t)pcVar3,0,&local_14,local_a0);
    }
  }
  goto LAB_08663d96;
}

