/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::saveAirControls
 * Entry: 004711a0
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::saveAirControls() */

undefined1 __thiscall dice::bf::menu::AirControls::saveAirControls(AirControls *this)

{
  string *this_00;
  int iVar1;
  char cVar2;
  int local_208;
  undefined4 *local_204;
  undefined4 *local_200;
  string *local_1fc;
  string *local_1f8;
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
  byte *local_184;
  byte *local_180;
  byte *local_17c;
  byte *local_178;
  byte *local_174;
  byte *local_170;
  byte *local_16c;
  byte *local_168;
  byte *local_164;
  byte *local_160;
  byte *local_15c;
  byte *local_158;
  byte *local_154;
  byte *local_150;
  byte *local_14c;
  string *local_148;
  undefined4 **local_144;
  undefined4 **local_140;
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
  string asStack_58 [12];
  string asStack_4c [76];
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar1 = std::string::compare(this_00,"Default");
  if (iVar1 == 0) {
    std::string::string(asStack_130,"Custom");
    local_1fc = asStack_130;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_130);
  }
  ref2::io::File::File((File *)&local_208);
  std::string::string(asStack_124,"Settings/Controls.con");
  local_1f8 = asStack_124;
  Setup::getValidSaveSettingsDir(asStack_118,setup);
  cVar2 = ref2::io::File::open((File *)&local_208,asStack_118,0,2,0);
  std::string::~string(asStack_118);
  std::string::~string(asStack_124);
  if (cVar2 != '\0') {
    local_1f4 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e8 = *(byte **)(local_1f4 + 8);
      local_1e4 = local_1f4;
      local_1e0 = local_1e8;
    }
    else {
      local_1ec = local_1f4 + 1;
      local_1f0 = local_1f4;
      local_1e8 = local_1ec;
    }
    local_1dc = local_1e8;
    local_1d8 = local_1e8;
    ref2::formatString((char *)asStack_10c,"rem ** %s **\n");
    ref2::io::File::write((File *)&local_208,asStack_10c);
    std::string::~string(asStack_10c);
    local_1d4 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1d4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1c8 = *(byte **)(local_1d4 + 8);
      local_1c4 = local_1d4;
      local_1c0 = local_1c8;
    }
    else {
      local_1cc = local_1d4 + 1;
      local_1d0 = local_1d4;
      local_1c8 = local_1cc;
    }
    local_1bc = local_1c8;
    local_1b8 = local_1c8;
    ref2::formatString((char *)asStack_100,"run Profiles/%s/%s\n",local_1c8,"Controls/Common.con");
    ref2::io::File::write((File *)&local_208,asStack_100);
    std::string::~string(asStack_100);
    local_1b4 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a8 = *(byte **)(local_1b4 + 8);
      local_1a4 = local_1b4;
      local_1a0 = local_1a8;
    }
    else {
      local_1ac = local_1b4 + 1;
      local_1b0 = local_1b4;
      local_1a8 = local_1ac;
    }
    local_19c = local_1a8;
    local_198 = local_1a8;
    ref2::formatString((char *)asStack_f4,"run Profiles/%s/%s\n",local_1a8,"Controls/Infantry.con");
    ref2::io::File::write((File *)&local_208,asStack_f4);
    std::string::~string(asStack_f4);
    local_194 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_188 = *(byte **)(local_194 + 8);
      local_184 = local_188;
    }
    else {
      local_18c = local_194 + 1;
      local_190 = local_194;
      local_188 = local_18c;
    }
    local_180 = local_188;
    local_17c = local_188;
    ref2::formatString((char *)asStack_e8,"run Profiles/%s/%s\n",local_188,"Controls/Land.con");
    ref2::io::File::write((File *)&local_208,asStack_e8);
    std::string::~string(asStack_e8);
    local_178 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_178 << 0x20) >> 0x27) << 0x20) < 0) {
      local_16c = *(byte **)(local_178 + 8);
      local_168 = local_16c;
    }
    else {
      local_170 = local_178 + 1;
      local_174 = local_178;
      local_168 = local_170;
    }
    local_164 = local_168;
    ref2::formatString((char *)asStack_dc,"run Profiles/%s/%s\n",local_168,"Controls/Air.con");
    ref2::io::File::write((File *)&local_208,asStack_dc);
    std::string::~string(asStack_dc);
    ref2::io::File::close((File *)&local_208);
    local_160 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_160 << 0x20) >> 0x27) << 0x20) < 0) {
      local_154 = *(byte **)(local_160 + 8);
      local_150 = local_154;
    }
    else {
      local_158 = local_160 + 1;
      local_15c = local_160;
      local_150 = local_158;
    }
    local_14c = local_150;
    ref2::formatString((char *)asStack_13c,"%s/%s/%s","Settings/Profiles",local_150,
                       "Controls/Air.con");
    std::string::string(asStack_d0,asStack_13c);
    local_148 = asStack_d0;
    Setup::getValidSaveSettingsDir(asStack_c4,setup);
    std::string::assign(asStack_13c,asStack_c4);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
    cVar2 = ref2::io::File::open((File *)&local_208,asStack_13c,0,2,0);
    if (cVar2 != '\0') {
      ref2::formatString((char *)asStack_b8,"rem *** Controlmaps ***\n\n");
      ref2::io::File::write((File *)&local_208,asStack_b8);
      std::string::~string(asStack_b8);
      ref2::formatString((char *)asStack_ac,"rem *** Player Input ***\n");
      ref2::io::File::write((File *)&local_208,asStack_ac);
      std::string::~string(asStack_ac);
      ref2::formatString((char *)asStack_a0,"ControlMap.create AirPlayerInputControlMap\n");
      ref2::io::File::write((File *)&local_208,asStack_a0);
      std::string::~string(asStack_a0);
      if (local_208 != 0) {
        (**(code **)*local_204)();
      }
      local_144 = &local_204;
      Controls::saveControls(*(Controls **)(this + 8),local_144,0xd,&DAT_00a6b438,0);
      ref2::io::File::~File((File *)&local_204);
      ref2::formatString((char *)asStack_94,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n");
      ref2::io::File::write((File *)&local_208,asStack_94);
      std::string::~string(asStack_94);
      ref2::formatString((char *)asStack_88,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n");
      ref2::io::File::write((File *)&local_208,asStack_88);
      std::string::~string(asStack_88);
      ref2::formatString((char *)asStack_7c,"\nrem *** Additional variables***\n");
      ref2::io::File::write((File *)&local_208,asStack_7c);
      std::string::~string(asStack_7c);
      setAirKeyboardSensitivity(this,*(float *)(this + 0x18));
      ref2::formatString((char *)asStack_70,"game.setAirKeyboardSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0x18) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x18) & 0xffffffff);
      ref2::io::File::write((File *)&local_208,asStack_70);
      std::string::~string(asStack_70);
      setAirMouseSensitivity(this,*(float *)(this + 0x10));
      ref2::formatString((char *)asStack_64,"game.setAirMouseSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0xc) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0xc) & 0xffffffff);
      ref2::io::File::write((File *)&local_208,asStack_64);
      std::string::~string(asStack_64);
      setAirMouseInvert(this,this[0x14]);
      ref2::formatString((char *)asStack_58,"game.setAirMouseInvert %d\n",
                         (ulonglong)(byte)this[0x14]);
      ref2::io::File::write((File *)&local_208,asStack_58);
      std::string::~string(asStack_58);
      ref2::formatString((char *)asStack_4c,"\nrem *** Common Player Input ***\n");
      ref2::io::File::write((File *)&local_208,asStack_4c);
      std::string::~string(asStack_4c);
      if (local_208 != 0) {
        (**(code **)*local_200)();
      }
      local_140 = &local_200;
      Controls::saveSharedCommonControls(*(Controls **)(this + 8));
      ref2::io::File::~File((File *)&local_200);
      ref2::io::File::close((File *)&local_208);
      loadAirControls(this);
    }
    std::string::~string(asStack_13c);
  }
  ref2::io::File::~File((File *)&local_208);
  return 1;
}


