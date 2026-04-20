/*
 * Program: Battlefield 1942
 * Function: CreateGameDisplayPreferencesDialog
 * Entry: 0000d824
 * Naming: semantic
 */


/* CreateGameDisplayPreferencesDialog(GameDisplay::GameDisplayInfo const*, OpaqueWindowPtr**,
   __bool8 (*)(unsigned long, int, int, int, long)) */

longlong CreateGameDisplayPreferencesDialog
                   (GameDisplayInfo *param_1,OpaqueWindowPtr **param_2,
                   _func___bool8_ulong_int_int_int_long *param_3)

{
  __CFString *p_Var5;
  short sVar6;
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 auStack_140 [8];
  double local_138;
  uchar auStack_130 [304];
  
  if (DAT_0097e410 == '\0') {
    std::__list_deleter<long,std::allocator<long>>::__list_deleter
              ((__list_deleter<long,std::allocator<long>> *)&DAT_0097e3f0);
    ___register_global_object(&DAT_0097e3b0,PrefInfo::~PrefInfo,&DAT_0097e400);
    DAT_0097e410 = '\x01';
  }
  DAT_0097e3b0 = *(int *)param_1;
  DAT_0097e3b4 = *(undefined4 *)(param_1 + 4);
  DAT_0097e3c4 = *(undefined4 *)(param_1 + 0x10);
  DAT_0097e3b8 = (int)*(short *)(param_1 + 8);
  DAT_0097e3bc = (int)*(short *)(param_1 + 10);
  DAT_0097e3c0 = (int)*(short *)(param_1 + 0xc);
  DAT_0097e3cc = (OpaqueWindowPtr *)0x0;
  DAT_0097e3c9 = 0;
  p_Var5 = (__CFString *)___CFStringMakeConstantString("PrefsDialogAlways");
  DAT_0097e3c8 = ASL::GetPrefAsBoolean(p_Var5,'\0');
  DAT_0097e3e8 = param_3;
  sVar6 = _DMGetGDeviceByDisplayID(DAT_0097e3b4,auStack_140,0);
  if (sVar6 != 0) {
    uVar1 = _GetMainDevice();
    _DMGetDisplayIDByGDevice(uVar1,&DAT_0097e3b4,1);
  }
  p_Var5 = (__CFString *)___CFStringMakeConstantString("Preferences");
  lVar2 = ASL::CreateWindowFromNib(p_Var5,&DAT_0097e3cc);
  if (lVar2 == 0) {
    _SetWRefCon(DAT_0097e3cc,&DAT_0097e3b0);
    _GetWTitle(DAT_0097e3cc,auStack_130);
    FormatPStringWithGameName(auStack_130);
    _SetWTitle(DAT_0097e3cc,auStack_130);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b40,&DAT_0097e3d0);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b48,&DAT_0097e3d4);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b50,&DAT_0097e3d8);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b58,&DAT_0097e3dc);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b60,&DAT_0097e3e0);
    _GetControlByID(DAT_0097e3cc,&DOUBLE_007e6b68,&DAT_0097e3e4);
    uVar3 = CanUserPickMonitor();
    DAT_0097e3ec = (byte)(-(uVar3 & 0xff) >> 0x18) >> 7;
    if (-1 < (longlong)(-(uVar3 & 0xff) << 0x20)) {
      _DisableControl(DAT_0097e3e0);
      DAT_0097e3b4 = 0;
    }
    AdjustDisplayControls((PrefInfo *)&DAT_0097e3b0);
    _SetControlValue(DAT_0097e3dc,(short)DAT_0097e3fc);
    _SetControlValue(DAT_0097e3d0,(short)((ulonglong)(LZCOUNT(1 - DAT_0097e3b0) << 0x20) >> 0x25));
    _SetControlValue(DAT_0097e3d4,(short)((ulonglong)(LZCOUNT(2 - DAT_0097e3b0) << 0x20) >> 0x25));
    _SetControlValue(DAT_0097e3e4,DAT_0097e3c8);
    local_138 = 8.874058943450096e+170;
    uVar1 = FUN_0000d7cc();
    uVar4 = _GetWindowEventTarget(DAT_0097e3cc);
    _InstallEventHandler(uVar4,uVar1,1,&local_138,&DAT_0097e3b0,0);
    _ShowCursor_Win32(1);
    GameDisplay::SuspendGameDisplay();
    DInputMacMouse_ReleaseMouseClicks();
    DInputMacMouse_ReleaseCursor();
    _RepositionWindow(DAT_0097e3cc,0,7);
    if (param_2 != (OpaqueWindowPtr **)0x0) {
      *param_2 = DAT_0097e3cc;
    }
  }
  return lVar2;
}


