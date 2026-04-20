/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::saveLandSeaControls
 * Entry: 00499cc0
 * Naming: semantic
 */


/* dice::bf::menu::LandSeaControls::saveLandSeaControls() */

undefined1 __thiscall dice::bf::menu::LandSeaControls::saveLandSeaControls(LandSeaControls *this)

{
  string *this_00;
  int iVar1;
  char cVar2;
  uint uVar3;
  int local_224;
  undefined4 *local_220;
  undefined4 *local_21c;
  string *local_218;
  string *local_214;
  string *local_210;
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
  byte *local_184;
  byte *local_180;
  byte *local_17c;
  byte *local_178;
  string *local_174;
  byte *local_170;
  byte *local_16c;
  byte *local_168;
  byte *local_164;
  byte *local_160;
  byte *local_15c;
  string *local_158;
  undefined4 **local_154;
  undefined4 **local_150;
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar1 = std::string::compare(this_00,"Default");
  if (iVar1 == 0) {
    std::string::string(asStack_140,"Custom");
    local_214 = asStack_140;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_140);
  }
  ref2::io::File::File((File *)&local_224);
  std::string::string(asStack_134,"Settings/Controls.con");
  local_210 = asStack_134;
  Setup::getValidSaveSettingsDir(asStack_128,setup);
  cVar2 = ref2::io::File::open((File *)&local_224,asStack_128,0,2,0);
  std::string::~string(asStack_128);
  std::string::~string(asStack_134);
  if (cVar2 != '\0') {
    local_20c = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_20c << 0x20) >> 0x27) << 0x20) < 0) {
      local_200 = *(byte **)(local_20c + 8);
      local_1fc = local_20c;
      local_1f8 = local_200;
    }
    else {
      local_204 = local_20c + 1;
      local_208 = local_20c;
      local_200 = local_204;
    }
    local_1f4 = local_200;
    local_1f0 = local_200;
    ref2::formatString((char *)asStack_11c,"rem ** %s **\n");
    ref2::io::File::write((File *)&local_224,asStack_11c);
    std::string::~string(asStack_11c);
    local_1ec = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e0 = *(byte **)(local_1ec + 8);
      local_1dc = local_1ec;
      local_1d8 = local_1e0;
    }
    else {
      local_1e4 = local_1ec + 1;
      local_1e8 = local_1ec;
      local_1e0 = local_1e4;
    }
    local_1d4 = local_1e0;
    local_1d0 = local_1e0;
    ref2::formatString((char *)asStack_110,"run Profiles/%s/%s\n",local_1e0,"Controls/Common.con");
    ref2::io::File::write((File *)&local_224,asStack_110);
    std::string::~string(asStack_110);
    local_1cc = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1c0 = *(byte **)(local_1cc + 8);
      local_1bc = local_1cc;
      local_1b8 = local_1c0;
    }
    else {
      local_1c4 = local_1cc + 1;
      local_1c8 = local_1cc;
      local_1c0 = local_1c4;
    }
    local_1b4 = local_1c0;
    local_1b0 = local_1c0;
    ref2::formatString((char *)asStack_104,"run Profiles/%s/%s\n",local_1c0,"Controls/Infantry.con")
    ;
    ref2::io::File::write((File *)&local_224,asStack_104);
    std::string::~string(asStack_104);
    local_1ac = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a0 = *(byte **)(local_1ac + 8);
      local_19c = local_1ac;
      local_198 = local_1a0;
    }
    else {
      local_1a4 = local_1ac + 1;
      local_1a8 = local_1ac;
      local_1a0 = local_1a4;
    }
    local_194 = local_1a0;
    local_190 = local_1a0;
    ref2::formatString((char *)asStack_f8,"run Profiles/%s/%s\n",local_1a0,"Controls/Land.con");
    ref2::io::File::write((File *)&local_224,asStack_f8);
    std::string::~string(asStack_f8);
    local_18c = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_18c << 0x20) >> 0x27) << 0x20) < 0) {
      local_180 = *(byte **)(local_18c + 8);
      local_17c = local_180;
    }
    else {
      local_184 = local_18c + 1;
      local_188 = local_18c;
      local_17c = local_184;
    }
    local_178 = local_17c;
    ref2::formatString((char *)asStack_ec,"run Profiles/%s/%s\n",local_17c,"Controls/Air.con");
    ref2::io::File::write((File *)&local_224,asStack_ec);
    std::string::~string(asStack_ec);
    ref2::io::File::close((File *)&local_224);
    local_218 = asStack_14c;
    uVar3 = 0;
    while( true ) {
      if (2 < uVar3) break;
      *(undefined4 *)(local_218 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    }
    local_174 = local_218;
    local_170 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_170 << 0x20) >> 0x27) << 0x20) < 0) {
      local_164 = *(byte **)(local_170 + 8);
      local_160 = local_164;
    }
    else {
      local_168 = local_170 + 1;
      local_16c = local_170;
      local_160 = local_168;
    }
    local_15c = local_160;
    ref2::formatString((char *)asStack_e0,"%s/%s/%s","Settings/Profiles",local_160,
                       "Controls/Land.con");
    std::string::assign(asStack_14c,asStack_e0);
    std::string::~string(asStack_e0);
    std::string::string(asStack_d4,asStack_14c);
    local_158 = asStack_d4;
    Setup::getValidSaveSettingsDir(asStack_c8,setup);
    cVar2 = ref2::io::File::open((File *)&local_224,asStack_c8,0,2,0);
    std::string::~string(asStack_c8);
    std::string::~string(asStack_d4);
    if (cVar2 != '\0') {
      ref2::formatString((char *)asStack_bc,"rem *** Controlmaps ***\n\n");
      ref2::io::File::write((File *)&local_224,asStack_bc);
      std::string::~string(asStack_bc);
      ref2::formatString((char *)asStack_b0,"rem *** Player Input ***\n");
      ref2::io::File::write((File *)&local_224,asStack_b0);
      std::string::~string(asStack_b0);
      ref2::formatString((char *)asStack_a4,"ControlMap.create LandSeaPlayerInputControlMap\n");
      ref2::io::File::write((File *)&local_224,asStack_a4);
      std::string::~string(asStack_a4);
      if (local_224 != 0) {
        (**(code **)*local_220)();
      }
      local_154 = &local_220;
      Controls::saveControls(*(Controls **)(this + 8),local_154,0xd,&DAT_00a6f808,0);
      ref2::io::File::~File((File *)&local_220);
      ref2::formatString((char *)asStack_98,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n");
      ref2::io::File::write((File *)&local_224,asStack_98);
      std::string::~string(asStack_98);
      ref2::formatString((char *)asStack_8c,
                         "ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n");
      ref2::io::File::write((File *)&local_224,asStack_8c);
      std::string::~string(asStack_8c);
      ref2::formatString((char *)asStack_80,"\nrem *** Additional variables***\n");
      ref2::io::File::write((File *)&local_224,asStack_80);
      std::string::~string(asStack_80);
      setLandSeaKeyboardSensitivity(this,*(float *)(this + 0x18));
      ref2::formatString((char *)asStack_74,"game.setLandSeaKeyboardSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0x18) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x18) & 0xffffffff);
      ref2::io::File::write((File *)&local_224,asStack_74);
      std::string::~string(asStack_74);
      setLandSeaMouseSensitivity(this,*(float *)(this + 0x10));
      ref2::formatString((char *)asStack_68,"game.setLandSeaMouseSensitivity %f\n",
                         (ulonglong)(double)*(float *)(this + 0xc) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0xc) & 0xffffffff);
      ref2::io::File::write((File *)&local_224,asStack_68);
      std::string::~string(asStack_68);
      setLandSeaMouseInvert(this,this[0x14]);
      ref2::formatString((char *)asStack_5c,"game.setLandSeaMouseInvert %d\n",
                         (ulonglong)(byte)this[0x14]);
      ref2::io::File::write((File *)&local_224,asStack_5c);
      std::string::~string(asStack_5c);
      ref2::formatString((char *)asStack_50,"\nrem *** Common Player Input ***\n");
      ref2::io::File::write((File *)&local_224,asStack_50);
      std::string::~string(asStack_50);
      if (local_224 != 0) {
        (**(code **)*local_21c)();
      }
      local_150 = &local_21c;
      Controls::saveSharedCommonControls(*(Controls **)(this + 8));
      ref2::io::File::~File((File *)&local_21c);
      ref2::io::File::close((File *)&local_224);
      loadLandSeaControls(this);
    }
    std::string::~string(asStack_14c);
  }
  ref2::io::File::close((File *)&local_224);
  ref2::io::File::~File((File *)&local_224);
  return 1;
}


