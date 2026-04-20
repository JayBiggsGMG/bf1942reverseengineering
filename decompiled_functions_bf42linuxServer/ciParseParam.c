// Original: ciParseParam
// Cleaned: ciParseParam
// Address: 0x0810B9D0


undefined4 ciParseParam(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char *__dest;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  sVar1 = strlen(param_1);
  __dest = malloc(sVar1 + 1);
  uVar2 = 0;
  if (__dest != (char *)0x0) {
    strcpy(__dest,param_1);
    if (*__dest == ':') {
      pcVar3 = __dest + 1;
      *__dest = '\0';
    }
    else {
      pcVar3 = strstr(__dest," :");
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + 2;
      }
    }
    pcVar4 = strtok(__dest," ");
    uVar2 = extraout_EDX;
    while (pcVar4 != (char *)0x0) {
      iVar5 = ciAddParam(pcVar4,param_2,uVar2,uVar2);
      if (iVar5 == 0) goto LAB_0810ba91;
      pcVar4 = strtok((char *)0x0," ");
      uVar2 = extraout_EDX_00;
    }
    if ((pcVar3 == (char *)0x0) || (iVar5 = ciAddParam(pcVar3,param_2,0,0), iVar5 != 0)) {
      free(__dest);
      uVar2 = 1;
    }
    else {
LAB_0810ba91:
      free(__dest);
      uVar2 = 0;
    }
  }
  return uVar2;
}

