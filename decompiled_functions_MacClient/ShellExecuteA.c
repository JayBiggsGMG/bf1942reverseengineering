/*
 * Program: Battlefield 1942
 * Function: _ShellExecuteA
 * Entry: 000238ac
 * Naming: semantic
 */


short _ShellExecuteA(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  ulonglong uVar4;
  uchar auStack_70 [8];
  FSRef aFStack_68 [104];
  
  pcVar1 = _strstr(param_3,"://");
  if (pcVar1 == (char *)0x0) {
    uVar4 = 0;
    sVar3 = DOSPath2FSRef(param_3,aFStack_68,auStack_70);
    if (sVar3 == 0) {
      uVar4 = _CFURLCreateFromFSRef(*(undefined4 *)PTR_DAT_00951760,aFStack_68);
      if (uVar4 == 0) {
        sVar3 = -0x1360;
      }
      else {
        sVar3 = _LSOpenCFURLRef(uVar4,0);
      }
    }
    if ((uVar4 & 0xffffffff) != 0) {
      _CFRelease(uVar4);
    }
    if (sVar3 == 0) {
      sVar3 = 0x21;
    }
  }
  else {
    sVar2 = LaunchURL(param_3);
    sVar3 = 3;
    if (sVar2 == 0) {
      sVar3 = 0x21;
    }
  }
  return sVar3;
}


