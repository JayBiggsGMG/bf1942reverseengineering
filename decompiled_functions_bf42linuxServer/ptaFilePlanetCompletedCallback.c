// Original: ptaFilePlanetCompletedCallback
// Cleaned: ptaFilePlanetCompletedCallback
// Address: 0x080FAFD0


undefined4
ptaFilePlanetCompletedCallback
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  void *__dest;
  size_t sVar4;
  int extraout_EAX;
  undefined1 *puVar5;
  char *__s;
  undefined4 uVar6;
  int local_260;
  undefined4 local_25c [32];
  int local_1dc [32];
  char local_15c [63];
  undefined1 local_11d;
  char local_11c [255];
  undefined1 local_1d;
  
  if ((param_2 == 0) && (iVar1 = ptaFillLine(param_3), iVar1 != -1)) {
    param_3 = param_3 + iVar1;
    uVar6 = 0x100;
    puVar5 = &Line;
    strncpy(local_11c,&Line,0x100);
    local_1d = 0;
    iVar1 = ptaFillLine(param_3,puVar5,uVar6,iVar1);
    if (iVar1 != -1) {
      param_3 = param_3 + iVar1;
      iVar1 = 0x40;
      __s = &Line;
      strncpy(local_15c,&Line,0x40);
      local_11d = 0;
      local_260 = 0;
      do {
        iVar2 = ptaFillLine(param_3,__s,iVar1);
        if (iVar2 == -1) break;
        param_3 = param_3 + iVar2;
        __s = (char *)0x9;
        iVar1 = iVar2;
        pcVar3 = strchr(&Line,9);
        iVar2 = 0;
        if (pcVar3 != (char *)0x0) {
          __dest = malloc((size_t)(pcVar3 + -0x871f89f));
          local_1dc[local_260] = (int)__dest;
          iVar2 = 0;
          if (__dest == (void *)0x0) break;
          __s = pcVar3 + 1;
          memcpy(__dest,&Line,(size_t)(pcVar3 + -0x871f8a0));
          (pcVar3 + -0x871f8a0)[local_1dc[local_260]] = '\0';
          sVar4 = strlen(__s);
          pcVar3 = malloc(sVar4 + 1);
          local_25c[local_260] = pcVar3;
          if (pcVar3 == (char *)0x0) {
            free((void *)local_1dc[local_260]);
            iVar2 = extraout_EAX;
            break;
          }
          iVar1 = local_260;
          strcpy(pcVar3,__s);
          iVar2 = local_260 + 1;
          local_260 = iVar2;
        }
      } while (local_260 < 0x20);
      ptaCallFilePlanetInfoCallback
                (param_5,1,local_11c,local_15c,local_260,local_1dc,local_25c,iVar2);
      return 1;
    }
  }
  uVar6 = ptaFilePlanetInfoFailed(param_5);
  return uVar6;
}

