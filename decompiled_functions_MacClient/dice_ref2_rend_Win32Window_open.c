/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::open
 * Entry: 00220f78
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::open(std::string const&, int, int, __bool8, __bool8, int) */

undefined8 __thiscall
dice::ref2::rend::Win32Window::open
          (Win32Window *this,string *param_1,longlong param_3,longlong param_4,char param_5,
          Win32Window param_6,uint param_7)

{
  undefined8 uVar1;
  short sVar6;
  undefined4 uVar5;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar7;
  string *psVar8;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  string *local_28;
  undefined4 local_24;
  
  if (*(int *)(this + 0x14) != 0) {
    (**(code **)(*(int *)this + 0x28))();
  }
  _SystemParametersInfoA
            ("ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
             ,0,0,3);
  this[0x2f] = param_6;
  std::string::assign((string *)(this + 0x18),param_1);
  uVar7 = 0x7f00;
  if (param_7 != 0xffffffff) {
    uVar7 = param_7 & 0xffff;
  }
  _memset(&local_50,0,0x30);
  local_4c = 0;
  local_50 = 0x30;
  local_48 = WndProc;
  local_44 = 0;
  local_40 = 0;
  uVar1 = _GetModuleHandleA(0);
  local_3c = (undefined4)uVar1;
  local_38 = _LoadIconA(uVar1,uVar7);
  local_24 = 0;
  local_34 = _LoadCursorA(0,0x7f00);
  local_30 = _CreateSolidBrush(0);
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    local_28 = param_1 + 1;
  }
  else {
    local_28 = *(string **)(param_1 + 8);
  }
  sVar6 = _RegisterClassExA(&local_50);
  if (sVar6 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_5 == '\0') {
      uVar2 = _GetSystemMetrics(0x20);
      uVar3 = _GetSystemMetrics(0x21);
      lVar4 = _GetSystemMetrics(4);
      if ((ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25 == 0) {
        psVar8 = *(string **)(param_1 + 8);
        param_1 = *(string **)(param_1 + 8);
      }
      else {
        psVar8 = param_1 + 1;
        param_1 = param_1 + 1;
      }
      _GetModuleHandleA(0);
      uVar5 = _CreateWindowExA(0,param_1,psVar8,
                               "E16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIjEEPNSP_4nodeERKT_ST_ST_"
                               ,0x32,0x32,param_3 + (uVar2 & 0x7fffffff) * 2,
                               lVar4 + param_4 + (uVar3 & 0x7fffffff) * 2);
      *(undefined4 *)(this + 0x14) = uVar5;
    }
    else {
      if ((ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25 == 0) {
        psVar8 = *(string **)(param_1 + 8);
        param_1 = *(string **)(param_1 + 8);
      }
      else {
        psVar8 = param_1 + 1;
        param_1 = param_1 + 1;
      }
      _GetModuleHandleA(0);
      uVar5 = _CreateWindowExA(8,param_1,psVar8,0xffffffff90000000,0,0,param_3,param_4);
      *(undefined4 *)(this + 0x14) = uVar5;
    }
    if (*(int *)(this + 0x14) == 0) {
      uVar1 = 0;
    }
    else {
      if (this[0x2f] != (Win32Window)0x0) {
        _SetCursor_Win32(0);
        _ShowCursor_Win32(0);
      }
      _ShowWindow_Win32(*(undefined4 *)(this + 0x14),5);
      _SetForegroundWindow(*(undefined4 *)(this + 0x14));
      _UpdateWindow(*(undefined4 *)(this + 0x14));
      uVar1 = 1;
    }
  }
  return uVar1;
}


