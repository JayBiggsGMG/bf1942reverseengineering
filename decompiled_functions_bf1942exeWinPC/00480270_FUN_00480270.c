// Function: FUN_00480270
// Address: 00480270


undefined4 FUN_00480270(void)

{
  undefined4 uVar1;
  u_short uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *unaff_ESI;
  byte *_Str1;
  timeval local_10c;
  fd_set local_104;
  
  local_104.fd_array[0] = unaff_ESI[0x22];
  local_10c.tv_sec = 0;
  local_10c.tv_usec = 0;
  local_104.fd_count = 1;
  iVar3 = select(0x40,&local_104,(fd_set *)0x0,(fd_set *)0x0,&local_10c);
  if (iVar3 < 1) {
    return 0;
  }
  iVar3 = recv(unaff_ESI[0x22],DAT_0097a0b4 + 0x9798b0,0x7ff - (int)DAT_0097a0b4,0);
  if ((iVar3 == -1) || (iVar3 == 0)) {
    closesocket(unaff_ESI[0x22]);
    unaff_ESI[0x22] = -1;
    DAT_0097a0b4 = (undefined1 *)0x0;
    if (*unaff_ESI != 0) {
      unaff_ESI[0x1d] = 1;
    }
    *unaff_ESI = 3;
    (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
    return 3;
  }
  if (unaff_ESI[0x157] != -1) {
    FUN_00482fd0(iVar3);
  }
  DAT_0097a0b4 = DAT_0097a0b4 + iVar3;
  _Str1 = &DAT_009798b0;
  if (unaff_ESI[0x157] == -1) {
    if ((int)((int)(char)DAT_009798b0 ^ 0xecU) < (int)DAT_0097a0b4) {
      DAT_009798b0 = DAT_009798b0 ^ 0xec;
      piVar4 = unaff_ESI + 0xb;
      do {
        iVar3 = *piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((char)iVar3 != '\0');
      iVar3 = (int)piVar4 - ((int)unaff_ESI + 0x2d);
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          (&DAT_009798b1)[iVar5] =
               (&DAT_009798b1)[iVar5] ^ *(byte *)((int)(unaff_ESI + 0xb) + iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      FUN_00482d90(unaff_ESI + 0x27);
      _Str1 = &DAT_009798b1 + (char)DAT_009798b0;
      FUN_00482fd0(&DAT_009798b0 + ((int)DAT_0097a0b4 - (int)_Str1));
    }
    if (unaff_ESI[0x157] == -1) goto LAB_00480518;
  }
  if ((int)(_Str1 + -0x9798b0) <= (int)(DAT_0097a0b4 + -6)) {
    do {
      iVar3 = strncmp((char *)_Str1,"\\final\\",7);
      if ((iVar3 == 0) || (unaff_ESI[0x1d] != 0)) {
        closesocket(unaff_ESI[0x22]);
        unaff_ESI[0x22] = -1;
        DAT_0097a0b4 = (undefined1 *)0x0;
        if ((unaff_ESI[0x24] != 6) && (unaff_ESI[0x24] != 7)) {
          *unaff_ESI = 3;
          (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
          return 0;
        }
        *unaff_ESI = 0;
        (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
        return 0;
      }
      if ((int)DAT_0097a0b4 < 6) break;
      if ((unaff_ESI[0x24] == 6) || (unaff_ESI[0x24] == 7)) {
        iVar3 = FUN_0047fa60();
        if (iVar3 < 0) {
          unaff_ESI[0x1d] = 1;
        }
        else {
          if (iVar3 == 0) break;
          _Str1 = _Str1 + iVar3;
        }
      }
      else {
        uVar1 = *(undefined4 *)_Str1;
        iVar3 = unaff_ESI[0x26];
        uVar2 = *(u_short *)(_Str1 + 4);
        _Str1 = _Str1 + 6;
        ntohs(uVar2);
        iVar3 = FUN_0047f810(unaff_ESI,uVar1,iVar3);
        if (iVar3 == -1) {
          iVar3 = unaff_ESI[0x24];
          uVar2 = ntohs(uVar2);
          FUN_0047f7d0(uVar2,iVar3);
        }
      }
    } while ((int)(_Str1 + -0x9798b0) <= (int)(DAT_0097a0b4 + -6));
  }
LAB_00480518:
  DAT_0097a0b4 = DAT_0097a0b4 + ((int)&DAT_009798b0 - (int)_Str1);
  memmove(&DAT_009798b0,_Str1,(size_t)DAT_0097a0b4);
  return 0;
}


