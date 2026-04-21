// Original: ghttpSaveEx
// Cleaned: ghttpSaveEx
// Address: 0x080F8770


undefined4
ghttpSaveEx(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,int param_6,
           undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 == '\0') {
    return 0xffffffff;
  }
  if (ghiReferenceCount == 0) {
    ghttpStartup();
  }
  iVar1 = ghiNewConnection();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 1;
  iVar2 = goastrdup(param_1);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      iVar2 = goastrdup(param_3);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_080f8883;
    }
    *(int *)(iVar1 + 0xfc) = param_4;
    *(int *)(iVar1 + 0x2c) = param_6;
    *(undefined4 *)(iVar1 + 0x34) = param_7;
    *(undefined4 *)(iVar1 + 0x38) = param_8;
    *(undefined4 *)(iVar1 + 0x3c) = param_9;
    *(undefined4 *)(iVar1 + 0xf4) = param_5;
    iVar2 = 0;
    if ((param_4 == 0) || (iVar2 = ghiPostInitState(iVar1), iVar2 != 0)) {
      puVar5 = &DAT_0866ef5b;
      iVar6 = iVar2;
      pFVar3 = fopen(param_2,"wb");
      *(FILE **)(iVar1 + 0x28) = pFVar3;
      if (pFVar3 != (FILE *)0x0) {
        if (param_6 == 0) {
          return *(undefined4 *)(iVar1 + 4);
        }
        while (iVar4 = ghiProcessConnection(iVar1,puVar5,iVar2,iVar6), iVar4 == 0) {
          msleep(10);
        }
        return 0;
      }
    }
  }
LAB_080f8883:
  ghiFreeConnection(iVar1);
  return 0xffffffff;
}

