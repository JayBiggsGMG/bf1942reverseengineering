/*
 * Program: Battlefield 1942
 * Function: _CreateFileA
 * Entry: 00024494
 * Naming: semantic
 */


FileHANDLE *
_CreateFileA(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,int param_5,
            ulong param_6)

{
  bool bVar1;
  longlong lVar2;
  char *pcVar4;
  longlong lVar3;
  short sVar5;
  FileHANDLE *this;
  undefined8 uVar6;
  ulonglong uVar7;
  char local_a80 [2];
  short local_a7e;
  ulong local_a7c;
  ulong local_a78 [2];
  undefined4 local_a70;
  uint local_a6c;
  FSRef aFStack_a68 [80];
  undefined1 auStack_a18 [80];
  char acStack_9c8 [256];
  undefined1 auStack_8c8 [66];
  undefined2 local_886;
  ulong local_880;
  ulong local_87c;
  undefined2 local_878;
  undefined2 local_876;
  undefined2 local_874;
  undefined2 local_872;
  ushort local_838;
  undefined1 auStack_836 [510];
  undefined2 local_638;
  undefined1 auStack_636 [510];
  uchar auStack_438 [1080];
  
  if (param_2 == 0xc0000000) {
    uVar6 = 3;
  }
  else if ((int)param_2 < -0x40000000) {
    if (-0x80000000 < (int)param_2) {
      return (FileHANDLE *)0xffffffff;
    }
    uVar6 = 1;
  }
  else {
    if (param_2 != 0x40000000) {
      return (FileHANDLE *)0xffffffff;
    }
    uVar6 = 2;
  }
  bVar1 = false;
  DOS2POSIXPath(param_1,auStack_438,0);
  local_a80[0] = '\0';
  lVar2 = _FSPathMakeRef(auStack_438,aFStack_a68,local_a80);
  uVar7 = 0;
  if ((lVar2 == 0) && (local_a80[0] == '\0')) {
    uVar7 = 1;
  }
  if (uVar7 == 0) {
    pcVar4 = _strrchr((char *)auStack_438,0x2f);
    if (pcVar4 == (char *)0x0) {
      _strcpy(acStack_9c8,(char *)auStack_438);
      _strcpy((char *)auStack_438,".");
    }
    else {
      _strcpy(acStack_9c8,pcVar4 + 1);
      pcVar4[1] = '\0';
    }
    lVar2 = _FSPathMakeRef(auStack_438,auStack_a18,local_a80);
    bVar1 = false;
    if ((lVar2 == 0) && (local_a80[0] != '\0')) {
      bVar1 = true;
    }
  }
  if ((uVar7 == 0) && (bVar1)) {
    if (((param_5 != 2) && (param_5 != 1)) && (param_5 != 4)) {
      return (FileHANDLE *)0xffffffff;
    }
    local_a7c = 0;
    local_a78[0] = 0;
    pcVar4 = _strrchr(param_1,0x2e);
    if (pcVar4 != (char *)0x0) {
      ASL::MapExtensionToCreatorAndType(pcVar4,&local_a7c,local_a78);
    }
    local_880 = local_a78[0];
    local_87c = local_a7c;
    local_878 = 0;
    local_876 = 0;
    local_874 = 0;
    local_872 = 0;
    local_886 = 0x1b6;
    lVar3 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,acStack_9c8,0x8000100);
    if (lVar3 != 0) {
      local_838 = _CFStringGetLength();
      local_a70 = 0;
      local_a6c = (uint)local_838;
      _CFStringGetCharacters(lVar3,0,local_838,auStack_836);
      _CFRelease(lVar3);
      sVar5 = _FSCreateFileUnicode
                        (auStack_a18,local_838,auStack_836,0xc00,auStack_8c8,aFStack_a68,0);
      lVar2 = (longlong)sVar5;
      uVar7 = (ulonglong)(LZCOUNT((int)sVar5) << 0x20) >> 0x25;
    }
  }
  else {
    if ((uVar7 == 1) && (param_5 == 1)) {
      return (FileHANDLE *)0xffffffff;
    }
    if ((uVar7 == 0) && (!bVar1)) {
      return (FileHANDLE *)0xffffffff;
    }
  }
  if ((uVar7 == 0) && ((int)lVar2 == 0)) {
    lVar2 = -0x2b;
  }
  if ((int)lVar2 == 0) {
    _FSGetDataForkName(&local_638);
    sVar5 = _FSOpenFork(aFStack_a68,local_638,auStack_636,uVar6,&local_a7e);
    lVar2 = (longlong)sVar5;
  }
  if (((int)lVar2 == 0) && ((param_5 == 2 || (param_5 == 5)))) {
    sVar5 = _FSSetForkSize(local_a7e,1,0,0);
    lVar2 = (longlong)sVar5;
    if (lVar2 != 0) {
      _FSCloseFork(local_a7e);
    }
  }
  if ((int)lVar2 == 0) {
    this = operator_new(0x6c);
    if (this != (FileHANDLE *)0x0) {
      FileHANDLE::FileHANDLE(this,local_a7e,aFStack_a68,param_2,param_6);
    }
  }
  else {
    this = (FileHANDLE *)0xffffffff;
  }
  return this;
}


