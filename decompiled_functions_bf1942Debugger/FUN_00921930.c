/*
 * Program: BF1942_r.exe
 * Function: FUN_00921930
 * Entry: 00921930
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00921930(void)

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
  if (DAT_00d3daa8 == 0) {
    PTR_DAT_00bff890 = s_not_initialized_00bff910;
    return 0;
  }
  if (DAT_00d3dab4 != 0) {
    local_104.fd_array[0] = DAT_00bff880;
    local_1ac.tv_sec = 0;
    local_1ac.tv_usec = 0;
    local_104.fd_count = 1;
    iVar2 = select(DAT_00bff880 + 1,&local_104,(fd_set *)0x0,(fd_set *)0x0,&local_1ac);
    if (iVar2 < 1) {
      return 1;
    }
  }
  uStackY_1e0 = 0x9219ca;
  pcVar3 = (char *)recvfrom(DAT_00bff880,&DAT_00d3b270,0x1000,0,&local_1a4,&local_1b0);
  iVar2 = DAT_00d3daa0;
  do {
    DAT_00d3daa0 = iVar2;
    if ((int)pcVar3 < 1) {
      if (((DAT_00d3d270 != 0) && (DAT_00d3daa8 != 0)) && (DAT_00bff880 != 0xffffffff)) {
        local_1ac.tv_sec = DAT_00bff880;
        DVar5 = GetTickCount();
        if (DAT_00d3dab0 == 0) {
          DAT_00d3dab0 = DVar5;
        }
        if (-1 < (int)(DVar5 - DAT_00d3dab0)) {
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
          if (DAT_00bff888 != '\0') {
            cVar6 = DAT_00bff888;
            do {
              *pcVar11 = cVar6;
              cVar6 = pcVar11[(int)&DAT_00bff889 - (int)pcVar10];
              pcVar11 = pcVar11 + 1;
            } while (cVar6 != '\0');
          }
          s = DAT_00bff880;
          if (DAT_00bff880 == 0xffffffff) {
            s = local_1ac.tv_sec;
          }
          DAT_00d3dab0 = DVar5 + DAT_00bff884;
          if (DAT_00bff884 < 1800000) {
            DAT_00bff884 = DAT_00bff884 << 1;
          }
          if ((DAT_00d3daac != 0) && (DAT_00bff884 == 120000)) {
            DAT_00d3dab0 = DVar5 + 86400000;
          }
          if (DAT_00d3da94 != -1) {
            uStackY_1e0 = 0x921e50;
            sendto(s,local_185 + 1,(int)(pcVar11 + (int)(pcVar3 + ((iVar2 + 5) - (int)pcVar10))),0,
                   (sockaddr *)&DAT_00d3da90,0x10);
          }
          uStackY_1e0 = 0x921e65;
          sendto(s,local_185 + 1,(int)(pcVar11 + (int)(pcVar3 + ((iVar2 + 5) - (int)pcVar10))),0,
                 (sockaddr *)&DAT_00d3da80,0x10);
        }
      }
      return 1;
    }
    if ((DAT_00d3b270 == 'p') && ((int)pcVar3 < 0x14)) {
      DAT_00d3b270 = 'P';
LAB_00921c98:
      uStackY_1e0 = 0x921c9d;
      sendto(DAT_00bff880,&DAT_00d3b270,(int)pcVar3,0,&local_1a4,local_1b0);
    }
    else if (DAT_00d3b270 == 's') {
      DAT_00d3b270 = 'E';
      _DAT_00d3b271 = 0x314559;
      local_1ac.tv_sec = (long)&DAT_00d3b275;
      cVar6 = DAT_00bff888;
      while (cVar6 != '\0') {
        *(char *)local_1ac.tv_sec = cVar6;
        pcVar3 = (char *)(local_1ac.tv_sec + -0x13b9ec);
        local_1ac.tv_sec = local_1ac.tv_sec + 1;
        cVar6 = *pcVar3;
      }
      DAT_00d3d278 = (char *)(local_1ac.tv_sec + 1);
      _DAT_00d3b271 = CONCAT13((char)local_1ac.tv_sec + -0x74,(undefined3)_DAT_00d3b271);
      pcVar3 = local_185 + 1;
      iVar2 = DAT_00d3d274;
      if (DAT_00d3d274 < 0) {
        iVar2 = -DAT_00d3d274;
      }
      for (; 9 < iVar2; iVar2 = iVar2 / 10) {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = (char)(iVar2 % 10) + '0';
      }
      pcVar10 = pcVar3 + -1;
      *pcVar10 = (char)iVar2 + '0';
      if (DAT_00d3d274 < 0) {
        pcVar10 = pcVar3 + -2;
        *pcVar10 = '-';
      }
      if (pcVar10 != local_185 + 1) {
        pcVar11 = local_185 + (1 - (int)pcVar10);
        pcVar3 = DAT_00d3d278;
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
        DAT_00d3d278 = DAT_00d3d278 + (int)pcVar11;
      }
      *(char *)local_1ac.tv_sec = (char)DAT_00d3d278 - (char)local_1ac.tv_sec;
      DAT_00d3daa4 = &DAT_00d3ca70;
      FUN_004c6f3e();
      FUN_004c73e0();
      *DAT_00d3d278 = '\x01';
      DAT_00d3d278 = DAT_00d3d278 + 1;
      FUN_004c7118();
      pcVar3 = DAT_00d3d278 + -0xd3b270;
      if ((int)pcVar3 < 0x554) goto LAB_00921c98;
      DAT_00d3b268 = DAT_00d3b268 + 0xb + local_1a4.sa_data._2_4_ + DAT_00d3dab0;
      pcVar10 = &DAT_00d3b270;
      if (4 < (int)pcVar3) {
        do {
          pcVar11 = pcVar3;
          if (0x54f < (int)pcVar3) {
            pcVar11 = (char *)0x550;
          }
          uVar1 = *(undefined4 *)(pcVar11 + (int)pcVar10);
          *(int *)(pcVar11 + (int)pcVar10) = DAT_00d3b268;
          uStackY_1e0 = 0x921b9f;
          sendto(DAT_00bff880,pcVar10,(int)(pcVar11 + 4),0,&local_1a4,local_1b0);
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
    else if ((DAT_00d3b270 == 'v') && (pcVar3 == (char *)0x9)) {
      iVar2 = 3;
      bVar13 = true;
      pcVar3 = local_1a4.sa_data + 2;
      pcVar10 = &DAT_00d3da84;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *pcVar3 == *pcVar10;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar13);
      if (bVar13) {
        uVar7 = 0xe7e380f4;
        uVar9 = 0x199a5701;
        pbVar12 = &DAT_00d3b271;
        local_1b4 = 8;
        do {
          iVar2 = uVar9 * 0x1000000;
          uVar4 = uVar7 & 0xff ^ (uint)*pbVar12;
          uVar9 = uVar9 >> 8 ^ (&DAT_00d3d284)[uVar4 * 2] ^ uVar7 * 0x1000000 + 0x8be0a759;
          pbVar12 = pbVar12 + 1;
          uVar7 = uVar7 >> 8 ^ *(uint *)(&DAT_00d3d280 + uVar4 * 8) ^ iVar2 + 0xce28deb2U;
          local_1b4 = local_1b4 + -1;
        } while (local_1b4 != 0);
        _DAT_00d3b271 = uVar9 + uVar7;
        DAT_00d3b270 = 'V';
        pcVar3 = (char *)0x5;
        goto LAB_00921c98;
      }
    }
    uStackY_1e0 = 0x921cbf;
    pcVar3 = (char *)recvfrom(DAT_00bff880,&DAT_00d3b270,0x1000,0,&local_1a4,&local_1b0);
    iVar2 = DAT_00d3daa0;
  } while( true );
}


