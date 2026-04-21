// Original: ciPrivmsgHandler
// Cleaned: ciPrivmsgHandler
// Address: 0x081066E0


void ciPrivmsgHandler(int param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  char *__s;
  char *pcVar8;
  bool bVar9;
  undefined4 uVar10;
  char **ppcVar11;
  int iVar12;
  char *__s1;
  undefined4 uVar13;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  uint local_30;
  char *local_2c;
  char *local_28;
  uint local_24;
  
  bVar2 = 0;
  if (*(int *)(param_2 + 0x24) == 2) {
    pcVar1 = *(char **)(param_2 + 8);
    __s1 = (char *)**(undefined4 **)(param_2 + 0x20);
    __s = (char *)(*(undefined4 **)(param_2 + 0x20))[1];
    sVar4 = strlen(__s);
    local_40 = "";
    bVar9 = false;
    if ((*__s == '\x01') &&
       ((((byte)(__s[1] + 0xbfU) < 0x1a ||
         (bVar3 = __s[1] + 0x9f, bVar9 = bVar3 == 0x19, bVar3 < 0x1a)) &&
        (bVar9 = false, __s[sVar4 - 1] == '\x01')))) {
      __s[sVar4 - 1] = '\0';
      pcVar6 = strchr(__s,0x20);
      bVar9 = pcVar6 == (char *)0x0;
      if (!bVar9) {
        local_40 = __s + 1;
        bVar9 = local_40 == (char *)0x0;
        __s = pcVar6 + 1;
        *pcVar6 = '\0';
      }
    }
    iVar7 = 7;
    pcVar6 = local_40;
    pcVar8 = "ACTION";
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      bVar2 = 1;
    }
    else if (*local_40 != '\0') {
      return;
    }
    iVar7 = strcasecmp(__s1,(char *)(param_1 + 0x164));
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x374);
      if (iVar7 == 0) {
        return;
      }
      uVar13 = 0xc;
      __s1 = (char *)0x0;
      local_24 = (uint)bVar2;
      iVar12 = *(int *)(param_1 + 0x37c);
      ppcVar11 = &local_2c;
      uVar10 = 2;
      local_2c = pcVar1;
      local_28 = __s;
    }
    else {
      piVar5 = (int *)ciGetChannelCallbacks(param_1,__s1,iVar7,iVar7);
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (*piVar5 == 0) {
        return;
      }
      uVar13 = 0x10;
      local_30 = (uint)bVar2;
      iVar12 = piVar5[0xb];
      ppcVar11 = &local_3c;
      iVar7 = *piVar5;
      uVar10 = 4;
      local_3c = __s1;
      local_38 = pcVar1;
      local_34 = __s;
    }
    ciAddCallback_(param_1,uVar10,iVar7,ppcVar11,iVar12,0,__s1,uVar13);
  }
  return;
}

