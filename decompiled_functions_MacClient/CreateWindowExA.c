/*
 * Program: Battlefield 1942
 * Function: _CreateWindowExA
 * Entry: 0002aca8
 * Naming: semantic
 */


HWND_Mac *
_CreateWindowExA(ulonglong param_1,char *param_2,ulonglong param_3,uint param_4,int param_5,
                short param_6,short param_7,short param_8)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar6;
  HWND_Mac *pHVar5;
  longlong lVar7;
  longlong lVar8;
  undefined4 *in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  OpaqueWindowPtr *local_1a0 [2];
  short local_198;
  short local_196;
  short local_194;
  short local_192;
  undefined2 local_190;
  undefined2 local_18e;
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 *local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  uint local_160;
  undefined4 local_15c;
  char *local_158;
  undefined4 local_154;
  undefined1 local_150 [336];
  
  lVar8 = 0;
  if ((param_2 == (char *)0x0) && ((param_1 & 0xffffffff) == 0xa0)) {
    lVar8 = 1;
  }
  lVar7 = 0;
  if (param_2 != (char *)0x0) {
    if (((uint)param_2 & 0xffff0000) == 0) {
      return (HWND_Mac *)0x0;
    }
    lVar7 = _FindWindowClassExA(param_2);
    if (lVar7 == 0) {
      return (HWND_Mac *)0x0;
    }
  }
  uVar1 = param_4 >> 0x1e & 1;
  if (param_5 == -0x80000000) {
    _SetRect(&local_198,0,0,param_7,param_8);
  }
  else {
    _SetRect(&local_198,(short)param_5,param_6,(short)param_5 + param_7,param_6 + param_8);
  }
  if ((uVar1 != 0) && (in_stack_00000038 != (undefined4 *)0x0)) {
    uVar3 = _GetWindowFromPort(*in_stack_00000038);
    _GetWindowBounds(uVar3,0x28,&local_190);
    _OffsetRect(&local_198,local_18e,local_190);
  }
  if (((param_4 & 0x80000000) == 0) && ((param_4 & 0x40000000) == 0)) {
    uVar3 = 6;
    uVar2 = 9;
    if ((param_4 & 0x40000) != 0) {
      uVar2 = 0x19;
    }
  }
  else {
    uVar3 = 0xd;
    uVar2 = 0;
  }
  iVar4 = _CreateNewWindow(uVar3,uVar2 | 0x80000000,&local_198,local_1a0);
  if (iVar4 == 0) {
    if ((param_5 == -0x80000000) && (uVar1 == 0)) {
      _RepositionWindow(local_1a0[0],0,1);
    }
    _GetWindowBounds(local_1a0[0],0x21,&local_198);
    if ((param_3 & 0xffffffff) == 0) {
      local_150[0] = 0;
    }
    else {
      _c2pstrcpy(local_150,param_3);
    }
    _SetWTitle(local_1a0[0],local_150);
    _SetWindowProxyCreatorAndType(local_1a0[0],0x42463432,0x4150504c,0xffffffffffff8000);
    _SetWindowModified(local_1a0[0],0);
    _SetWindowContentColor(local_1a0[0],&DAT_007e3f90);
    if (((uVar1 == 0) && (lVar8 == 0)) && (cVar6 = GameDisplay::IsFullScreen(), cVar6 != '\0')) {
      GameDisplay::AdaptMacWindowToFullScreen(local_1a0[0]);
    }
    if ((param_4 & 0x10000000) != 0) {
      _ShowWindow(local_1a0[0]);
    }
    pHVar5 = operator_new(0x18);
    if (pHVar5 == (HWND_Mac *)0x0) {
      _DisposeWindow(local_1a0[0]);
    }
    else {
      uVar3 = _GetWindowPort(local_1a0[0]);
      HWND_Mac::HWND_Mac(pHVar5,uVar3,1,uVar1,in_stack_00000038,lVar7,lVar8);
      _SetWRefCon(local_1a0[0],pHVar5);
      _SetWindowKind(local_1a0[0],1000);
      iVar4 = HWND_Mac::GetMainHWND();
      if ((ulonglong)(LZCOUNT(iVar4 - (int)pHVar5) << 0x20) >> 0x25 != 0) {
        ASL::mMainPort = _GetWindowPort(local_1a0[0]);
        ASL::mMainPortIsWindow = 1;
      }
      if ((ulonglong)(LZCOUNT(iVar4 - (int)pHVar5) << 0x20) >> 0x25 != 0) {
        _SetPortWindowPort(local_1a0[0]);
      }
      local_180 = in_stack_00000044;
      local_17c = in_stack_00000040;
      local_178 = in_stack_0000003c;
      local_174 = in_stack_00000038;
      local_168 = (int)local_198;
      local_164 = (int)local_196;
      local_15c = (undefined4)param_3;
      local_154 = (undefined4)param_1;
      local_170 = (int)local_194 - (int)local_198;
      local_16c = (int)local_192 - (int)local_196;
      local_160 = param_4;
      local_158 = param_2;
      _SetWindowLongA(pHVar5,0xffffffffffffffec,param_1);
      if (DAT_0097f340 != (code *)0x0) {
        local_188 = &local_180;
        local_184 = 0;
        (*DAT_0097f340)(3,pHVar5,&local_188);
      }
      _SendMessageA(pHVar5,1,0,&local_180);
    }
  }
  else {
    pHVar5 = (HWND_Mac *)0x0;
  }
  return pHVar5;
}


