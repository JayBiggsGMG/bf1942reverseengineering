// Original: ghttpPostEx
// Cleaned: ghttpPostEx
// Address: 0x080F8B60


undefined4
ghttpPostEx(char *param_1,char *param_2,int param_3,undefined4 param_4,int param_5,
           undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (ghiReferenceCount == 0) {
    ghttpStartup();
  }
  iVar1 = ghiNewConnection();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 4;
  iVar2 = goastrdup(param_1);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar2 = goastrdup(param_2);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_080f8c51;
    }
    *(int *)(iVar1 + 0xfc) = param_3;
    *(int *)(iVar1 + 0x2c) = param_5;
    *(undefined4 *)(iVar1 + 0x34) = param_6;
    *(undefined4 *)(iVar1 + 0x38) = param_7;
    *(undefined4 *)(iVar1 + 0x3c) = param_8;
    *(undefined4 *)(iVar1 + 0xf4) = param_4;
    if ((param_3 == 0) || (iVar2 = ghiPostInitState(iVar1), iVar2 != 0)) {
      if (param_5 == 0) {
        return *(undefined4 *)(iVar1 + 4);
      }
      while (iVar2 = ghiProcessConnection(iVar1), iVar2 == 0) {
        msleep(10);
      }
      return 0;
    }
  }
LAB_080f8c51:
  ghiFreeConnection(iVar1);
  return 0xffffffff;
}

