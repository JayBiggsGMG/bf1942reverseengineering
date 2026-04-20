/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::saveCommonControls
 * Entry: 00474f08
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::saveCommonControls() */

undefined1 __thiscall dice::bf::menu::CommonControls::saveCommonControls(CommonControls *this)

{
  string *this_00;
  int iVar1;
  char cVar3;
  undefined4 uVar2;
  int local_454;
  undefined4 *local_450;
  undefined4 *local_44c;
  string *local_448;
  string *local_444;
  byte *local_440;
  byte *local_43c;
  byte *local_438;
  byte *local_434;
  byte *local_430;
  byte *local_42c;
  byte *local_428;
  byte *local_424;
  byte *local_420;
  byte *local_41c;
  byte *local_418;
  byte *local_414;
  byte *local_410;
  byte *local_40c;
  byte *local_408;
  byte *local_404;
  byte *local_400;
  byte *local_3fc;
  byte *local_3f8;
  byte *local_3f4;
  byte *local_3f0;
  byte *local_3ec;
  byte *local_3e8;
  byte *local_3e4;
  byte *local_3e0;
  byte *local_3dc;
  byte *local_3d8;
  byte *local_3d4;
  byte *local_3d0;
  byte *local_3cc;
  byte *local_3c8;
  byte *local_3c4;
  byte *local_3c0;
  byte *local_3bc;
  byte *local_3b8;
  byte *local_3b4;
  byte *local_3b0;
  byte *local_3ac;
  byte *local_3a8;
  byte *local_3a4;
  byte *local_3a0;
  byte *local_39c;
  byte *local_398;
  byte *local_394;
  string *local_390;
  undefined4 **local_38c;
  undefined4 **local_388;
  string asStack_384 [12];
  string asStack_378 [12];
  string asStack_36c [12];
  string asStack_360 [12];
  string asStack_354 [12];
  string asStack_348 [12];
  string asStack_33c [12];
  string asStack_330 [12];
  string asStack_324 [12];
  string asStack_318 [12];
  string asStack_30c [12];
  string asStack_300 [12];
  string asStack_2f4 [12];
  string asStack_2e8 [12];
  string asStack_2dc [12];
  string asStack_2d0 [12];
  string asStack_2c4 [12];
  string asStack_2b8 [12];
  string asStack_2ac [12];
  string asStack_2a0 [12];
  string asStack_294 [12];
  string asStack_288 [12];
  string asStack_27c [12];
  string asStack_270 [12];
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  char acStack_140 [320];
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar1 = std::string::compare(this_00,"Default");
  if (iVar1 == 0) {
    std::string::string(asStack_384,"Custom");
    local_448 = asStack_384;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_384);
  }
  ref2::io::File::File((File *)&local_454);
  std::string::string(asStack_378,"Settings/Controls.con");
  local_444 = asStack_378;
  Setup::getValidSaveSettingsDir(asStack_36c,setup);
  cVar3 = ref2::io::File::open((File *)&local_454,asStack_36c,0,2,0);
  std::string::~string(asStack_36c);
  std::string::~string(asStack_378);
  if (cVar3 != '\0') {
    local_440 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_440 << 0x20) >> 0x27) << 0x20) < 0) {
      local_434 = *(byte **)(local_440 + 8);
      local_430 = local_440;
      local_42c = local_434;
    }
    else {
      local_438 = local_440 + 1;
      local_43c = local_440;
      local_434 = local_438;
    }
    local_428 = local_434;
    local_424 = local_434;
    ref2::formatString((char *)asStack_360,"rem ** %s **\n");
    ref2::io::File::write((File *)&local_454,asStack_360);
    std::string::~string(asStack_360);
    local_420 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_420 << 0x20) >> 0x27) << 0x20) < 0) {
      local_414 = *(byte **)(local_420 + 8);
      local_410 = local_420;
      local_40c = local_414;
    }
    else {
      local_418 = local_420 + 1;
      local_41c = local_420;
      local_414 = local_418;
    }
    local_408 = local_414;
    local_404 = local_414;
    ref2::formatString((char *)asStack_354,"run Profiles/%s/%s\n",local_414,"Controls/Common.con");
    ref2::io::File::write((File *)&local_454,asStack_354);
    std::string::~string(asStack_354);
    local_400 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_400 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3f4 = *(byte **)(local_400 + 8);
      local_3f0 = local_400;
      local_3ec = local_3f4;
    }
    else {
      local_3f8 = local_400 + 1;
      local_3fc = local_400;
      local_3f4 = local_3f8;
    }
    local_3e8 = local_3f4;
    local_3e4 = local_3f4;
    ref2::formatString((char *)asStack_348,"run Profiles/%s/%s\n",local_3f4,"Controls/Infantry.con")
    ;
    ref2::io::File::write((File *)&local_454,asStack_348);
    std::string::~string(asStack_348);
    local_3e0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3d4 = *(byte **)(local_3e0 + 8);
      local_3d0 = local_3e0;
      local_3cc = local_3d4;
    }
    else {
      local_3d8 = local_3e0 + 1;
      local_3dc = local_3e0;
      local_3d4 = local_3d8;
    }
    local_3c8 = local_3d4;
    local_3c4 = local_3d4;
    ref2::formatString((char *)asStack_33c,"run Profiles/%s/%s\n",local_3d4,"Controls/Land.con");
    ref2::io::File::write((File *)&local_454,asStack_33c);
    std::string::~string(asStack_33c);
    local_3c0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b4 = *(byte **)(local_3c0 + 8);
      local_3b0 = local_3b4;
    }
    else {
      local_3b8 = local_3c0 + 1;
      local_3bc = local_3c0;
      local_3b0 = local_3b8;
    }
    local_3ac = local_3b0;
    ref2::formatString((char *)asStack_330,"run Profiles/%s/%s\n",local_3b0,"Controls/Air.con");
    ref2::io::File::write((File *)&local_454,asStack_330);
    std::string::~string(asStack_330);
    ref2::io::File::close((File *)&local_454);
    local_3a8 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_39c = *(byte **)(local_3a8 + 8);
      local_398 = local_39c;
    }
    else {
      local_3a0 = local_3a8 + 1;
      local_3a4 = local_3a8;
      local_398 = local_3a0;
    }
    local_394 = local_398;
    _sprintf(acStack_140,"%s/%s/%s","Settings/Profiles",local_398,"Controls/Common.con");
    std::string::string(asStack_324,acStack_140);
    local_390 = asStack_324;
    Setup::getValidSaveSettingsDir(asStack_318,setup);
    cVar3 = ref2::io::File::open((File *)&local_454,asStack_318,0,2,0);
    std::string::~string(asStack_318);
    std::string::~string(asStack_324);
    if (cVar3 != '\0') {
      ref2::formatString((char *)asStack_30c,"rem *** Controlmaps ***\n\n");
      ref2::io::File::write((File *)&local_454,asStack_30c);
      std::string::~string(asStack_30c);
      ref2::formatString((char *)asStack_300,"rem *** Game Input ***\n");
      ref2::io::File::write((File *)&local_454,asStack_300);
      std::string::~string(asStack_300);
      ref2::formatString((char *)asStack_2f4,"ControlMap.create defaultGameControlMap\n");
      ref2::io::File::write((File *)&local_454,asStack_2f4);
      std::string::~string(asStack_2f4);
      if (local_454 != 0) {
        (**(code **)*local_450)();
      }
      local_38c = &local_450;
      Controls::saveControls(*(Controls **)(this + 8),local_38c,8,&DAT_00a6cc28,0);
      ref2::io::File::~File((File *)&local_450);
      ref2::formatString((char *)asStack_2e8,
                         "ControlMap.addAxisToAxisMapping c_GIMouseLookX IDFMouse IDAxis_0 0\n");
      ref2::io::File::write((File *)&local_454,asStack_2e8);
      std::string::~string(asStack_2e8);
      ref2::formatString((char *)asStack_2dc,
                         "ControlMap.addAxisToAxisMapping c_GIMouseLookY IDFMouse IDAxis_1 0\n");
      ref2::io::File::write((File *)&local_454,asStack_2dc);
      std::string::~string(asStack_2dc);
      ref2::formatString((char *)asStack_2d0,
                         "ControlMap.addButtonToTriggerMapping c_Giok IDFMouse IDButton_0 c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_2d0);
      std::string::~string(asStack_2d0);
      ref2::formatString((char *)asStack_2c4,
                         "ControlMap.addKeyToTriggerMapping c_GIEscape IDFKeyboard IDKey_Escape c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_2c4);
      std::string::~string(asStack_2c4);
      ref2::formatString((char *)asStack_2b8,
                         "ControlMap.addKeyToTriggerMapping c_GITab IDFKeyboard IDKey_Tab c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_2b8);
      std::string::~string(asStack_2b8);
      ref2::formatString((char *)asStack_2ac,
                         "ControlMap.addKeyToTriggerMapping c_GIEnter IDFKeyboard IDKey_Enter c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_2ac);
      std::string::~string(asStack_2ac);
      ref2::formatString((char *)asStack_2a0,
                         "ControlMap.addKeyToTriggerMapping c_GIDelete IDFKeyboard IDKey_Delete c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_2a0);
      std::string::~string(asStack_2a0);
      ref2::formatString((char *)asStack_294,
                         "ControlMap.addKeyToTriggerMapping c_GIUp IDFKeyboard IDKey_ArrowUp c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_294);
      std::string::~string(asStack_294);
      ref2::formatString((char *)asStack_288,
                         "ControlMap.addKeyToTriggerMapping c_GIDown IDFKeyboard IDKey_ArrowDown c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_288);
      std::string::~string(asStack_288);
      ref2::formatString((char *)asStack_27c,
                         "ControlMap.addKeyToTriggerMapping c_GILeft IDFKeyboard IDKey_ArrowLeft c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_27c);
      std::string::~string(asStack_27c);
      ref2::formatString((char *)asStack_270,
                         "ControlMap.addKeyToTriggerMapping c_GIRight IDFKeyboard IDKey_ArrowRight c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_270);
      std::string::~string(asStack_270);
      ref2::formatString((char *)asStack_264,
                         "ControlMap.addKeyToTriggerMapping c_GIBack IDFKeyboard IDKey_Backspace c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_264);
      std::string::~string(asStack_264);
      ref2::formatString((char *)asStack_258,
                         "ControlMap.addAxisToTriggerMapping c_GIMouseWheelUp c_GIMouseWheelDown IDFMouse IDAxis_2\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_258);
      std::string::~string(asStack_258);
      ref2::formatString((char *)asStack_24c,
                         "ControlMap.addKeyToTriggerMapping c_GIMenu IDFKeyboard IDKey_Escape c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_24c);
      std::string::~string(asStack_24c);
      ref2::formatString((char *)asStack_240,
                         "ControlMap.addKeyToTriggerMapping c_GIToggleConsole IDFKeyboard IDKey_Grave c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_240);
      std::string::~string(asStack_240);
      Setup::getLanguageStr();
      uVar2 = std::string::compare(asStack_234,"Japanese");
      std::string::~string(asStack_234);
      if ((char)((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25) != '\0') {
        ref2::formatString((char *)asStack_228,
                           "ControlMap.addKeyToTriggerMapping c_GIToggleConsole IDFKeyboard IDKey_Capital c_CMNonRepetive 1\n"
                          );
        ref2::io::File::write((File *)&local_454,asStack_228);
        std::string::~string(asStack_228);
      }
      ref2::formatString((char *)asStack_21c,
                         "ControlMap.addKeyToTriggerMapping c_GIScript1 IDFKeyboard IDKey_F1 c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_21c);
      std::string::~string(asStack_21c);
      ref2::formatString((char *)asStack_210,
                         "ControlMap.addKeyToTriggerMapping c_GIScript2 IDFKeyboard IDKey_F2 c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_210);
      std::string::~string(asStack_210);
      ref2::formatString((char *)asStack_204,
                         "ControlMap.addKeyToTriggerMapping c_GIScript3 IDFKeyboard IDKey_F3 c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_204);
      std::string::~string(asStack_204);
      ref2::formatString((char *)asStack_1f8,
                         "ControlMap.addKeyToTriggerMapping c_GIScript4 IDFKeyboard IDKey_F4 c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1f8);
      std::string::~string(asStack_1f8);
      ref2::formatString((char *)asStack_1ec,
                         "ControlMap.addKeyToTriggerMapping c_GIPageUp IDFKeyboard IDKey_PageUp c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1ec);
      std::string::~string(asStack_1ec);
      ref2::formatString((char *)asStack_1e0,
                         "ControlMap.addKeyToTriggerMapping c_GIPageDown IDFKeyboard IDKey_PageDown c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1e0);
      std::string::~string(asStack_1e0);
      ref2::formatString((char *)asStack_1d4,
                         "ControlMap.addKeyToTriggerMapping c_GIRightShift IDFKeyboard IDKey_RightShift c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1d4);
      std::string::~string(asStack_1d4);
      ref2::formatString((char *)asStack_1c8,
                         "ControlMap.addKeyToTriggerMapping c_GILeftShift IDFKeyboard IDKey_LeftShift c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1c8);
      std::string::~string(asStack_1c8);
      ref2::formatString((char *)asStack_1bc,
                         "ControlMap.addKeyToTriggerMapping c_GIRightCtrl IDFKeyboard IDKey_RightCtrl c_CMNonRepetive\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1bc);
      std::string::~string(asStack_1bc);
      ref2::formatString((char *)asStack_1b0,
                         "ControlMap.addKeyToTriggerMapping c_GILeftCtrl IDFKeyboard IDKey_LeftCtrl c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1b0);
      std::string::~string(asStack_1b0);
      ref2::formatString((char *)asStack_1a4,
                         "ControlMap.addKeyToTriggerMapping c_GIRightAlt IDFKeyboard IDKey_RightAlt c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_1a4);
      std::string::~string(asStack_1a4);
      ref2::formatString((char *)asStack_198,
                         "ControlMap.addKeyToTriggerMapping c_GILeftAlt IDFKeyboard IDKey_LeftAlt c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_454,asStack_198);
      std::string::~string(asStack_198);
      ref2::formatString((char *)asStack_18c,"\nrem *** Additional variables***\n");
      ref2::io::File::write((File *)&local_454,asStack_18c);
      std::string::~string(asStack_18c);
      setCommonMouseSensitivity(this,*(float *)(this + 0x10));
      ref2::formatString((char *)asStack_180,"game.setCommonMouseSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0xc) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0xc) & 0xffffffff);
      ref2::io::File::write((File *)&local_454,asStack_180);
      std::string::~string(asStack_180);
      ref2::formatString((char *)asStack_174,"\nrem *** Common Player Input ***\n");
      ref2::io::File::write((File *)&local_454,asStack_174);
      std::string::~string(asStack_174);
      ref2::formatString((char *)asStack_168,"ControlMap.create defaultPlayerInputControlMap\n");
      ref2::io::File::write((File *)&local_454,asStack_168);
      std::string::~string(asStack_168);
      if (local_454 != 0) {
        (**(code **)*local_44c)();
      }
      local_388 = &local_44c;
      saveSharedCommonControls(this);
      ref2::io::File::~File((File *)&local_44c);
      ref2::formatString((char *)asStack_15c,"\nrem *** Run User defined control map file ***\n");
      ref2::io::File::write((File *)&local_454,asStack_15c);
      std::string::~string(asStack_15c);
      ref2::formatString((char *)asStack_150,"run User.con\n");
      ref2::io::File::write((File *)&local_454,asStack_150);
      std::string::~string(asStack_150);
      ref2::io::File::close((File *)&local_454);
      loadCommonControls(this);
      Controls::saveInfantryControls(*(Controls **)(this + 8));
      Controls::saveLandSeaControls(*(Controls **)(this + 8));
      Controls::saveAirControls(*(Controls **)(this + 8));
    }
  }
  ref2::io::File::close((File *)&local_454);
  ref2::io::File::~File((File *)&local_454);
  return 1;
}


