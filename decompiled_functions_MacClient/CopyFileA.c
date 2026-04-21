/*
 * Program: Battlefield 1942
 * Function: _CopyFileA
 * Entry: 00023cf8
 * Naming: semantic
 */


ulonglong _CopyFileA(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  short sVar3;
  undefined4 *puVar2;
  uchar local_5b0 [2];
  short local_5ae;
  short local_5ac [2];
  ulong local_5a8;
  ulong local_5a4;
  undefined2 local_5a0;
  undefined4 local_59e;
  undefined2 local_59a;
  FSRef aFStack_598 [80];
  FSRef aFStack_548 [80];
  undefined1 auStack_4f8 [72];
  ulong local_4b0;
  ulong local_4ac;
  undefined2 local_4a8;
  undefined4 local_4a6;
  undefined2 local_4a2;
  undefined2 local_468;
  undefined1 auStack_466 [510];
  XFSRef aXStack_268 [616];
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  local_5ae = -1;
  local_5ac[0] = -1;
  bVar1 = false;
  sVar3 = DOSPath2FSRef(param_1,aFStack_598,local_5b0);
  if (sVar3 == 0) {
    if (local_5b0[0] == '\0') {
      sVar3 = DOSPath2FSRef(param_2,aFStack_548,local_5b0);
      if (sVar3 == 0) {
        if (local_5b0[0] != '\0') {
          sVar3 = -0x516;
          goto LAB_00023ef0;
        }
        if (param_3 != 0) {
          sVar3 = -0x32;
          goto LAB_00023ef0;
        }
        sVar3 = _FSDeleteObject(aFStack_548);
        if (sVar3 != 0) goto LAB_00023ef0;
      }
      sVar3 = DOSPath2XFSRef(param_2,aXStack_268);
      if ((sVar3 == 0) && (sVar3 = XFSRefCreateFile(aXStack_268,aFStack_548,0), sVar3 == 0)) {
        bVar1 = true;
        _memset(&local_5a8,0,0x10);
        sVar3 = _FSGetCatalogInfo(aFStack_598,0x800,auStack_4f8,0,0,0);
        if (sVar3 == 0) {
          local_5a8 = local_4b0;
          local_5a4 = local_4ac;
          local_5a0 = local_4a8;
          local_59e = local_4a6;
          local_59a = local_4a2;
          sVar3 = SetFileType(aFStack_548,local_4ac,local_4b0);
          if (sVar3 != 0) goto LAB_00023ef0;
        }
        _FSGetDataForkName(&local_468);
        sVar3 = _FSOpenFork(aFStack_598,local_468,auStack_466,1,&local_5ae);
        if ((sVar3 == 0) &&
           (sVar3 = _FSOpenFork(aFStack_548,local_468,auStack_466,3,local_5ac), sVar3 == 0)) {
          puVar2 = (undefined4 *)_NewHandle(0x4000);
          if (puVar2 == (undefined4 *)0x0) {
            sVar3 = -0x6c;
          }
          else {
            _HLock();
            sVar3 = CopyFork(local_5ae,local_5ac[0],(void *)*puVar2,0x4000);
            _DisposeHandle(puVar2);
          }
        }
      }
    }
    else {
      sVar3 = -0x516;
    }
  }
LAB_00023ef0:
  if (local_5ac[0] != -1) {
    _FSClose();
  }
  if (local_5ae != -1) {
    _FSClose();
  }
  if ((bVar1) && (sVar3 != 0)) {
    _FSDeleteObject(aFStack_548);
  }
  return (ulonglong)(LZCOUNT((int)sVar3) << 0x20) >> 0x25;
}


