/*
 * Program: Battlefield 1942
 * Function: _LoadFrameworkBundle
 * Entry: 0002cee4
 * Naming: semantic
 */


longlong _LoadFrameworkBundle(undefined8 param_1,int *param_2)

{
  undefined *puVar1;
  short sVar3;
  int iVar2;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_70 [112];
  
  *param_2 = 0;
  puVar1 = PTR_DAT_00951760;
  uVar6 = 0;
  uVar7 = 0;
  sVar3 = _FSFindFolder(0xffffffffffff8001,0x6672616d,1,auStack_70);
  lVar5 = (longlong)sVar3;
  if ((lVar5 == 0) && (uVar6 = _CFURLCreateFromFSRef(*(undefined4 *)puVar1,auStack_70), uVar6 == 0))
  {
    lVar5 = -0x1360;
  }
  if (((int)lVar5 == 0) &&
     (uVar7 = _CFURLCreateCopyAppendingPathComponent(*(undefined4 *)puVar1,uVar6,param_1,0),
     uVar7 == 0)) {
    lVar5 = -0x1360;
  }
  if ((int)lVar5 == 0) {
    iVar2 = _CFBundleCreate(*(undefined4 *)puVar1,uVar7);
    *param_2 = iVar2;
    if (iVar2 == 0) {
      lVar5 = -0x1360;
    }
  }
  if (((int)lVar5 == 0) && (cVar4 = _CFBundleLoadExecutable(*param_2), cVar4 == '\0')) {
    lVar5 = -0x1360;
  }
  if (((int)lVar5 != 0) && (*param_2 != 0)) {
    _CFRelease();
    *param_2 = 0;
  }
  if ((uVar7 & 0xffffffff) != 0) {
    _CFRelease(uVar7);
  }
  if ((uVar6 & 0xffffffff) != 0) {
    _CFRelease(uVar6);
  }
  return lVar5;
}


