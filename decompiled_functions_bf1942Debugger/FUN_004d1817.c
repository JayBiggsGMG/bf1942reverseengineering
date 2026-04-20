/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1817
 * Entry: 004d1817
 * Naming: address-based
 */


void FUN_004d1817(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_8;
  
  local_8 = 0x400;
  iVar1 = FUN_004d1fa2(&local_8);
  if (iVar1 != 3) {
    if (iVar1 == 2) {
      *(undefined4 *)(in_ECX + 0xbc) = 1;
      *(undefined4 *)(in_ECX + 0x30) = 7;
      iVar1 = WSAGetLastError();
      *(int *)(in_ECX + 0x44) = iVar1;
    }
    else if (((iVar1 != 0) || (iVar1 = FUN_004d2bf2(local_8), iVar1 != 0)) &&
            (pcVar2 = strstr(*(char **)(in_ECX + 0x6c),"\r\n"), pcVar2 != (char *)0x0)) {
      *pcVar2 = '\0';
      iVar1 = *(int *)(in_ECX + 0x6c);
      iVar3 = FUN_004d1793();
      if (iVar3 != 0) {
        *(char **)(in_ECX + 0x78) = pcVar2 + (2 - iVar1);
        *(undefined4 *)(in_ECX + 0xc) = 6;
        FUN_004d1347(0);
      }
    }
  }
  return;
}


