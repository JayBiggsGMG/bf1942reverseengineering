/*
 * Program: Battlefield 1942
 * Function: PickMonitor
 * Entry: 0000cb38
 * Naming: semantic
 */


/* PickMonitor(unsigned long*, OpaqueWindowPtr*) */

undefined8 PickMonitor(ulong *param_1,OpaqueWindowPtr *param_2)

{
  OpaqueWindowPtr *pOVar1;
  __CFString *p_Var4;
  int iVar5;
  undefined8 uVar2;
  undefined8 uVar3;
  OpaqueWindowPtr *local_130;
  OpaqueControlRef *local_12c;
  double local_128;
  uchar auStack_120 [288];
  
  p_Var4 = (__CFString *)___CFStringMakeConstantString("Pick Monitor");
  iVar5 = ASL::CreateWindowFromNib(p_Var4,&local_130);
  if (iVar5 == 0) {
    _GetWTitle(local_130,auStack_120);
    FormatPStringWithGameName(auStack_120);
    _SetWTitle(local_130,auStack_120);
    _GetControlByID(local_130,&DOUBLE_007e6b38,&local_12c);
    SetupPickMonitorPane(local_12c,*param_1);
    local_128 = 8.874058943450096e+170;
    uVar2 = _NewEventHandlerUPP(&DAT_0000c9dc);
    pOVar1 = local_130;
    uVar3 = _GetWindowEventTarget(local_130);
    _InstallEventHandler(uVar3,uVar2,1,&local_128,pOVar1,0);
    if (param_2 == (OpaqueWindowPtr *)0x0) {
      _ShowWindow(local_130);
    }
    else {
      _ShowSheetWindow(local_130,param_2);
    }
    _RunAppModalLoopForWindow(local_130);
    TearDownPickMonitorPane(local_12c);
    if (param_2 != (OpaqueWindowPtr *)0x0) {
      _HideSheetWindow(local_130);
    }
    _DisposeWindow(local_130);
    _DisposeEventHandlerUPP(uVar2);
    if (DAT_0097e3ac == 0) {
      uVar2 = 0xffffffffffffff80;
    }
    else {
      _DMGetDisplayIDByGDevice(DAT_0097e3ac,param_1,1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffffffffff80;
  }
  return uVar2;
}


