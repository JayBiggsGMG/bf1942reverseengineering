// Function: FUN_0047fc40
// Address: 0047fc40


undefined4 FUN_0047fc40(void)

{
  u_short uVar1;
  uint uVar2;
  char *pcVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  SOCKET *pSVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_ESI;
  int iVar11;
  int local_704;
  int local_700;
  int local_6fc;
  timeval local_6f8;
  sockaddr local_6f0;
  fd_set local_6e0;
  char local_5dc [1500];
  
  iVar10 = 0;
  iVar11 = 0;
  uVar2 = 0;
  local_6fc = 0;
  local_6f8.tv_sec = 0;
  local_6f8.tv_usec = 0;
  local_700 = 0x10;
  local_6e0.fd_count = 0;
  if (0 < (int)unaff_ESI[0x1b]) {
    pSVar8 = (SOCKET *)unaff_ESI[2];
    iVar9 = unaff_ESI[0x1b];
    do {
      if ((pSVar8[1] != 0) && (iVar11 = iVar11 + 1, uVar2 < 0x40)) {
        local_6e0.fd_array[uVar2] = *pSVar8;
        uVar2 = local_6e0.fd_count + 1;
        local_6e0.fd_count = uVar2;
      }
      pSVar8 = pSVar8 + 7;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    local_6fc = iVar11;
    if ((((0 < iVar11) &&
         (iVar11 = select(0x40,&local_6e0,(fd_set *)0x0,(fd_set *)0x0,&local_6f8), iVar11 != -1)) &&
        (iVar11 != 0)) && (local_704 = 0, 0 < (int)unaff_ESI[0x1b])) {
      do {
        if ((*(int *)(unaff_ESI[2] + 4 + iVar10) != 0) &&
           (iVar11 = __WSAFDIsSet(*(SOCKET *)(unaff_ESI[2] + iVar10),&local_6e0), iVar11 != 0)) {
          local_700 = 0x10;
          iVar11 = recvfrom(*(SOCKET *)(unaff_ESI[2] + iVar10),local_5dc,0x5db,0,&local_6f0,
                            &local_700);
          if (iVar11 == -1) {
            WSAGetLastError();
            *(undefined4 *)(unaff_ESI[2] + 4 + iVar10) = 0;
          }
          else if ((local_6f0.sa_data._2_4_ == *(int *)(unaff_ESI[2] + 0x10 + iVar10)) &&
                  (local_6f0.sa_data._0_2_ == *(short *)(unaff_ESI[2] + iVar10 + 0xe))) {
            local_5dc[iVar11] = '\0';
            pcVar3 = strstr(local_5dc,"\\final\\");
            iVar11 = *(int *)(unaff_ESI[2] + 4 + iVar10);
            if (*(short *)(iVar11 + 6) == 9999) {
              DVar4 = GetTickCount();
              *(short *)(iVar11 + 6) = (short)DVar4 - *(short *)(unaff_ESI[2] + 8 + iVar10);
            }
            FUN_00474b40();
            if (pcVar3 != (char *)0x0) {
              iVar9 = FUN_00474ca0();
              (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],iVar11,(unaff_ESI[0x1c] * 100) / iVar9);
              *(undefined4 *)(unaff_ESI[2] + 4 + iVar10) = 0;
            }
          }
        }
        local_704 = local_704 + 1;
        iVar10 = iVar10 + 0x1c;
      } while (local_704 < (int)unaff_ESI[0x1b]);
    }
  }
  iVar10 = 0;
  if (0 < (int)unaff_ESI[0x1b]) {
    iVar11 = 0;
    do {
      if (*(int *)(iVar11 + 4 + unaff_ESI[2]) != 0) {
        iVar9 = iVar11 + unaff_ESI[2];
        DVar4 = GetTickCount();
        if (3000 < DVar4 - *(int *)(iVar9 + 8)) {
          *(undefined4 *)(iVar9 + 4) = 0;
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < (int)unaff_ESI[0x1b]);
  }
  if ((unaff_ESI[0x1d] == 0) &&
     ((iVar10 = FUN_00474ca0(), (int)unaff_ESI[0x1c] < iVar10 || (local_6fc != 0)))) {
    iVar10 = 0;
    if ((int)unaff_ESI[0x1b] < 1) {
      return 0;
    }
    iVar11 = 0;
    do {
      iVar9 = unaff_ESI[0x1c];
      iVar5 = FUN_00474ca0();
      if (iVar5 <= iVar9) {
        return 0;
      }
      if (*(int *)(iVar11 + 4 + unaff_ESI[2]) == 0) {
        piVar6 = (int *)FUN_00480990();
        iVar9 = *piVar6;
        unaff_ESI[0x1c] = unaff_ESI[0x1c] + 1;
        *(int *)(iVar11 + 4 + unaff_ESI[2]) = iVar9;
        *(undefined2 *)(iVar11 + 0xc + unaff_ESI[2]) = 2;
        pcVar3 = (char *)FUN_00474c90();
        uVar7 = inet_addr(pcVar3);
        *(ulong *)(iVar11 + 0x10 + unaff_ESI[2]) = uVar7;
        uVar1 = FUN_00474cb0();
        uVar1 = htons(uVar1);
        *(u_short *)(iVar11 + 0xe + unaff_ESI[2]) = uVar1;
        iVar9 = *(int *)(iVar9 + 8);
        sendto(*(SOCKET *)(unaff_ESI[2] + iVar11),(&PTR_s__basic__00957e38)[iVar9],
               *(int *)(&DAT_008d7b4c + iVar9 * 4),0,
               (sockaddr *)((SOCKET *)(unaff_ESI[2] + iVar11) + 3),0x10);
        DVar4 = GetTickCount();
        *(DWORD *)(iVar11 + 8 + unaff_ESI[2]) = DVar4;
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < (int)unaff_ESI[0x1b]);
    return 0;
  }
  iVar10 = 0;
  if (0 < (int)unaff_ESI[0x1b]) {
    iVar11 = 0;
    do {
      closesocket(*(SOCKET *)(unaff_ESI[2] + iVar11));
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < (int)unaff_ESI[0x1b]);
  }
  *unaff_ESI = 0;
  (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
  return 0;
}


