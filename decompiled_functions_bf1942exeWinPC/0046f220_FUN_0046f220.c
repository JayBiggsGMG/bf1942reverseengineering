// Function: FUN_0046f220
// Address: 0046f220


undefined4 FUN_0046f220(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  
  if (param_2 != (char *)0x0) {
    param_2[0xff] = '\0';
    cVar2 = *param_2;
    pcVar3 = param_2;
    while (cVar2 != '\0') {
      if (cVar2 == ' ') goto LAB_0046f252;
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    cVar2 = *pcVar3;
    while (cVar2 == ' ') {
LAB_0046f252:
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    if (param_1 != 0x67) {
      if ((param_1 != 0x68) && (param_1 != 0x69)) {
        *param_2 = '\0';
        return 0;
      }
      sVar5 = 0xff;
      pcVar3 = (char *)FUN_0045ae70();
      strncpy(param_2,pcVar3,sVar5);
      return 0;
    }
    iVar4 = _stricmp(param_2,"fs_homepath");
    if (iVar4 == 0) {
      sVar5 = 0xff;
      pcVar3 = (char *)FUN_0045acc0();
      strncpy(param_2,pcVar3,sVar5);
      return 0;
    }
    iVar4 = _stricmp(param_2,"fs_basepath");
    if (iVar4 == 0) {
      sVar5 = 0xff;
      pcVar3 = (char *)FUN_0045acc0();
      strncpy(param_2,pcVar3,sVar5);
      return 0;
    }
    iVar4 = _stricmp(param_2,"version");
    sVar5 = 0xff;
    if (iVar4 == 0) {
      pcVar3 = (char *)FUN_0045adb0();
      strncpy(param_2,pcVar3,sVar5);
      return 0;
    }
    pcVar3 = (char *)FUN_0045ae70();
    strncpy(param_2,pcVar3,sVar5);
  }
  return 0;
}


