/*
 * Program: BF1942_r.exe
 * Function: FUN_004d13a5
 * Entry: 004d13a5
 * Naming: address-based
 */


bool FUN_004d13a5(void)

{
  char cVar1;
  u_short uVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int unaff_ESI;
  bool bVar6;
  
  pcVar5 = *(char **)(unaff_ESI + 0x10);
  iVar3 = strncmp(pcVar5,"http://",7);
  if (iVar3 == 0) {
    pcVar5 = pcVar5 + 7;
  }
  sVar4 = strcspn(pcVar5,":/");
  pcVar5 = pcVar5 + sVar4;
  cVar1 = *pcVar5;
  *pcVar5 = '\0';
  iVar3 = FUN_004c77ad();
  *(int *)(unaff_ESI + 0x14) = iVar3;
  if (iVar3 == 0) {
LAB_004d13e7:
    bVar6 = false;
  }
  else {
    *pcVar5 = cVar1;
    if (*pcVar5 == ':') {
      pcVar5 = pcVar5 + 1;
      iVar3 = atoi(pcVar5);
      uVar2 = htons((u_short)iVar3);
      *(u_short *)(unaff_ESI + 0x1c) = uVar2;
      if (uVar2 == 0) goto LAB_004d13e7;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\0') break;
      } while (*pcVar5 != '/');
    }
    else {
      uVar2 = htons(0x50);
      *(u_short *)(unaff_ESI + 0x1c) = uVar2;
    }
    pcVar5 = (char *)FUN_004c77ad();
    *(char **)(unaff_ESI + 0x20) = pcVar5;
    while (pcVar5 = strchr(pcVar5,0x20), pcVar5 != (char *)0x0) {
      *pcVar5 = '+';
      pcVar5 = *(char **)(unaff_ESI + 0x20);
    }
    bVar6 = *(int *)(unaff_ESI + 0x20) != 0;
  }
  return bVar6;
}


