// Original: ghttpGetEx
// Cleaned: ghttpGetEx
// Address: 0x080F85B0


undefined4
ghttpGetEx(char *param_1,char *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
          int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  if (param_4 < 0) {
    return 0xffffffff;
  }
  if ((param_3 != 0) && (param_4 == 0)) {
    return 0xffffffff;
  }
  if (ghiReferenceCount == 0) {
    ghttpStartup();
  }
  iVar1 = ghiNewConnection();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar2 = goastrdup(param_1);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar2 = goastrdup(param_2);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_080f86e5;
    }
    *(int *)(iVar1 + 0xfc) = param_5;
    *(int *)(iVar1 + 0x2c) = param_7;
    *(undefined4 *)(iVar1 + 0x34) = param_8;
    *(undefined4 *)(iVar1 + 0x38) = param_9;
    *(undefined4 *)(iVar1 + 0x3c) = param_10;
    *(undefined4 *)(iVar1 + 0xf4) = param_6;
    *(uint *)(iVar1 + 0xa8) = (uint)(param_3 != 0);
    if ((param_3 != 0) == 0) {
      iVar2 = ghiInitBuffer(iVar1,iVar1 + 0x88,0x800,0x800);
    }
    else {
      iVar2 = ghiInitFixedBuffer(iVar1,iVar1 + 0x88,param_3,param_4);
    }
    if ((iVar2 != 0) && ((param_5 == 0 || (iVar2 = ghiPostInitState(iVar1), iVar2 != 0)))) {
      if (param_7 == 0) {
        return *(undefined4 *)(iVar1 + 4);
      }
      while (iVar2 = ghiProcessConnection(iVar1), iVar2 == 0) {
        msleep(10);
      }
      return 0;
    }
  }
LAB_080f86e5:
  ghiFreeConnection(iVar1);
  return 0xffffffff;
}

