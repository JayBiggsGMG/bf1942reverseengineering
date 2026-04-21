/*
 * Program: Battlefield 1942
 * Function: GameDisplay::BeginFullScreen
 * Entry: 000078c0
 * Naming: semantic
 */


/* GameDisplay::BeginFullScreen(unsigned long, short, short, short, long, unsigned char) */

undefined8
GameDisplay::BeginFullScreen
          (ulong param_1,short param_2,short param_3,short param_4,long param_5,uchar param_6)

{
  ulonglong uVar1;
  bool bVar2;
  ulong uVar3;
  char cVar8;
  undefined8 uVar4;
  int iVar6;
  undefined8 uVar5;
  HWND__ *pHVar7;
  undefined8 uVar9;
  ulong uStack00000018;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  double local_50;
  undefined1 auStack_48 [72];
  
  uVar9 = 0;
  uVar1 = (ulonglong)(LZCOUNT(1 - mCurrent) << 0x20) >> 0x25;
  uStack00000018 = param_1;
  cVar8 = ValidDisplayID(param_1);
  if (cVar8 == '\0') {
    uVar4 = _GetMainDevice();
    _DMGetDisplayIDByGDevice(uVar4,&stack0x00000018,0);
  }
  uVar3 = uStack00000018;
  if (param_5 == 0) {
    uVar4 = _CGDisplayBestModeForParameters(uStack00000018,param_4,param_2,param_3,auStack_60);
  }
  else {
    _Fix2X(param_5);
    uVar4 = _CGDisplayBestModeForParametersAndRefreshRate(uVar3,param_4,param_2,param_3);
  }
  if (uVar1 == 0) {
    mPreviousDisplayMode = _CGDisplayCurrentMode(uVar3);
  }
  iVar6 = _CGDisplaySwitchToMode(uVar3,uVar4);
  if (iVar6 == 0) {
    DAT_008f1034 = uStack00000018;
    mCurrent = 1;
    uVar5 = ___CFStringMakeConstantString("Height");
    uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
    _CFNumberGetValue(uVar5,8,&DAT_008f103a);
    uVar5 = ___CFStringMakeConstantString("Width");
    uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
    _CFNumberGetValue(uVar5,8,&DAT_008f1038);
    uVar5 = ___CFStringMakeConstantString("BitsPerPixel");
    uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
    _CFNumberGetValue(uVar5,8,&DAT_008f103c);
    uVar5 = ___CFStringMakeConstantString("RefreshRate");
    uVar4 = _CFDictionaryGetValue(uVar4,uVar5);
    _CFNumberGetValue(uVar4,0xd,&local_58);
    DAT_008f1040._0_4_ = _X2Fix(local_58);
    iVar6 = _CGDisplayIsCaptured(uVar3);
    if (iVar6 == 0) {
      if (uVar1 == 0) {
        _HideMenuBar();
        do {
          cVar8 = _WaitNextEvent(0x8000,auStack_48,0,0);
        } while (cVar8 != '\0');
        if (param_6 == '\0') {
          DAT_008f1048._4_4_ = DAT_008f1048._4_4_ & 0xfffffffe;
        }
        else {
          if (mBlankingWindow == 0) {
            local_50 = 3.23795802314978e-317;
            iVar6 = _CreateNewWindow(0xd,0xffffffff80000000,&local_50,&mBlankingWindow);
            if (iVar6 != 0) goto LAB_00007bac;
            _SetWindowContentColor(mBlankingWindow,&DAT_007e3e60);
          }
          DAT_008f1048._4_4_ = DAT_008f1048._4_4_ | (uint)1.4013e-45;
        }
      }
      if (param_6 != '\0') {
        AdaptBlankingWindowToDesktop();
        _SendBehind(mBlankingWindow,0);
        _ShowWindow(mBlankingWindow);
      }
      pHVar7 = (HWND__ *)HWND_Mac::GetMainHWND();
      if (pHVar7 != (HWND__ *)0x0) {
        bVar2 = false;
        if ((*(int *)pHVar7 != 0) && (pHVar7[4] != (HWND__)0x0)) {
          bVar2 = true;
        }
        if (bVar2) {
          AdaptHWNDToFullScreen(pHVar7);
        }
      }
    }
    uVar9 = 0;
  }
  else {
    uVar9 = 0xffffffffffffffff;
LAB_00007bac:
    EndFullScreen();
  }
  return uVar9;
}


