// Original: ServerListQueryLoop
// Cleaned: ServerListQueryLoop
// Address: 0x08118270


undefined4 ServerListQueryLoop(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  char *pcVar6;
  in_addr_t iVar7;
  undefined4 uVar8;
  ssize_t sVar9;
  int iVar10;
  int iVar11;
  int unaff_EBX;
  int iVar12;
  __fd_mask *p_Var13;
  int iVar14;
  int local_69c;
  socklen_t local_698;
  timeval local_694;
  sockaddr local_68c;
  char local_67c [1504];
  fd_set local_9c;
  
  local_698 = 0x10;
  local_69c = 0;
  local_694.tv_sec = 0;
  local_694.tv_usec = 0;
  iVar11 = 0x20;
  p_Var13 = local_9c.fds_bits;
  for (; iVar11 != 0; iVar11 = iVar11 + -1) {
    *p_Var13 = 0;
    p_Var13 = p_Var13 + 1;
  }
  iVar12 = 0;
  iVar11 = *(int *)(param_1 + 0x6c);
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      unaff_EBX = *(int *)(param_1 + 8);
      if (*(int *)(unaff_EBX + 4 + iVar14) != 0) {
        local_69c = local_69c + 1;
        uVar1 = *(uint *)(unaff_EBX + iVar14);
        pbVar2 = (byte *)((int)local_9c.fds_bits + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4);
        *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
        iVar11 = *(int *)(param_1 + 0x6c);
      }
      iVar12 = iVar12 + 1;
      iVar14 = iVar14 + 0x1c;
    } while (iVar12 < iVar11);
    if (0 < local_69c) {
      iVar11 = select(0x400,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_694);
      if (iVar11 + 1U < 2) {
        iVar11 = *(int *)(param_1 + 0x6c);
      }
      else {
        iVar12 = 0;
        iVar11 = *(int *)(param_1 + 0x6c);
        if (iVar11 < 1) goto LAB_081183a4;
        iVar14 = 0;
        do {
          unaff_EBX = *(int *)(param_1 + 8);
          if ((*(int *)(unaff_EBX + 4 + iVar14) != 0) &&
             (uVar1 = *(uint *)(unaff_EBX + iVar14),
             (*(byte *)((int)local_9c.fds_bits + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4) >>
              (uVar1 & 7) & 1) != 0)) {
            local_698 = 0x10;
            sVar9 = recvfrom(*(int *)(unaff_EBX + iVar14),local_67c,0x5db,0,&local_68c,&local_698);
            if (sVar9 == -1) {
              unaff_EBX = *(int *)(param_1 + 8);
              *(undefined4 *)(unaff_EBX + 4 + iVar14) = 0;
LAB_08118580:
              iVar11 = *(int *)(param_1 + 0x6c);
            }
            else {
              unaff_EBX = *(int *)(param_1 + 8);
              if (local_68c.sa_data._2_4_ == *(int *)(unaff_EBX + 0x10 + iVar14)) {
                if (local_68c.sa_data._0_2_ != *(short *)(unaff_EBX + 0xe + iVar14))
                goto LAB_08118580;
                local_67c[sVar9] = '\0';
                pcVar6 = strstr(local_67c,"\\final\\");
                unaff_EBX = *(int *)(unaff_EBX + 4 + iVar14);
                uVar3 = (ushort)(pcVar6 != (char *)0x0);
                if (*(short *)(unaff_EBX + 6) == 9999) {
                  sVar4 = current_time();
                  uVar3 = sVar4 - *(short *)(*(int *)(param_1 + 8) + 8 + iVar14);
                  *(ushort *)(unaff_EBX + 6) = uVar3;
                }
                ServerParseKeyVals(unaff_EBX,local_67c,uVar3,uVar3);
                if ((pcVar6 != (char *)0x0) != 0) {
                  iVar11 = *(int *)(param_1 + 0x70);
                  iVar10 = ArrayLength(*(undefined4 *)(param_1 + 4));
                  (**(code **)(param_1 + 0x78))
                            (param_1,2,*(undefined4 *)(param_1 + 0x7c),unaff_EBX,
                             (iVar11 * 100) / iVar10);
                  unaff_EBX = *(int *)(param_1 + 8);
                  *(undefined4 *)(unaff_EBX + 4 + iVar14) = 0;
                }
              }
              iVar11 = *(int *)(param_1 + 0x6c);
            }
          }
          iVar12 = iVar12 + 1;
          iVar14 = iVar14 + 0x1c;
        } while (iVar12 < iVar11);
      }
    }
    if (0 < iVar11) {
      iVar14 = 0;
      unaff_EBX = *(int *)(param_1 + 8);
      iVar12 = 0;
      do {
        if (*(int *)(unaff_EBX + 4 + iVar14) != 0) {
          iVar11 = current_time();
          unaff_EBX = *(int *)(param_1 + 8);
          if ((uint)(iVar11 - *(int *)(unaff_EBX + 8 + iVar14)) < 0xbb9) {
            iVar11 = *(int *)(param_1 + 0x6c);
          }
          else {
            iVar11 = *(int *)(param_1 + 0x6c);
            *(undefined4 *)(unaff_EBX + 4 + iVar14) = 0;
          }
        }
        iVar12 = iVar12 + 1;
        iVar14 = iVar14 + 0x1c;
      } while (iVar12 < iVar11);
    }
  }
LAB_081183a4:
  if ((*(int *)(param_1 + 0x74) == 0) &&
     ((iVar11 = ArrayLength(*(undefined4 *)(param_1 + 4)), *(int *)(param_1 + 0x70) < iVar11 ||
      (unaff_EBX = local_69c, local_69c != 0)))) {
    iVar12 = 0;
    for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x6c); iVar11 = iVar11 + 1) {
      iVar14 = ArrayLength(*(undefined4 *)(param_1 + 4));
      if (iVar14 <= *(int *)(param_1 + 0x70)) {
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 8) + 4 + iVar12) == 0) {
        piVar5 = (int *)ArrayNth(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x70),unaff_EBX,
                                 unaff_EBX);
        iVar14 = *piVar5;
        iVar10 = *(int *)(param_1 + 8);
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
        *(undefined2 *)(iVar10 + 0xc + iVar12) = 2;
        *(int *)(iVar10 + 4 + iVar12) = iVar14;
        pcVar6 = (char *)ServerGetAddress(iVar14);
        iVar7 = inet_addr(pcVar6);
        *(in_addr_t *)(iVar10 + 0x10 + iVar12) = iVar7;
        iVar10 = *(int *)(param_1 + 8);
        uVar3 = ServerGetQueryPort(iVar14);
        *(ushort *)(iVar10 + 0xe + iVar12) = uVar3 >> 8 | uVar3 << 8;
        piVar5 = (int *)(*(int *)(param_1 + 8) + iVar12);
        sendto(*piVar5,*(void **)(querystrings + *(int *)(iVar14 + 8) * 4),
               *(size_t *)(querylengths + *(int *)(iVar14 + 8) * 4),0,(sockaddr *)(piVar5 + 3),0x10)
        ;
        unaff_EBX = *(int *)(param_1 + 8);
        uVar8 = current_time();
        *(undefined4 *)(unaff_EBX + 8 + iVar12) = uVar8;
      }
      iVar12 = iVar12 + 0x1c;
    }
  }
  else {
    FreeUpdateList(param_1);
    ServerListModeChange(param_1,0);
  }
  return 0;
}

