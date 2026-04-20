/*
 * Program: Battlefield 1942
 * Function: EULADialog
 * Entry: 0002fa28
 * Naming: semantic
 */


/* EULADialog(__CFString const*, __CFString const*) */

ulonglong EULADialog(__CFString *param_1,__CFString *param_2)

{
  __CFString *p_Var4;
  int iVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  short sVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  __CFString *p_Stack00000018;
  short local_220 [2];
  int local_21c;
  undefined4 *local_218;
  int local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208 [2];
  byte local_200 [4];
  OpaqueWindowPtr *local_1fc;
  short local_1f8;
  short local_1f6;
  short local_1f4;
  short local_1f2;
  double local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  FSRef aFStack_1c8 [80];
  FSSpec aFStack_178 [72];
  uchar auStack_130 [256];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  uVar8 = 0;
  local_21c = 0;
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  uVar9 = 0;
  local_218 = (undefined4 *)0x0;
  local_220[0] = 0;
  local_1fc = (OpaqueWindowPtr *)0x0;
  local_200[0] = 0;
  p_Stack00000018 = param_1;
  p_Var4 = (__CFString *)___CFStringMakeConstantString("EULA");
  iVar5 = ASL::CreateWindowFromNib(p_Var4,&local_1fc);
  if (iVar5 != 0) {
    return 0xffffffffffffff80;
  }
  _GetWTitle(local_1fc,auStack_130);
  FormatPStringWithGameName(auStack_130);
  _SetWTitle(local_1fc,auStack_130);
  if ((p_Stack00000018 != (__CFString *)0x0) &&
     (_GetControlByID(local_1fc,&DOUBLE_007e6c08,&local_214), local_214 != 0)) {
    _SetControlData(local_214,0,0x63667374,4,&stack0x00000018);
  }
  _GetControlByID(local_1fc,&DOUBLE_007e6c00,&local_210);
  _GetControlBounds(local_210,&local_1f8);
  uVar1 = _HIViewGetRoot(local_1fc);
  _HIViewFindByID(uVar1,*(undefined4 *)PTR_DAT_0095176c,*(undefined4 *)(PTR_DAT_0095176c + 4),
                  &local_20c);
  uStack_2c = (int)local_1f2 - (int)local_1f6 ^ 0x80000000;
  uStack_24 = (int)local_1f4 - (int)local_1f8 ^ 0x80000000;
  local_1d8 = (float)((double)(CONCAT44(local_30,(int)local_1f6) ^ 0x80000000) - 4503601774854144.0)
  ;
  fStack_1d4 = (float)((double)(CONCAT44(local_28,(int)local_1f8) ^ 0x80000000) - 4503601774854144.0
                      );
  local_1d0 = (float)((double)(CONCAT44(local_30,(int)local_1f2 - (int)local_1f6) ^ 0x80000000) -
                     4503601774854144.0);
  fStack_1cc = (float)((double)(CONCAT44(local_28,(int)local_1f4 - (int)local_1f8) ^ 0x80000000) -
                      4503601774854144.0);
  local_1e8 = CONCAT44(local_1d8,fStack_1d4);
  local_1e0 = CONCAT44(local_1d0,fStack_1cc);
  if (ASL::mGestaltOSVersion < 0x1030) {
    uVar1 = ___CFStringMakeConstantString("txt");
    uVar2 = _CFBundleGetMainBundle();
    uVar3 = _CFBundleCopyResourceURL(uVar2,param_2,uVar1,0);
    if (uVar3 == 0) {
      uVar7 = 0xffffffffffffff40;
      goto LAB_0002fe80;
    }
    _CFURLGetFSRef(uVar3,aFStack_1c8);
    sVar6 = FSRefGetFSSpec(aFStack_1c8,aFStack_178);
    uVar7 = (ulonglong)sVar6;
    if (uVar7 != 0) goto LAB_0002fe80;
    _TXNInitTextension(0,0,0);
    uVar7 = _TXNNewObject(0,0,0,0,1,0x7478746e,0,&local_21c);
    if (uVar7 != 0) goto LAB_0002fe80;
    sVar6 = _FSpOpenDF(aFStack_178,1,local_220);
    uVar7 = (ulonglong)sVar6;
    if ((uVar7 != 0) ||
       (uVar7 = _TXNSetDataFromFile(local_21c,local_220[0],0x54455854,0xffffffff7fffffff,0,
                                    0xffffffff7fffffff), uVar7 != 0)) goto LAB_0002fe80;
    _FSClose(local_220[0]);
    local_220[0] = 0;
    uVar7 = _TXNGetDataEncoded(local_21c,0,0xffffffff7fffffff,&local_218,0x54455854);
    if ((uVar7 != 0) || (local_218 == (undefined4 *)0x0)) goto LAB_0002fe80;
    _TXNDeleteObject(local_21c);
    local_21c = 0;
    _HLock(local_218);
    uVar9 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,*local_218,0);
    _DisposeHandle(local_218);
    local_218 = (undefined4 *)0x0;
    uVar7 = _HICreateScrollingTextBox(&local_1e8,uVar9,0,0,0,0,local_208);
    if (uVar7 != 0) goto LAB_0002fe80;
    _CFRelease(uVar9);
  }
  else {
    uVar1 = ___CFStringMakeConstantString("rtf");
    uVar2 = _CFBundleGetMainBundle();
    uVar3 = _CFBundleCopyResourceURL(uVar2,param_2,uVar1,0);
    if (uVar3 == 0) {
      uVar1 = ___CFStringMakeConstantString("txt");
      uVar2 = _CFBundleGetMainBundle();
      uVar3 = _CFBundleCopyResourceURL(uVar2,param_2,uVar1,0);
    }
    if ((uVar3 & 0xffffffff) == 0) {
      uVar7 = 0xffffffffffffff40;
      goto LAB_0002fe80;
    }
    uVar7 = _HICreateScrollingHITextBox(&local_1e8,uVar3,0,0,0,0,local_208);
    if (uVar7 != 0) goto LAB_0002fe80;
  }
  uVar9 = 0;
  _HIViewSetVisible(local_208[0],1);
  _HIViewAddSubview(local_20c,local_208[0]);
  local_1f0 = 8.874058943450096e+170;
  uVar8 = _NewEventHandlerUPP(&LAB_0002f970);
  uVar1 = _GetWindowEventTarget(local_1fc);
  _InstallEventHandler(uVar1,uVar8,1,&local_1f0,local_200,0);
  _ShowWindow(local_1fc);
  _RunAppModalLoopForWindow(local_1fc);
  uVar7 = ~(longlong)((int)(-(uint)local_200[0] | (uint)local_200[0]) >> 0x1f) & 0xffffffffffffff80;
LAB_0002fe80:
  if (local_1fc != (OpaqueWindowPtr *)0x0) {
    _DisposeWindow();
  }
  if ((uVar8 & 0xffffffff) != 0) {
    _DisposeEventHandlerUPP(uVar8);
  }
  if ((uVar3 & 0xffffffff) != 0) {
    _CFRelease(uVar3);
  }
  if (local_218 != (undefined4 *)0x0) {
    _DisposeHandle();
  }
  if ((uVar9 & 0xffffffff) != 0) {
    _CFRelease(uVar9);
  }
  if (local_21c != 0) {
    _TXNDeleteObject();
  }
  if (local_220[0] != 0) {
    _FSClose();
  }
  return uVar7;
}


