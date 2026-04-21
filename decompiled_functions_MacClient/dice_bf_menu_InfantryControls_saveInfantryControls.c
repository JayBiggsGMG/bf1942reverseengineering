/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::saveInfantryControls
 * Entry: 00495c34
 * Naming: semantic
 */


/* dice::bf::menu::InfantryControls::saveInfantryControls() */

undefined1 __thiscall dice::bf::menu::InfantryControls::saveInfantryControls(InfantryControls *this)

{
  string *this_00;
  int iVar1;
  char cVar2;
  uint uVar3;
  int local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  string *local_228;
  string *local_224;
  string *local_220;
  byte *local_21c;
  byte *local_218;
  byte *local_214;
  byte *local_210;
  byte *local_20c;
  byte *local_208;
  byte *local_204;
  byte *local_200;
  byte *local_1fc;
  byte *local_1f8;
  byte *local_1f4;
  byte *local_1f0;
  byte *local_1ec;
  byte *local_1e8;
  byte *local_1e4;
  byte *local_1e0;
  byte *local_1dc;
  byte *local_1d8;
  byte *local_1d4;
  byte *local_1d0;
  byte *local_1cc;
  byte *local_1c8;
  byte *local_1c4;
  byte *local_1c0;
  byte *local_1bc;
  byte *local_1b8;
  byte *local_1b4;
  byte *local_1b0;
  byte *local_1ac;
  byte *local_1a8;
  byte *local_1a4;
  byte *local_1a0;
  byte *local_19c;
  byte *local_198;
  byte *local_194;
  byte *local_190;
  byte *local_18c;
  byte *local_188;
  string *local_184;
  byte *local_180;
  byte *local_17c;
  byte *local_178;
  byte *local_174;
  byte *local_170;
  byte *local_16c;
  string *local_168;
  undefined4 **local_164;
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar1 = std::string::compare(this_00,"Default");
  if (iVar1 == 0) {
    std::string::string(asStack_154,"Custom");
    local_224 = asStack_154;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_154);
  }
  ref2::io::File::File((File *)&local_234);
  std::string::string(asStack_148,"Settings/Controls.con");
  local_220 = asStack_148;
  Setup::getValidSaveSettingsDir(asStack_13c,setup);
  cVar2 = ref2::io::File::open((File *)&local_234,asStack_13c,0,2,0);
  std::string::~string(asStack_13c);
  std::string::~string(asStack_148);
  if (cVar2 != '\0') {
    local_21c = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_21c << 0x20) >> 0x27) << 0x20) < 0) {
      local_210 = *(byte **)(local_21c + 8);
      local_20c = local_21c;
      local_208 = local_210;
    }
    else {
      local_214 = local_21c + 1;
      local_218 = local_21c;
      local_210 = local_214;
    }
    local_204 = local_210;
    local_200 = local_210;
    ref2::formatString((char *)asStack_130,"rem ** %s **\n");
    ref2::io::File::write((File *)&local_234,asStack_130);
    std::string::~string(asStack_130);
    local_1fc = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f0 = *(byte **)(local_1fc + 8);
      local_1ec = local_1fc;
      local_1e8 = local_1f0;
    }
    else {
      local_1f4 = local_1fc + 1;
      local_1f8 = local_1fc;
      local_1f0 = local_1f4;
    }
    local_1e4 = local_1f0;
    local_1e0 = local_1f0;
    ref2::formatString((char *)asStack_124,"run Profiles/%s/%s\n",local_1f0,"Controls/Common.con");
    ref2::io::File::write((File *)&local_234,asStack_124);
    std::string::~string(asStack_124);
    local_1dc = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = *(byte **)(local_1dc + 8);
      local_1cc = local_1dc;
      local_1c8 = local_1d0;
    }
    else {
      local_1d4 = local_1dc + 1;
      local_1d8 = local_1dc;
      local_1d0 = local_1d4;
    }
    local_1c4 = local_1d0;
    local_1c0 = local_1d0;
    ref2::formatString((char *)asStack_118,"run Profiles/%s/%s\n",local_1d0,"Controls/Infantry.con")
    ;
    ref2::io::File::write((File *)&local_234,asStack_118);
    std::string::~string(asStack_118);
    local_1bc = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1b0 = *(byte **)(local_1bc + 8);
      local_1ac = local_1bc;
      local_1a8 = local_1b0;
    }
    else {
      local_1b4 = local_1bc + 1;
      local_1b8 = local_1bc;
      local_1b0 = local_1b4;
    }
    local_1a4 = local_1b0;
    local_1a0 = local_1b0;
    ref2::formatString((char *)asStack_10c,"run Profiles/%s/%s\n",local_1b0,"Controls/Land.con");
    ref2::io::File::write((File *)&local_234,asStack_10c);
    std::string::~string(asStack_10c);
    local_19c = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_19c << 0x20) >> 0x27) << 0x20) < 0) {
      local_190 = *(byte **)(local_19c + 8);
      local_18c = local_190;
    }
    else {
      local_194 = local_19c + 1;
      local_198 = local_19c;
      local_18c = local_194;
    }
    local_188 = local_18c;
    ref2::formatString((char *)asStack_100,"run Profiles/%s/%s\n",local_18c,"Controls/Air.con");
    ref2::io::File::write((File *)&local_234,asStack_100);
    std::string::~string(asStack_100);
    ref2::io::File::close((File *)&local_234);
    local_228 = asStack_160;
    for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
      *(undefined4 *)(local_228 + uVar3 * 4) = 0;
    }
    local_184 = local_228;
    local_180 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_180 << 0x20) >> 0x27) << 0x20) < 0) {
      local_174 = *(byte **)(local_180 + 8);
      local_170 = local_174;
    }
    else {
      local_178 = local_180 + 1;
      local_17c = local_180;
      local_170 = local_178;
    }
    local_16c = local_170;
    ref2::formatString((char *)asStack_f4,"%s/%s/%s","Settings/Profiles",local_170,
                       "Controls/Infantry.con");
    std::string::assign(asStack_160,asStack_f4);
    std::string::~string(asStack_f4);
    std::string::string(asStack_e8,asStack_160);
    local_168 = asStack_e8;
    Setup::getValidSaveSettingsDir(asStack_dc,setup);
    cVar2 = ref2::io::File::open((File *)&local_234,asStack_dc,0,2,0);
    std::string::~string(asStack_dc);
    std::string::~string(asStack_e8);
    if (cVar2 != '\0') {
      ref2::formatString((char *)asStack_d0,"rem *** Controlmaps ***\n\n");
      ref2::io::File::write((File *)&local_234,asStack_d0);
      std::string::~string(asStack_d0);
      ref2::formatString((char *)asStack_c4,"rem *** Player Input ***\n");
      ref2::io::File::write((File *)&local_234,asStack_c4);
      std::string::~string(asStack_c4);
      ref2::formatString((char *)asStack_b8,"ControlMap.create defaultPlayerInputControlMap\n");
      ref2::io::File::write((File *)&local_234,asStack_b8);
      std::string::~string(asStack_b8);
      if (local_234 != 0) {
        (**(code **)*local_230)();
      }
      local_164 = &local_230;
      Controls::saveControls(*(Controls **)(this + 8),local_164,0x12,&DAT_00a6ece8,0);
      ref2::io::File::~File((File *)&local_230);
      ref2::formatString((char *)asStack_ac,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n");
      ref2::io::File::write((File *)&local_234,asStack_ac);
      std::string::~string(asStack_ac);
      ref2::formatString((char *)asStack_a0,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n");
      ref2::io::File::write((File *)&local_234,asStack_a0);
      std::string::~string(asStack_a0);
      ref2::formatString((char *)asStack_94,"rem *** For free camera ***\n");
      ref2::io::File::write((File *)&local_234,asStack_94);
      std::string::~string(asStack_94);
      ref2::formatString((char *)asStack_88,
                         "ControlMap.addKeyToTriggerMapping c_PIRun IDFKeyboard IDKey_LeftCtrl c_CMPushAndHold\n"
                        );
      ref2::io::File::write((File *)&local_234,asStack_88);
      std::string::~string(asStack_88);
      ref2::formatString((char *)asStack_7c,"\nrem *** Additional variables***\n");
      ref2::io::File::write((File *)&local_234,asStack_7c);
      std::string::~string(asStack_7c);
      setInfMouseSensitivity(this,*(float *)(this + 0x10));
      ref2::formatString((char *)asStack_70,"game.setInfMouseSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0xc) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0xc) & 0xffffffff);
      ref2::io::File::write((File *)&local_234,asStack_70);
      std::string::~string(asStack_70);
      setInfMouseInvert(this,this[0x14]);
      ref2::formatString((char *)asStack_64,"game.setInfMouseInvert %d\n",
                         (ulonglong)(byte)this[0x14]);
      ref2::io::File::write((File *)&local_234,asStack_64);
      std::string::~string(asStack_64);
      ref2::formatString((char *)asStack_58,"\nrem *** Common Player Input ***\n");
      ref2::io::File::write((File *)&local_234,asStack_58);
      if (local_234 != 0) {
        (**(code **)*local_22c)();
      }
      Controls::saveSharedCommonControls(*(Controls **)(this + 8),&local_22c);
      ref2::io::File::~File((File *)&local_22c);
      std::string::~string(asStack_58);
      ref2::io::File::close((File *)&local_234);
      loadInfantryControls(this);
    }
    std::string::~string(asStack_160);
  }
  ref2::io::File::close((File *)&local_234);
  ref2::io::File::~File((File *)&local_234);
  return 1;
}


