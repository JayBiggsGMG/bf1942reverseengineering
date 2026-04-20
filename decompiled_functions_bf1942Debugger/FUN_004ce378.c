/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce378
 * Entry: 004ce378
 * Naming: address-based
 */


undefined4 FUN_004ce378(void)

{
  u_short uVar1;
  SOCKET *pSVar2;
  char *pcVar3;
  DWORD DVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  char local_70c [1500];
  fd_set local_130;
  sockaddr local_2c;
  timeval local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar8 = 0;
  local_10 = 0;
  local_1c.tv_sec = 0;
  local_1c.tv_usec = 0;
  local_14 = 0x10;
  local_130.fd_count = 0;
  if (0 < (int)unaff_ESI[0x1b]) {
    pSVar2 = (SOCKET *)unaff_ESI[2];
    iVar7 = unaff_ESI[0x1b];
    do {
      if ((pSVar2[1] != 0) && (local_10 = local_10 + 1, local_130.fd_count < 0x40)) {
        local_130.fd_array[local_130.fd_count] = *pSVar2;
        local_130.fd_count = local_130.fd_count + 1;
      }
      pSVar2 = pSVar2 + 7;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if ((((0 < local_10) &&
         (iVar7 = select(0x40,&local_130,(fd_set *)0x0,(fd_set *)0x0,&local_1c), iVar7 != -1)) &&
        (iVar7 != 0)) && (local_c = 0, 0 < (int)unaff_ESI[0x1b])) {
      do {
        if ((((SOCKET *)(unaff_ESI[2] + iVar8))[1] != 0) &&
           (iVar7 = __WSAFDIsSet(*(SOCKET *)(unaff_ESI[2] + iVar8),&local_130), iVar7 != 0)) {
          local_14 = 0x10;
          iVar7 = recvfrom(*(SOCKET *)(iVar8 + unaff_ESI[2]),local_70c,0x5db,0,&local_2c,&local_14);
          if (iVar7 == -1) {
            WSAGetLastError();
            *(undefined4 *)(iVar8 + 4 + unaff_ESI[2]) = 0;
          }
          else if ((local_2c.sa_data._2_4_ == *(int *)(unaff_ESI[2] + iVar8 + 0x10)) &&
                  (local_2c.sa_data._0_2_ == *(short *)(unaff_ESI[2] + iVar8 + 0xe))) {
            local_70c[iVar7] = '\0';
            pcVar3 = strstr(local_70c,"\\final\\");
            local_8 = *(int *)(iVar8 + 4 + unaff_ESI[2]);
            if (*(short *)(local_8 + 6) == 9999) {
              DVar4 = GetTickCount();
              *(short *)(local_8 + 6) = (short)DVar4 - *(short *)(iVar8 + 8 + unaff_ESI[2]);
            }
            FUN_004c1ad4();
            if (pcVar3 != (char *)0x0) {
              iVar7 = FUN_004d0bc7();
              (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],local_8,(unaff_ESI[0x1c] * 100) / iVar7);
              *(undefined4 *)(iVar8 + 4 + unaff_ESI[2]) = 0;
            }
          }
        }
        local_c = local_c + 1;
        iVar8 = iVar8 + 0x1c;
      } while (local_c < (int)unaff_ESI[0x1b]);
    }
  }
  local_c = 0;
  if (0 < (int)unaff_ESI[0x1b]) {
    local_8 = 0;
    do {
      if (*(int *)(local_8 + 4 + unaff_ESI[2]) != 0) {
        iVar8 = local_8 + unaff_ESI[2];
        DVar4 = GetTickCount();
        if (3000 < DVar4 - *(int *)(iVar8 + 8)) {
          *(undefined4 *)(iVar8 + 4) = 0;
        }
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x1c;
    } while (local_c < (int)unaff_ESI[0x1b]);
  }
  if ((unaff_ESI[0x1d] == 0) &&
     ((iVar8 = FUN_004d0bc7(), (int)unaff_ESI[0x1c] < iVar8 || (local_10 != 0)))) {
    local_c = 0;
    if (0 < (int)unaff_ESI[0x1b]) {
      iVar8 = 0;
      do {
        local_8 = unaff_ESI[0x1c];
        iVar7 = FUN_004d0bc7();
        if (iVar7 <= local_8) {
          return 0;
        }
        if (*(int *)(iVar8 + 4 + unaff_ESI[2]) == 0) {
          piVar5 = (int *)FUN_004d0bca();
          iVar7 = *piVar5;
          unaff_ESI[0x1c] = unaff_ESI[0x1c] + 1;
          *(int *)(iVar8 + 4 + unaff_ESI[2]) = iVar7;
          *(undefined2 *)(iVar8 + 0xc + unaff_ESI[2]) = 2;
          pcVar3 = (char *)FUN_004c1b66();
          uVar6 = inet_addr(pcVar3);
          *(ulong *)(iVar8 + 0x10 + unaff_ESI[2]) = uVar6;
          uVar1 = FUN_004c1b71();
          uVar1 = htons(uVar1);
          *(u_short *)(iVar8 + 0xe + unaff_ESI[2]) = uVar1;
          iVar7 = *(int *)(iVar7 + 8);
          sendto(*(SOCKET *)(iVar8 + unaff_ESI[2]),(&PTR_s__basic__00bfc418)[iVar7],
                 *(int *)(&DAT_00b333e4 + iVar7 * 4),0,
                 (sockaddr *)((SOCKET *)(iVar8 + unaff_ESI[2]) + 3),0x10);
          DVar4 = GetTickCount();
          *(DWORD *)(iVar8 + 8 + unaff_ESI[2]) = DVar4;
        }
        local_c = local_c + 1;
        iVar8 = iVar8 + 0x1c;
      } while (local_c < (int)unaff_ESI[0x1b]);
    }
  }
  else {
    local_8 = 0;
    if (0 < (int)unaff_ESI[0x1b]) {
      iVar8 = 0;
      do {
        closesocket(*(SOCKET *)(iVar8 + unaff_ESI[2]));
        local_8 = local_8 + 1;
        iVar8 = iVar8 + 0x1c;
      } while (local_8 < (int)unaff_ESI[0x1b]);
    }
    *unaff_ESI = 0;
    (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
  }
  return 0;
}


