// Function: FUN_00481140
// Address: 00481140


bool FUN_00481140(int param_1)

{
  char *pcVar1;
  char cVar2;
  u_short uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(param_1 + 0x10);
  iVar4 = strncmp(pcVar6,"http://",7);
  if (iVar4 == 0) {
    pcVar6 = pcVar6 + 7;
  }
  sVar5 = strcspn(pcVar6,":/");
  cVar2 = pcVar6[sVar5];
  pcVar6 = pcVar6 + sVar5;
  *pcVar6 = '\0';
  iVar4 = FUN_00477030();
  *(int *)(param_1 + 0x14) = iVar4;
  if (iVar4 == 0) {
    return false;
  }
  *pcVar6 = cVar2;
  if (*pcVar6 == ':') {
    pcVar6 = pcVar6 + 1;
    iVar4 = atoi(pcVar6);
    uVar3 = htons((u_short)iVar4);
    *(u_short *)(param_1 + 0x1c) = uVar3;
    if (uVar3 == 0) {
      return false;
    }
    do {
      pcVar1 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      if (*pcVar1 == '\0') break;
    } while (*pcVar1 != '/');
  }
  else {
    uVar3 = htons(0x50);
    *(u_short *)(param_1 + 0x1c) = uVar3;
  }
  pcVar6 = (char *)FUN_00477030();
  *(char **)(param_1 + 0x20) = pcVar6;
  pcVar6 = strchr(pcVar6,0x20);
  while (pcVar6 != (char *)0x0) {
    *pcVar6 = '+';
    pcVar6 = strchr(*(char **)(param_1 + 0x20),0x20);
  }
  return *(int *)(param_1 + 0x20) != 0;
}


