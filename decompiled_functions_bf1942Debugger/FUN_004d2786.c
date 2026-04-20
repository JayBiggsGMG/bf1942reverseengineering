/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2786
 * Entry: 004d2786
 * Naming: address-based
 */


char FUN_004d2786(void)

{
  int *in_EAX;
  char *pcVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  
  iVar2 = *in_EAX;
  if (*(int *)(iVar2 + 0xc) == 0) {
    cVar3 = '\x01';
  }
  else if ((*(int *)(*(int *)(in_ECX + 0xfc) + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    pcVar5 = *(char **)(iVar2 + 8);
    cVar3 = *pcVar5;
    while (iVar2 = (int)cVar3, iVar2 != 0) {
      pcVar1 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",iVar2);
      if ((pcVar1 == (char *)0x0) && (iVar2 != 0x20)) {
        FUN_004d2bf2(3);
      }
      else {
        FUN_004d2cd6();
      }
      pcVar5 = pcVar5 + 1;
      cVar3 = *pcVar5;
    }
    cVar3 = '\x01';
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc) - in_EAX[1];
    iVar2 = FUN_004d203e(iVar4);
    if (iVar2 == -1) {
      cVar3 = '\0';
    }
    else {
      in_EAX[1] = in_EAX[1] + iVar2;
      cVar3 = (iVar2 != iVar4) + '\x01';
    }
  }
  return cVar3;
}


