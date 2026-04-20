/*
 * Program: Battlefield 1942
 * Function: _main
 * Entry: 00004878
 * Naming: semantic
 */


undefined8 _main(int param_1,char **param_2)

{
  longlong lVar1;
  uint uVar4;
  __CFString *p_Var5;
  ulonglong uVar2;
  int iVar6;
  undefined8 uVar3;
  int local_30 [12];
  
  MaximizeOSXStackSize();
  _SetPort(0);
  ASL::EnterASL();
  ASL::InitMacToolbox(1);
  BF1942::RegisterNibAndStringFiles();
  ASL::CreateMenuBar();
  ASL::InstallDefaultAppleEventHandler();
  BF1942::BuildCommandLine(param_1,param_2);
  uVar4 = BF1942::FindCommandLineArg(ASL::mWinMainCmdLine,"+restart 1");
  lVar1 = -((longlong)((ulonglong)(-uVar4 | uVar4) << 0x20) >> 0x3f);
  if (lVar1 != 0) {
    BringApplicationToFront();
  }
  ASL::GetHDInfo();
  ASL::CheckConfig();
  if (lVar1 == 0) {
    ASL::CheckAspyrEULA();
    BF1942::CheckPunkBusterEULA();
  }
  BF1942::CheckRegCodes();
  if (lVar1 == 0) {
    BF1942::CheckPreferences();
  }
  p_Var5 = (__CFString *)___CFStringMakeConstantString("ControlClickAsRightClick");
  uVar2 = ASL::GetPrefAsBoolean(p_Var5,'\0');
  ASL::mControlClickIsRightClick = (byte)(-(uVar2 & 0xff) >> 0x18) >> 7;
  ASL::GetCDInfo(1);
  GameDisplay::GetPreferences((GameDisplayInfo *)local_30,(GameDisplayInfo *)0x0);
  if (local_30[0] == 1) {
    _HideMenuBar();
    GameDisplay::FadeGammaDown(lVar1,(ulonglong)(LZCOUNT((-uVar4 | uVar4) >> 0x1f) << 0x20) >> 0x25)
    ;
    do {
      _CGMainDisplayID();
      iVar6 = _CGDisplayIsCaptured();
    } while (iVar6 != 0);
    _CGCaptureAllDisplays();
    uVar3 = _GetGrayRgn();
    _GetRegionBounds(uVar3,&BF1942::gDesktopRect);
  }
  ASL::InstallDefaultCommandHandler();
  ASL::RegisterFilenameExtension(".tga",0x70727677,0x54504943);
  ASL::RegisterFilenameExtension(".pid",0x42463432,0);
  ASL::RegisterFilenameExtension(".con",0x42463432,0);
  ASL::RegisterFilenameExtension(".dat",0x42463432,0);
  ASL::RegisterFilenameExtension(".db",0x42463432,0);
  uVar3 = _WinMain(0,0,ASL::mWinMainCmdLine,5);
  GameDisplay::SetDisplayMode(0);
  _CGReleaseAllDisplays();
  ASL::ExitASL();
  return uVar3;
}


