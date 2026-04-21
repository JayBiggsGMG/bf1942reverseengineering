/*
 * Program: Battlefield 1942
 * Function: AskForDisk
 * Entry: 0000b840
 * Naming: semantic
 */


/* AskForDisk(unsigned char*, short*) */

char AskForDisk(uchar *param_1,short *param_2)

{
  __CFString *p_Var3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  int local_240;
  int local_23c;
  undefined4 local_238;
  double local_230;
  uchar *local_228;
  undefined4 local_224;
  OpaqueWindowPtr *local_220;
  undefined4 local_21c;
  uchar auStack_218 [256];
  char acStack_118 [280];
  
  local_224 = 0;
  local_220 = (OpaqueWindowPtr *)0x0;
  local_21c = 0;
  local_228 = param_1;
  p_Var3 = (__CFString *)___CFStringMakeConstantString("Insert CD");
  iVar4 = ASL::CreateWindowFromNib(p_Var3,&local_220);
  if (iVar4 == 0) {
    _GetWTitle(local_220,auStack_218);
    FormatPStringWithGameName(auStack_218);
    _SetWTitle(local_220,auStack_218);
    local_23c = 0;
    _GetControlByID(local_220,&DOUBLE_007e6b28,&local_240);
    if (local_240 != 0) {
      _GetControlData(local_240,0,0x74657874,0xff,acStack_118,&local_23c);
      acStack_118[local_23c] = '\0';
      p2cstr(param_1);
      FormatCStringWithToken(acStack_118,"<<<CDName>>>",(char *)param_1);
      c2pstr((char *)param_1);
      sVar5 = _strlen(acStack_118);
      _SetControlData(local_240,0,0x74657874,sVar5,acStack_118);
    }
    local_230 = 8.874058943450096e+170;
    uVar1 = _NewEventHandlerUPP(&LAB_0000b74c);
    uVar2 = _GetWindowEventTarget(local_220);
    _InstallEventHandler(uVar2,uVar1,1,&local_230,&local_228,0);
    uVar2 = _NewEventLoopTimerUPP(&LAB_0000b7dc);
    _GetCurrentEventLoop();
    _InstallEventLoopTimer(0.0,0.25);
    _RepositionWindow(local_220,0,7);
    _ShowWindow(local_220);
    _RunAppModalLoopForWindow(local_220);
    _DisposeWindow(local_220);
    _DisposeEventHandlerUPP(uVar1);
    _RemoveEventLoopTimer(local_238);
    _DisposeEventLoopTimerUPP(uVar2);
    if (local_21c._0_1_ != '\0') {
      BringApplicationToFront();
    }
    if (local_21c._0_1_ != '\0') {
      *param_2 = local_224._0_2_;
    }
  }
  else {
    local_21c._0_1_ = '\0';
  }
  return local_21c._0_1_;
}


