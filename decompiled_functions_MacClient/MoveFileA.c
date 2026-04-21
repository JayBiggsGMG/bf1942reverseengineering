/*
 * Program: Battlefield 1942
 * Function: _MoveFileA
 * Entry: 00023f54
 * Naming: semantic
 */


ulonglong _MoveFileA(undefined8 param_1,undefined8 param_2)

{
  short sVar2;
  ulonglong uVar1;
  FSRef aFStack_500 [80];
  XFSRef aXStack_4b0 [592];
  XFSRef aXStack_260 [80];
  undefined2 local_210;
  undefined1 auStack_20e [526];
  
  sVar2 = DOSPath2XFSRef((char *)param_1,aXStack_4b0);
  if ((sVar2 == 0) && (sVar2 = DOSPath2XFSRef((char *)param_2,aXStack_260), sVar2 == 0)) {
    sVar2 = _FSCompareFSRefs(aXStack_4b0,aXStack_260);
    if (sVar2 != 0) {
      uVar1 = _CopyFileA(param_1,param_2,1);
      if (uVar1 == 0) {
        return 0;
      }
      _DeleteFileA(param_1);
      return uVar1;
    }
    sVar2 = XFSRefGetFSRef(aXStack_4b0,aFStack_500);
    if ((sVar2 == 0) &&
       (sVar2 = _FSRenameUnicode(aFStack_500,local_210,auStack_20e,0xffff,0), sVar2 == 0)) {
      return 1;
    }
  }
  return (ulonglong)(LZCOUNT((int)sVar2) << 0x20) >> 0x25;
}


