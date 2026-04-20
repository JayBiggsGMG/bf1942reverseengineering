/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1b3a
 * Entry: 004d1b3a
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_004d1b3a(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  char *_Str;
  int iVar3;
  undefined4 local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)0x4d1b47;
  local_14 = 0x1000;
  local_c = (char *)FUN_004d1fa2(&local_14);
  if (((local_c != (char *)0x3) &&
      ((local_c != (char *)0x1 || (*(int *)(in_ECX + 0x78) != *(int *)(in_ECX + 0x74))))) &&
     ((local_c != (char *)0x0 || (iVar1 = FUN_004d2bf2(local_14), iVar1 != 0)))) {
    _Str = (char *)(*(int *)(in_ECX + 0x78) + *(int *)(in_ECX + 0x6c));
    local_8 = _Str;
    pcVar2 = strstr(_Str,"\r\n\r\n");
    if ((pcVar2 == (char *)0x0) && (pcVar2 = strstr(_Str,"\n\n"), pcVar2 == (char *)0x0)) {
      if (local_c == (char *)0x2) {
        *(undefined4 *)(in_ECX + 0xbc) = 1;
        *(undefined4 *)(in_ECX + 0x30) = 7;
        iVar1 = WSAGetLastError();
        *(int *)(in_ECX + 0x44) = iVar1;
      }
    }
    else {
      pcVar2[2] = '\0';
      iVar1 = *(int *)(in_ECX + 0x74);
      local_10 = pcVar2 + 4;
      *(int *)(in_ECX + 0x74) = (int)(pcVar2 + 2) - *(int *)(in_ECX + 0x6c);
      iVar3 = (iVar1 - (int)local_10) + *(int *)(in_ECX + 0x6c);
      iVar1 = *(int *)(in_ECX + 0xb4) / 100;
      if (iVar1 == 1) {
        if (iVar3 == 0) {
          FUN_004d2d40();
        }
        else {
          memmove(*(void **)(in_ECX + 0x6c),local_10,iVar3 + 1);
          *(undefined4 *)(in_ECX + 0x78) = 0;
          *(int *)(in_ECX + 0x74) = iVar3;
        }
        *(undefined4 *)(in_ECX + 0xc) = 5;
        FUN_004d1347(0);
      }
      else {
        if (iVar1 == 3) {
          if (10 < *(int *)(in_ECX + 0xcc)) {
            *(undefined4 *)(in_ECX + 0xbc) = 1;
            *(undefined4 *)(in_ECX + 0x30) = 0xb;
            return;
          }
          pcVar2 = strstr(local_8,"Location:");
          if (pcVar2 != (char *)0x0) {
            local_8 = pcVar2 + 9;
            while (iVar1 = isspace((int)*local_8), pcVar2 = local_8, iVar1 != 0) {
              local_8 = local_8 + 1;
            }
            while ((*pcVar2 != '\0' && (iVar1 = isspace((int)*pcVar2), iVar1 == 0))) {
              pcVar2 = pcVar2 + 1;
            }
            *pcVar2 = '\0';
            iVar1 = FUN_004c77ad();
            *(int *)(in_ECX + 200) = iVar1;
            if (iVar1 != 0) {
              return;
            }
            *(undefined4 *)(in_ECX + 0xbc) = 1;
            *(undefined4 *)(in_ECX + 0x30) = 1;
            return;
          }
        }
        local_c = strstr(local_8,"Content-Length:");
        if (local_c != (char *)0x0) {
          iVar1 = atoi(local_c + 0x10);
          *(int *)(in_ECX + 0xc4) = iVar1;
        }
        pcVar2 = strstr(local_8,"Transfer-Encoding: chunked");
        *(uint *)(in_ECX + 0xd0) = (uint)(pcVar2 != (char *)0x0);
        if ((pcVar2 != (char *)0x0) != 0) {
          *(undefined1 *)(in_ECX + 0xd4) = 0;
          *(undefined4 *)(in_ECX + 0xe0) = 0;
          *(undefined4 *)(in_ECX + 0xe4) = 0;
          *(undefined4 *)(in_ECX + 0xe8) = 0;
        }
        if (((*(int *)(in_ECX + 8) == 3) || (*(int *)(in_ECX + 8) == 4)) ||
           ((*(undefined4 *)(in_ECX + 0xc) = 7, local_c != (char *)0x0 &&
            (*(int *)(in_ECX + 0xc4) == 0)))) {
          *(undefined4 *)(in_ECX + 0xbc) = 1;
        }
        else if (0 < iVar3) {
          FUN_004d19d2(local_10,iVar3);
        }
      }
    }
  }
  return;
}


