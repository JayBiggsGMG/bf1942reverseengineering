/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::saveSoundOptions
 * Entry: 0049f344
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::saveSoundOptions() */

undefined1 __thiscall dice::bf::menu::SoundOptions::saveSoundOptions(SoundOptions *this)

{
  string *this_00;
  int iVar1;
  char cVar2;
  File aFStack_2b4 [4];
  string *local_2b0;
  string *local_2ac;
  byte *local_2a8;
  byte *local_2a4;
  byte *local_2a0;
  byte *local_29c;
  byte *local_298;
  byte *local_294;
  byte *local_290;
  byte *local_28c;
  byte *local_288;
  byte *local_284;
  byte *local_280;
  byte *local_27c;
  undefined1 *local_278;
  undefined1 *local_274;
  undefined1 *local_270;
  byte *local_26c;
  byte *local_268;
  byte *local_264;
  byte *local_260;
  byte *local_25c;
  byte *local_258;
  string *local_254;
  string local_250;
  undefined1 auStack_24f [7];
  undefined1 *local_248;
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  char acStack_148 [328];
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar1 = std::string::compare(this_00,"Default");
  if (iVar1 == 0) {
    std::string::string(asStack_244,"Custom");
    local_2b0 = asStack_244;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_244);
  }
  ref2::io::File::File(aFStack_2b4);
  std::string::string(asStack_238,"Settings/Sound.con");
  local_2ac = asStack_238;
  Setup::getValidSaveSettingsDir(asStack_22c,setup);
  cVar2 = ref2::io::File::open(aFStack_2b4,asStack_22c,0,2,0);
  std::string::~string(asStack_22c);
  std::string::~string(asStack_238);
  if (cVar2 == '\0') {
    iVar1 = MenuManager::getShowProfile(menuManager);
    if ((iVar1 == 0) && (iVar1 = MenuManager::getShowMainProfile(menuManager), iVar1 == 0)) {
      *(undefined4 *)(bfMenu + 0x208) = 4;
    }
    ref2::io::File::~File(aFStack_2b4);
  }
  else {
    local_2a8 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_2a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_29c = *(byte **)(local_2a8 + 8);
      local_298 = local_29c;
    }
    else {
      local_2a0 = local_2a8 + 1;
      local_2a4 = local_2a8;
      local_298 = local_2a0;
    }
    local_294 = local_298;
    ref2::formatString((char *)&local_250,"Profiles/%s/%s",local_298,"Sound.con");
    local_290 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_290 << 0x20) >> 0x27) << 0x20) < 0) {
      local_284 = *(byte **)(local_290 + 8);
      local_280 = local_284;
    }
    else {
      local_288 = local_290 + 1;
      local_28c = local_290;
      local_280 = local_288;
    }
    local_27c = local_280;
    ref2::formatString((char *)asStack_220,"rem ** %s **\n",local_280);
    ref2::io::File::write(aFStack_2b4,asStack_220);
    std::string::~string(asStack_220);
    if ((longlong)(-(((ulonglong)(byte)local_250 << 0x20) >> 0x27) << 0x20) < 0) {
      local_274 = local_248;
    }
    else {
      local_248 = auStack_24f;
      local_278 = local_248;
    }
    local_270 = local_248;
    ref2::formatString((char *)asStack_214,"run %s\n",local_248);
    ref2::io::File::write(aFStack_2b4,asStack_214);
    std::string::~string(asStack_214);
    ref2::io::File::close(aFStack_2b4);
    local_26c = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_26c << 0x20) >> 0x27) << 0x20) < 0) {
      local_260 = *(byte **)(local_26c + 8);
      local_25c = local_260;
    }
    else {
      local_264 = local_26c + 1;
      local_268 = local_26c;
      local_25c = local_264;
    }
    local_258 = local_25c;
    _sprintf(acStack_148,"%s/%s/%s","Settings/Profiles",local_25c,"Sound.con");
    std::string::string(asStack_208,acStack_148);
    local_254 = asStack_208;
    Setup::getValidSaveSettingsDir(asStack_1fc,setup);
    cVar2 = ref2::io::File::open(aFStack_2b4,asStack_1fc,0,2,0);
    std::string::~string(asStack_1fc);
    std::string::~string(asStack_208);
    if (cVar2 == '\0') {
      iVar1 = MenuManager::getShowProfile(menuManager);
      if ((iVar1 == 0) && (iVar1 = MenuManager::getShowMainProfile(menuManager), iVar1 == 0)) {
        *(undefined4 *)(bfMenu + 0x208) = 4;
      }
      std::string::~string(&local_250);
      ref2::io::File::~File(aFStack_2b4);
    }
    else {
      ref2::formatString((char *)asStack_1f0,
                         "rem *** 3D settings ***\nSound.setDopplerFactor 1\nSound.setRolloffFactor 1\nSound.setDistanceFactor 1\n\n"
                        );
      ref2::io::File::write(aFStack_2b4,asStack_1f0);
      std::string::~string(asStack_1f0);
      ref2::formatString((char *)asStack_1e4,
                         "rem *** Performance settings ***\nSound.setPitchChangeRate 15\n\n");
      ref2::io::File::write(aFStack_2b4,asStack_1e4);
      std::string::~string(asStack_1e4);
      ref2::formatString((char *)asStack_1d8,
                         "rem *** Sound info settings ***\nSound.showSoundInfo 0\nSound.drawSoundObjects 0\n\n"
                        );
      ref2::io::File::write(aFStack_2b4,asStack_1d8);
      std::string::~string(asStack_1d8);
      ref2::formatString((char *)asStack_1cc,"rem *** Generated ***\n\n");
      ref2::io::File::write(aFStack_2b4,asStack_1cc);
      std::string::~string(asStack_1cc);
      setDisableSound(this,this[8]);
      ref2::formatString((char *)asStack_1c0,"game.setDisableSound %d\n",(ulonglong)(byte)this[8]);
      ref2::io::File::write(aFStack_2b4,asStack_1c0);
      std::string::~string(asStack_1c0);
      if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x10;
      }
      setChannels(this,*(int *)(this + 0xc));
      ref2::formatString((char *)asStack_1b4,"game.setChannels %d\n",
                         (ulonglong)*(uint *)(this + 0xc));
      ref2::io::File::write(aFStack_2b4,asStack_1b4);
      std::string::~string(asStack_1b4);
      setMasterVolume(this,*(int *)(this + 0x14));
      ref2::formatString((char *)asStack_1a8,"game.setMasterVolume %d\n",
                         (ulonglong)*(uint *)(this + 0x14));
      ref2::io::File::write(aFStack_2b4,asStack_1a8);
      std::string::~string(asStack_1a8);
      setMenuMusicVolume(this,*(int *)(this + 0x18));
      ref2::formatString((char *)asStack_19c,"game.setMenuMusicVolume %d\n",
                         (ulonglong)*(uint *)(this + 0x18));
      ref2::io::File::write(aFStack_2b4,asStack_19c);
      std::string::~string(asStack_19c);
      setMusicOnOff(this,(uint)(byte)this[0x1c]);
      ref2::formatString((char *)asStack_190,"game.setMusicOnOff %d\n",(ulonglong)(byte)this[0x1c]);
      ref2::io::File::write(aFStack_2b4,asStack_190);
      std::string::~string(asStack_190);
      setLocalizedDialog(this,this[0x1d]);
      ref2::formatString((char *)asStack_184,"game.setLocalizedDialog %d\n",
                         (ulonglong)(byte)this[0x1d]);
      ref2::io::File::write(aFStack_2b4,asStack_184);
      std::string::~string(asStack_184);
      if (*(int *)(this + 0x2c) != *(int *)(this + 0x28)) {
        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 4;
      }
      if (*(int *)(this + 0x24) != *(int *)(this + 0x20)) {
        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 8;
      }
      setQuality(this,*(int *)(this + 0x28));
      ref2::formatString((char *)asStack_178,"game.setQuality %d\n",
                         (ulonglong)*(uint *)(this + 0x28));
      ref2::io::File::write(aFStack_2b4,asStack_178);
      std::string::~string(asStack_178);
      setSoundDetail(this,*(int *)(this + 0x20));
      ref2::formatString((char *)asStack_16c,"game.setSoundDetail %d\n",
                         (ulonglong)*(uint *)(this + 0x20));
      ref2::io::File::write(aFStack_2b4,asStack_16c);
      std::string::~string(asStack_16c);
      setHardware(this,this[0x35]);
      ref2::formatString((char *)asStack_160,"game.setHardware %d\n",(ulonglong)(byte)this[0x35]);
      ref2::io::File::write(aFStack_2b4,asStack_160);
      std::string::~string(asStack_160);
      cVar2 = loadSoundOptions(this);
      ref2::io::File::close(aFStack_2b4);
      iVar1 = MenuManager::getShowProfile(menuManager);
      if (iVar1 == 0) {
        iVar1 = MenuManager::getShowMainProfile(menuManager);
        if (iVar1 == 0) {
          if (cVar2 == '\0') {
            *(undefined4 *)(bfMenu + 0x208) = 4;
          }
          else {
            *(undefined4 *)(bfMenu + 0x208) = 3;
          }
        }
      }
      if ((*(uint *)(this + 0x44) & 1) != 0) {
        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 2;
      }
      if ((*(uint *)(this + 0x44) & 2) != 0) {
        std::string::string(asStack_154,"INFO_MESSAGE_PLEASE_WAIT");
        BfMenu::showInfoDialogNoOk(bfMenu,asStack_154);
        std::string::~string(asStack_154);
      }
      std::string::~string(&local_250);
      ref2::io::File::~File(aFStack_2b4);
    }
  }
  return 1;
}


