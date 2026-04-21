/*
 * Program: Battlefield 1942
 * Function: _MessageBoxA
 * Entry: 0002c35c
 * Naming: semantic
 */


longlong _MessageBoxA(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  __CFString *p_Var2;
  longlong lVar3;
  short local_460 [2];
  uint local_45c;
  undefined1 local_458;
  undefined1 local_457;
  undefined4 local_456;
  undefined4 local_452;
  undefined4 local_44e;
  undefined4 local_44a;
  undefined2 local_446;
  undefined2 local_444;
  undefined2 local_442;
  undefined1 local_440;
  undefined1 local_43f;
  undefined4 local_43e;
  uchar *local_43a;
  uchar *local_436;
  undefined4 local_432;
  undefined2 local_42e;
  undefined2 local_42c;
  undefined2 local_42a;
  byte local_428;
  undefined1 auStack_427 [255];
  byte local_328;
  undefined1 auStack_327 [255];
  uchar auStack_228 [256];
  uchar auStack_128 [296];
  
  GameDisplay::SuspendGameDisplay();
  DInputMacMouse_ReleaseMouseClicks();
  DInputMacMouse_ReleaseCursor();
  iVar1 = MacForceWin32CursorLevel(0);
  _InitCursor();
  _c2pstrcpy(&local_428,param_2);
  _c2pstrcpy(&local_328,param_3);
  local_45c = (uint)local_428;
  ___convert_from_newlines(auStack_427,&local_45c);
  local_45c = (uint)local_328;
  ___convert_from_newlines(auStack_327,&local_45c);
  param_4 = param_4 & 0xf;
  local_460[0] = 0;
  if (param_4 == 1) {
    local_457 = 0;
    local_458 = 1;
    local_456 = 0;
    local_452 = 0xffffffff;
    local_44e = 0xffffffff;
    local_44a = 0;
    local_446 = 1;
    local_444 = 2;
    local_442 = 0;
    _StandardAlert(0,&local_428,&local_328,&local_458,local_460);
  }
  else if (param_4 == 4) {
    local_43f = 0;
    local_440 = 1;
    local_43e = 0;
    p_Var2 = (__CFString *)___CFStringMakeConstantString("Yes");
    ASL::GetResStringAsPascalString(p_Var2,auStack_228,0x100);
    p_Var2 = (__CFString *)___CFStringMakeConstantString("No");
    ASL::GetResStringAsPascalString(p_Var2,auStack_128,0x100);
    local_43a = auStack_228;
    local_436 = auStack_128;
    local_432 = 0;
    local_42e = 1;
    local_42c = 2;
    local_42a = 0;
    _StandardAlert(0,&local_428,&local_328,&local_440,local_460);
  }
  else {
    _StandardAlert(0,&local_428,&local_328,0,local_460);
  }
  lVar3 = (longlong)local_460[0];
  if (param_4 == 4) {
    lVar3 = lVar3 + 5;
  }
  DInputMacMouse_CaptureCursor();
  DInputMacMouse_CaptureMouseClicks();
  GameDisplay::ResumeGameDisplay();
  MacForceWin32CursorLevel(iVar1);
  return lVar3;
}


