// Function: FUN_00804590
// Address: 00804590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00804590(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  DWORD DVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  SOCKET s;
  bool bVar13;
  bool bVar14;
  char acStackY_304 [292];
  undefined4 uStackY_1e0;
  int local_1b4;
  int local_1b0;
  timeval local_1ac;
  sockaddr local_1a4;
  char local_185 [5];
  undefined4 local_180;
  fd_set local_104;
  
  local_1b0 = 0x10;
  if (DAT_00a92800 == 0) {
    PTR_DAT_0095acac = s_not_initialized_0095ad2c;
    return 0;
  }
  if (DAT_00a9280c != 0) {
    local_104.fd_array[0] = DAT_0095ac9c;
    local_1ac.tv_sec = 0;
    local_1ac.tv_usec = 0;
    local_104.fd_count = 1;
    iVar2 = select(DAT_0095ac9c + 1,&local_104,(fd_set *)0x0,(fd_set *)0x0,&local_1ac);
    if (iVar2 < 1) {
      return 1;
    }
  }
  uStackY_1e0 = 0x80462a;
  pcVar3 = (char *)recvfrom(DAT_0095ac9c,&DAT_00a8ffc8,0x1000,0,&local_1a4,&local_1b0);
  iVar2 = DAT_00a927f8;
  do {
    DAT_00a927f8 = iVar2;
    if ((int)pcVar3 < 1) {
      if (((DAT_00a91fc8 != 0) && (DAT_00a92800 != 0)) && (DAT_0095ac9c != 0xffffffff)) {
        local_1ac.tv_sec = DAT_0095ac9c;
        DVar5 = GetTickCount();
        if (DAT_00a92808 == 0) {
          DAT_00a92808 = DVar5;
        }
        if (-1 < (int)(DVar5 - DAT_00a92808)) {
          bVar13 = iVar2 < 0;
          builtin_strncpy(local_185 + 1,"\\hb\\",4);
          pcVar3 = (char *)&local_180;
          pcVar10 = local_185 + 1;
          if (bVar13) {
            iVar2 = -iVar2;
          }
          for (; 9 < iVar2; iVar2 = iVar2 / 10) {
            pcVar10 = pcVar10 + -1;
            *pcVar10 = (char)(iVar2 % 10) + '0';
          }
          pcVar11 = pcVar10 + -1;
          *pcVar11 = (char)iVar2 + '0';
          if (bVar13) {
            pcVar11 = pcVar10 + -2;
            *pcVar11 = '-';
          }
          if (pcVar11 != local_185 + 1) {
            pcVar3 = local_185 + (1 - (int)pcVar11);
            pcVar10 = (char *)&local_180;
            for (uVar7 = (uint)pcVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar7 = (uint)pcVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar10 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar10 = pcVar10 + 1;
            }
            pcVar3 = (char *)((int)&local_180 + (int)pcVar3);
          }
          pcVar3[(int)&local_180 - (int)&local_180] = '\\';
          iVar2 = -(int)&local_180;
          pcVar10 = pcVar3 + (int)&local_180 + iVar2 + 1;
          pcVar11 = pcVar10;
          if (DAT_0095aca4 != '\0') {
            cVar6 = DAT_0095aca4;
            do {
              *pcVar11 = cVar6;
              cVar6 = pcVar11[(int)&DAT_0095aca5 - (int)pcVar10];
              pcVar11 = pcVar11 + 1;
            } while (cVar6 != '\0');
          }
          s = DAT_0095ac9c;
          if (DAT_0095ac9c == 0xffffffff) {
            s = local_1ac.tv_sec;
          }
          DAT_00a92808 = DVar5 + DAT_0095aca0;
          if (DAT_0095aca0 < 1800000) {
            DAT_0095aca0 = DAT_0095aca0 << 1;
          }
          if ((DAT_00a92804 != 0) && (DAT_0095aca0 == 120000)) {
            DAT_00a92808 = DVar5 + 86400000;
          }
          if (DAT_00a927ec != -1) {
            uStackY_1e0 = 0x804ab0;
            sendto(s,local_185 + 1,(int)(pcVar11 + (int)(pcVar3 + ((iVar2 + 5) - (int)pcVar10))),0,
                   (sockaddr *)&DAT_00a927e8,0x10);
          }
          uStackY_1e0 = 0x804ac5;
          sendto(s,local_185 + 1,(int)(pcVar11 + (int)(pcVar3 + ((iVar2 + 5) - (int)pcVar10))),0,
                 (sockaddr *)&DAT_00a927d8,0x10);
        }
      }
      return 1;
    }
    if ((DAT_00a8ffc8 == 'p') && ((int)pcVar3 < 0x14)) {
      DAT_00a8ffc8 = 'P';
LAB_008048f8:
      uStackY_1e0 = 0x8048fd;
      sendto(DAT_0095ac9c,&DAT_00a8ffc8,(int)pcVar3,0,&local_1a4,local_1b0);
    }
    else if (DAT_00a8ffc8 == 's') {
      DAT_00a8ffc8 = 'E';
      _DAT_00a8ffc9 = 0x314559;
      local_1ac.tv_sec = (long)&DAT_00a8ffcd;
      cVar6 = DAT_0095aca4;
      while (cVar6 != '\0') {
        *(char *)local_1ac.tv_sec = cVar6;
        pcVar3 = (char *)(local_1ac.tv_sec + -0x135328);
        local_1ac.tv_sec = local_1ac.tv_sec + 1;
        cVar6 = *pcVar3;
      }
      DAT_00a91fd0 = (char *)(local_1ac.tv_sec + 1);
      _DAT_00a8ffc9 = CONCAT13((char)local_1ac.tv_sec + '4',(undefined3)_DAT_00a8ffc9);
      pcVar3 = local_185 + 1;
      iVar2 = DAT_00a91fcc;
      if (DAT_00a91fcc < 0) {
        iVar2 = -DAT_00a91fcc;
      }
      for (; 9 < iVar2; iVar2 = iVar2 / 10) {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = (char)(iVar2 % 10) + '0';
      }
      pcVar10 = pcVar3 + -1;
      *pcVar10 = (char)iVar2 + '0';
      if (DAT_00a91fcc < 0) {
        pcVar10 = pcVar3 + -2;
        *pcVar10 = '-';
      }
      if (pcVar10 != local_185 + 1) {
        pcVar11 = local_185 + (1 - (int)pcVar10);
        pcVar3 = DAT_00a91fd0;
        for (uVar7 = (uint)pcVar11 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar3 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar3 = pcVar3 + 4;
        }
        for (uVar7 = (uint)pcVar11 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar3 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar3 = pcVar3 + 1;
        }
        DAT_00a91fd0 = DAT_00a91fd0 + (int)pcVar11;
      }
      *(char *)local_1ac.tv_sec = (char)DAT_00a91fd0 - (char)local_1ac.tv_sec;
      DAT_00a927fc = &DAT_00a917c8;
      FUN_00479c90();
      FUN_0047a210();
      *DAT_00a91fd0 = '\x01';
      DAT_00a91fd0 = DAT_00a91fd0 + 1;
      FUN_00479ed0();
      pcVar3 = DAT_00a91fd0 + -0xa8ffc8;
      if ((int)pcVar3 < 0x554) goto LAB_008048f8;
      DAT_00a8ffc0 = DAT_00a8ffc0 + 0xb + local_1a4.sa_data._2_4_ + DAT_00a92808;
      pcVar10 = &DAT_00a8ffc8;
      if (4 < (int)pcVar3) {
        do {
          pcVar11 = pcVar3;
          if (0x54f < (int)pcVar3) {
            pcVar11 = (char *)0x550;
          }
          uVar1 = *(undefined4 *)(pcVar11 + (int)pcVar10);
          *(int *)(pcVar11 + (int)pcVar10) = DAT_00a8ffc0;
          uStackY_1e0 = 0x8047ff;
          sendto(DAT_0095ac9c,pcVar10,(int)(pcVar11 + 4),0,&local_1a4,local_1b0);
          *(undefined4 *)(pcVar11 + (int)pcVar10) = uVar1;
          pcVar8 = pcVar3 + -0x54c;
          pcVar10[0x54f] = pcVar10[3] + '\x01';
          bVar14 = SBORROW4((int)pcVar8,4);
          pcVar11 = pcVar3 + -0x550;
          bVar13 = pcVar8 != (char *)0x4;
          pcVar10[0x54c] = 'E';
          pcVar10[0x54d] = 'Y';
          pcVar10[0x54e] = 'E';
          if (!bVar13) {
            pcVar8 = (char *)0x5;
            pcVar10[0x550] = '\0';
            pcVar11 = (char *)0x1;
          }
          pcVar3 = pcVar8;
          pcVar10 = pcVar10 + 0x54c;
        } while ((bVar13 && bVar14) == (int)pcVar11 < 0);
      }
    }
    else if ((DAT_00a8ffc8 == 'v') && (pcVar3 == (char *)0x9)) {
      iVar2 = 3;
      bVar13 = true;
      pcVar3 = local_1a4.sa_data + 2;
      pcVar10 = &DAT_00a927dc;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *pcVar3 == *pcVar10;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar13);
      if (bVar13) {
        pbVar12 = &DAT_00a8ffc9;
        local_1b4 = 8;
        uVar7 = DAT_00947ca8;
        uVar9 = DAT_00947cb0;
        do {
          iVar2 = uVar9 * 0x1000000;
          uVar4 = uVar7 & 0xff ^ (uint)*pbVar12;
          uVar9 = uVar9 >> 8 ^ (&DAT_00a91fdc)[uVar4 * 2] ^ uVar7 * 0x1000000 + DAT_00947cac;
          pbVar12 = pbVar12 + 1;
          uVar7 = uVar7 >> 8 ^ *(uint *)(&DAT_00a91fd8 + uVar4 * 8) ^ iVar2 + DAT_00947ca4;
          local_1b4 = local_1b4 + -1;
        } while (local_1b4 != 0);
        _DAT_00a8ffc9 = uVar9 + uVar7;
        DAT_00a8ffc8 = 'V';
        pcVar3 = (char *)0x5;
        goto LAB_008048f8;
      }
    }
    uStackY_1e0 = 0x80491f;
    pcVar3 = (char *)recvfrom(DAT_0095ac9c,&DAT_00a8ffc8,0x1000,0,&local_1a4,&local_1b0);
    iVar2 = DAT_00a927f8;
  } while( true );
}


