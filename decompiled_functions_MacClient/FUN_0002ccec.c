/*
 * Program: Battlefield 1942
 * Function: FUN_0002ccec
 * Entry: 0002ccec
 * Naming: address-based
 */


void FUN_0002ccec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c [11];
  
  uVar1 = _CFStringCreateMutableCopy(0,0,param_2);
  uVar2 = ___CFStringMakeConstantString("_err");
  _CFStringAppend(uVar1,uVar2);
  uVar2 = ASL::GetResString((__CFString *)uVar1);
  _CFRelease(uVar1);
  uVar1 = _CFStringCreateMutable(0,0);
  _CFStringAppendFormatAndArguments(uVar1,0,uVar2,param_3);
  _CFRelease(uVar2);
  uVar2 = _CFStringCreateMutableCopy(0,0,param_2);
  uVar3 = ___CFStringMakeConstantString("_explain");
  _CFStringAppend(uVar2,uVar3);
  uVar3 = ASL::GetResStringAsMutable((__CFString *)uVar2);
  _CFRelease(uVar2);
  FormatCFStringWithGameName((__CFString *)uVar1);
  FormatCFStringWithGameName((__CFString *)uVar3);
  GameDisplay::SuspendGameDisplay();
  DInputMacMouse_ReleaseMouseClicks();
  DInputMacMouse_ReleaseCursor();
  iVar4 = MacForceWin32CursorLevel(0);
  _InitCursor();
  _CreateStandardAlert(param_1,uVar1,uVar3,0,local_2c);
  _RunStandardAlert(local_2c[0],0,auStack_30);
  DInputMacMouse_CaptureCursor();
  DInputMacMouse_CaptureMouseClicks();
  GameDisplay::ResumeGameDisplay();
  MacForceWin32CursorLevel(iVar4);
  _CFRelease(uVar1);
  _CFRelease(uVar3);
  return;
}


