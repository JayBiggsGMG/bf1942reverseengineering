/*
 * Program: Battlefield 1942
 * Function: GameDisplay::BeginWindow
 * Entry: 00007c94
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00007d90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* GameDisplay::BeginWindow(unsigned long, short, short, short, tagPOINT, unsigned char) */

undefined8 __thiscall
GameDisplay::BeginWindow
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,int param_5,
          int param_6,char param_7)

{
  undefined8 uVar1;
  char cVar7;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar6;
  bool bVar8;
  short sVar9;
  short sVar10;
  int iStack00000028;
  int iStack0000002c;
  double local_48;
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  
  if (mCurrent == 2) {
    uVar1 = 0xffffffffffffffce;
  }
  else {
    iStack00000028 = param_5;
    iStack0000002c = param_6;
    cVar7 = ValidDisplayID((ulong)param_1);
    if (cVar7 == '\0') {
      param_1 = _CGMainDisplayID();
    }
    uVar2 = _CGDisplayBitsPerPixel(param_1);
    if ((uVar2 & 0xffffffff) != (param_4 & 0xffffffff)) {
      uVar1 = _CGDisplayCurrentMode(param_1);
      uVar3 = _CGDisplayPixelsWide(param_1);
      uVar4 = _CGDisplayPixelsHigh(param_1);
      local_48 = 0.0;
      uVar5 = ___CFStringMakeConstantString("RefreshRate");
      uVar1 = _CFDictionaryGetValue(uVar1,uVar5);
      _CFNumberGetValue(uVar1,0xd,&local_48);
      _CGDisplayBestModeForParametersAndRefreshRate(local_48,param_1,param_4,uVar3,uVar4);
    }
    piVar6 = (int *)HWND_Mac::GetMainHWND();
    sVar9 = (short)param_2;
    sVar10 = (short)param_3;
    if (piVar6 != (int *)0x0) {
      bVar8 = false;
      if ((*piVar6 != 0) && (*(char *)(piVar6 + 1) != '\0')) {
        bVar8 = true;
      }
      if (bVar8) {
        uVar1 = _GetWindowFromPort(*piVar6);
        DAT_008f1040._4_4_ = iStack00000028;
        if (param_7 == '\0') {
          if ((param_6 == -0x80000000) || (iStack00000028 == -0x80000000)) {
            DAT_008f1038 = sVar9;
            DAT_008f103a = sVar10;
            DAT_008f1048._0_4_ = param_6;
            _SetRect(&local_40,0,0,param_2,param_3);
            _SetWindowBounds(uVar1,0x21,&local_40);
            _RepositionWindow(uVar1,0,1);
          }
          else {
            DAT_008f1038 = sVar9;
            DAT_008f103a = sVar10;
            DAT_008f1048._0_4_ = param_6;
            _SetRect(&local_40,(short)iStack00000028,(short)param_6,(short)iStack00000028 + sVar9,
                     (short)param_6 + sVar10);
            _SetWindowBounds(uVar1,0x21,&local_40);
          }
        }
        else {
          DAT_008f1038 = sVar9;
          DAT_008f103a = sVar10;
          DAT_008f1048._0_4_ = param_6;
          _GetWindowBounds(uVar1,0x21,&local_40);
          local_3a = local_3e + sVar9;
          local_3c = local_40 + sVar10;
          _SetWindowBounds(uVar1,0x21,&local_40);
        }
        _GetWindowBounds(uVar1,0x21,&local_40);
        mCurrent = 2;
        DAT_008f1034 = (int)param_1;
        _DAT_008f103c = (short)param_4;
        DAT_008f1040._4_4_ = (int)local_3e;
        DAT_008f1048._0_4_ = (int)local_40;
        return 0;
      }
    }
    DAT_008f1040._4_4_ = iStack00000028;
    uVar1 = 0;
    mCurrent = 2;
    DAT_008f1034 = (int)param_1;
    DAT_008f1038 = sVar9;
    DAT_008f103a = sVar10;
    _DAT_008f103c = (short)param_4;
    DAT_008f1048._0_4_ = param_6;
  }
  return uVar1;
}


