/*
 * Program: Battlefield 1942
 * Function: BF1942::RegCodeDialog
 * Entry: 0002e178
 * Naming: semantic
 */


/* BF1942::RegCodeDialog(char*, char*, OpaqueWindowPtr*) */

uint BF1942::RegCodeDialog(char *param_1,char *param_2,OpaqueWindowPtr *param_3)

{
  __CFString *p_Var3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  float local_340 [2];
  double local_338;
  uchar auStack_330 [256];
  char acStack_230 [256];
  char acStack_130 [256];
  byte local_30;
  OpaqueWindowPtr *local_2c;
  int local_28;
  int local_24 [9];
  
  _memset(acStack_230,0,0x210);
  FormatRegCodeForDisplay(param_1,acStack_230);
  FormatRegCodeForDisplay(param_2,acStack_130);
  if (param_3 == (OpaqueWindowPtr *)0x0) {
    p_Var3 = (__CFString *)___CFStringMakeConstantString("Reg Code");
    iVar4 = ASL::CreateWindowFromNib(p_Var3,&local_2c);
  }
  else {
    p_Var3 = (__CFString *)___CFStringMakeConstantString("Reg Code Sheet");
    iVar4 = ASL::CreateWindowFromNib(p_Var3,&local_2c);
  }
  if (iVar4 != 0) {
    p_Var3 = (__CFString *)___CFStringMakeConstantString("kErrResNotFound");
    ASL::ErrorDie(p_Var3);
  }
  _GetWTitle(local_2c,auStack_330);
  FormatPStringWithGameName(auStack_330);
  _SetWTitle(local_2c,auStack_330);
  _GetControlByID(local_2c,&DOUBLE_007e6bd8,&local_28);
  _GetControlByID(local_2c,&DOUBLE_007e6be0,local_24);
  iVar4 = local_28;
  if (local_28 != 0) {
    sVar5 = _strlen(acStack_230);
    _SetControlData(iVar4,0,0x74657874,sVar5,acStack_230);
    _SetKeyboardFocus(local_2c,local_28,5);
    local_340[0] = 4.48416e-41;
    _SetControlData(local_28,0,0x73656c65,4,local_340);
  }
  if (local_24[0] != 0) {
    sVar5 = _strlen(acStack_130);
    _SetControlData(local_24[0],0,0x74657874,sVar5,acStack_130);
  }
  local_338 = 8.874058943450096e+170;
  uVar1 = _NewEventHandlerUPP(&DAT_0002df88);
  uVar2 = _GetWindowEventTarget(local_2c);
  _InstallEventHandler(uVar2,uVar1,1,&local_338,acStack_230,0);
  _ShowCursor_Win32(1);
  GameDisplay::SuspendGameDisplay();
  DInputMacMouse_ReleaseMouseClicks();
  if (param_3 == (OpaqueWindowPtr *)0x0) {
    _RepositionWindow(local_2c,0,7);
    _ShowWindow(local_2c);
  }
  else {
    _ShowSheetWindow(local_2c,param_3);
  }
  _RunAppModalLoopForWindow(local_2c);
  if (param_3 != (OpaqueWindowPtr *)0x0) {
    _HideSheetWindow(local_2c);
  }
  _DisposeWindow(local_2c);
  _DisposeEventHandlerUPP(uVar1);
  DInputMacMouse_CaptureMouseClicks();
  GameDisplay::ResumeGameDisplay();
  _ShowCursor_Win32(0);
  if (local_30 != 0) {
    _strcpy(param_1,acStack_230);
    _strcpy(param_2,acStack_130);
  }
  return ~((int)(-(uint)local_30 | (uint)local_30) >> 0x1f) & 0xffffff80;
}


