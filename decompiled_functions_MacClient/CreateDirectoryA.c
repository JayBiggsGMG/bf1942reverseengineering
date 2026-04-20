/*
 * Program: Battlefield 1942
 * Function: _CreateDirectoryA
 * Entry: 00024fa4
 * Naming: semantic
 */


ulonglong _CreateDirectoryA(char *param_1)

{
  char cVar1;
  undefined *puVar2;
  ulonglong uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  char acStack_421 [1057];
  
  puVar2 = PTR_DAT_00951754;
  DOS2MacPath(param_1,acStack_421 + 1,0,0);
  if ((acStack_421[1] == '\0') || ((acStack_421[1] == '/' && (acStack_421[2] == '\0')))) {
    uVar3 = 1;
  }
  else {
    iVar4 = _mkdir(acStack_421 + 1,0x1ff);
    if ((iVar4 != 0) && (*(int *)puVar2 == 0x11)) {
      iVar4 = 0;
    }
    if ((iVar4 != 0) && (*(int *)puVar2 == 2)) {
      sVar5 = _strlen(acStack_421 + 1);
      sVar7 = sVar5;
      if (acStack_421[sVar5] == '/') {
        sVar7 = sVar5 - 1;
        acStack_421[sVar5] = '\0';
      }
      pcVar6 = _strchr(acStack_421 + 2,0x2f);
      if (pcVar6 != (char *)0x0) {
        pcVar6 = acStack_421;
        iVar4 = 0;
        for (iVar8 = 0; (pcVar6 = pcVar6 + 1, iVar4 == 0 && (iVar8 <= (int)sVar7));
            iVar8 = iVar8 + 1) {
          cVar1 = *pcVar6;
          if (((cVar1 == '/') || (cVar1 == '\0')) && (iVar8 != 0)) {
            *pcVar6 = '\0';
            iVar4 = _mkdir(acStack_421 + 1,0x1ff);
            *pcVar6 = cVar1;
            if ((iVar4 != 0) && (*(int *)puVar2 == 0x11)) {
              iVar4 = 0;
            }
          }
        }
      }
    }
    uVar3 = (ulonglong)(LZCOUNT(iVar4) << 0x20) >> 0x25;
  }
  return uVar3;
}


