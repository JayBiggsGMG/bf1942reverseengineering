/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce92b
 * Entry: 004ce92b
 * Naming: address-based
 */


undefined4 FUN_004ce92b(void)

{
  u_short uVar1;
  undefined4 *in_EAX;
  int iVar2;
  size_t sVar3;
  byte *_Str1;
  undefined4 uVar4;
  fd_set local_118;
  timeval local_14;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_118.fd_array[0] = in_EAX[0x22];
  local_14.tv_sec = 0;
  local_14.tv_usec = 0;
  local_118.fd_count = 1;
  iVar2 = select(0x40,&local_118,(fd_set *)0x0,(fd_set *)0x0,&local_14);
  if (iVar2 < 1) {
    return 0;
  }
  iVar2 = recv(in_EAX[0x22],DAT_00c24594 + 0xc23d90,0x7ff - (int)DAT_00c24594,0);
  if ((iVar2 == -1) || (iVar2 == 0)) {
    closesocket(in_EAX[0x22]);
    in_EAX[0x22] = 0xffffffff;
    DAT_00c24594 = (undefined1 *)0x0;
    FUN_004ce67f();
    *in_EAX = 3;
    (*(code *)in_EAX[0x1e])(in_EAX[0x1f],0,0);
    return 3;
  }
  if (in_EAX[0x157] != -1) {
    FUN_004d32ce(iVar2);
  }
  DAT_00c24594 = DAT_00c24594 + iVar2;
  _Str1 = &DAT_00c23d90;
  if (in_EAX[0x157] == -1) {
    if ((int)((int)(char)DAT_00c23d90 ^ 0xecU) < (int)DAT_00c24594) {
      DAT_00c23d90 = DAT_00c23d90 ^ 0xec;
      sVar3 = strlen((char *)(in_EAX + 0xb));
      iVar2 = 0;
      if (0 < (int)sVar3) {
        do {
          (&DAT_00c23d91)[iVar2] = (&DAT_00c23d91)[iVar2] ^ *(byte *)((int)(in_EAX + 0xb) + iVar2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)sVar3);
      }
      FUN_004d322b(in_EAX + 0x27);
      _Str1 = &DAT_00c23d91 + (char)DAT_00c23d90;
      FUN_004d32ce(&DAT_00c23d90 + ((int)DAT_00c24594 - (int)_Str1));
    }
    if (in_EAX[0x157] == -1) goto LAB_004cea66;
  }
  while ((int)(_Str1 + -0xc23d90) <= (int)(DAT_00c24594 + -6)) {
    iVar2 = strncmp((char *)_Str1,"\\final\\",7);
    if ((iVar2 == 0) || (in_EAX[0x1d] != 0)) {
      closesocket(in_EAX[0x22]);
      in_EAX[0x22] = 0xffffffff;
      DAT_00c24594 = (undefined1 *)0x0;
      if ((in_EAX[0x24] == 6) || (in_EAX[0x24] == 7)) {
        *in_EAX = 0;
      }
      else {
        *in_EAX = 3;
      }
      (*(code *)in_EAX[0x1e])(in_EAX[0x1f],0,0);
      return 0;
    }
    if ((int)DAT_00c24594 < 6) break;
    if ((in_EAX[0x24] == 6) || (in_EAX[0x24] == 7)) {
      iVar2 = FUN_004ce208();
      if (iVar2 < 0) {
        in_EAX[0x1d] = 1;
      }
      else {
        if (iVar2 == 0) break;
        _Str1 = _Str1 + iVar2;
      }
    }
    else {
      memcpy(&local_8,_Str1,4);
      memcpy(local_c,_Str1 + 4,2);
      uVar4 = in_EAX[0x26];
      _Str1 = _Str1 + 6;
      uVar1 = ntohs(local_c._0_2_);
      iVar2 = FUN_004cdf71(in_EAX,local_8,uVar1,uVar4);
      if (iVar2 == -1) {
        uVar4 = in_EAX[0x24];
        uVar1 = ntohs(local_c._0_2_);
        FUN_004cdf0f(uVar1,uVar4);
      }
    }
  }
LAB_004cea66:
  DAT_00c24594 = DAT_00c24594 + ((int)&DAT_00c23d90 - (int)_Str1);
  memmove(&DAT_00c23d90,_Str1,(size_t)DAT_00c24594);
  return 0;
}


