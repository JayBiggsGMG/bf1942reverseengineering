/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::saveSinglePlayerSettings
 * Entry: 004c6db4
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::saveSinglePlayerSettings() */

void __thiscall dice::bf::menu::SingleplayerMenu::saveSinglePlayerSettings(SingleplayerMenu *this)

{
  char cVar1;
  File aFStack_16c [4];
  byte *local_168;
  byte *local_164;
  byte *local_160;
  byte *local_15c;
  byte *local_158;
  byte *local_154;
  string *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int local_134;
  int local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string local_98;
  undefined1 auStack_97 [7];
  undefined1 *local_90;
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  ref2::io::File::File(aFStack_16c);
  local_168 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_168 << 0x20) >> 0x27) << 0x20) < 0) {
    local_15c = *(byte **)(local_168 + 8);
    local_158 = local_15c;
  }
  else {
    local_160 = local_168 + 1;
    local_164 = local_168;
    local_158 = local_160;
  }
  local_154 = local_158;
  ref2::formatString((char *)asStack_f8,"%s/%s/%s","Settings/Profiles",local_158,
                     "SinglePlayerSettings.con");
  Setup::getValidSaveSettingsDir(asStack_ec,setup,asStack_f8);
  cVar1 = ref2::io::File::open(aFStack_16c,asStack_ec,0,2,0);
  std::string::~string(asStack_ec);
  std::string::~string(asStack_f8);
  if (cVar1 != '\0') {
    std::string::string(asStack_e0,"rem *** SinglePlayerSettings ***\n\n");
    local_150 = asStack_e0;
    ref2::io::File::write(aFStack_16c,local_150);
    std::string::~string(asStack_e0);
    local_14c = *(undefined4 *)(*(int *)(this + 0xc) + 0x34);
    local_148 = local_14c;
    ref2::formatString((char *)asStack_d4,"Game.setSkirmishAiSkill %d\n");
    ref2::io::File::write(aFStack_16c,asStack_d4);
    std::string::~string(asStack_d4);
    local_144 = *(undefined4 *)(*(int *)(this + 0xc) + 0x38);
    local_140 = local_144;
    ref2::formatString((char *)asStack_c8,"Game.setSkirmishBotRatio %d\n");
    ref2::io::File::write(aFStack_16c,asStack_c8);
    std::string::~string(asStack_c8);
    local_13c = *(undefined4 *)(*(int *)(this + 0xc) + 0x40);
    local_138 = local_13c;
    ref2::formatString((char *)asStack_bc,"Game.setSkirmishNrOfLives %d\n");
    ref2::io::File::write(aFStack_16c,asStack_bc);
    std::string::~string(asStack_bc);
    ref2::formatString((char *)asStack_b0,"Game.setSkirmishTeam %d\n",
                       (ulonglong)*(uint *)(this + 0x10));
    ref2::io::File::write(aFStack_16c,asStack_b0);
    std::string::~string(asStack_b0);
    if (*levelManager != 0) {
      local_134 = *levelManager;
      local_130 = local_134;
      Level::getFilename();
      SkirmishMenu::setSavedSkirmishMap(*(SkirmishMenu **)(this + 0xc),asStack_a4);
      std::string::~string(asStack_a4);
      SkirmishMenu::getSavedSkirmishMap();
      if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
        local_128 = local_90;
      }
      else {
        local_90 = auStack_97;
        local_12c = local_90;
      }
      local_124 = local_90;
      ref2::formatString((char *)asStack_8c,"Game.setSavedSkirmishMap %s\n",local_90);
      ref2::io::File::write(aFStack_16c,asStack_8c);
      std::string::~string(asStack_8c);
      std::string::~string(&local_98);
    }
    local_120 = *(undefined4 *)(*(int *)(this + 0xc) + 0x48);
    local_11c = local_120;
    ref2::formatString((char *)asStack_80,"Game.setSkirmishDifficulty %d\n\n");
    ref2::io::File::write(aFStack_16c,asStack_80);
    std::string::~string(asStack_80);
    local_118 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
    local_114 = local_118;
    ref2::formatString((char *)asStack_74,"Game.setCampaignAiSkill %d\n");
    ref2::io::File::write(aFStack_16c,asStack_74);
    std::string::~string(asStack_74);
    local_110 = *(undefined4 *)(*(int *)(this + 8) + 0x2c);
    local_10c = local_110;
    ref2::formatString((char *)asStack_68,"Game.setCampaignBotRatio %d\n");
    ref2::io::File::write(aFStack_16c,asStack_68);
    std::string::~string(asStack_68);
    local_108 = *(undefined4 *)(*(int *)(this + 8) + 0x34);
    local_104 = local_108;
    ref2::formatString((char *)asStack_5c,"Game.setCampaignNrOfLives %d\n");
    ref2::io::File::write(aFStack_16c,asStack_5c);
    std::string::~string(asStack_5c);
    local_100 = *(undefined4 *)(*(int *)(this + 8) + 0x3c);
    local_fc = local_100;
    ref2::formatString((char *)asStack_50,"Game.setCampaignDifficulty %d\n");
    ref2::io::File::write(aFStack_16c,asStack_50);
    std::string::~string(asStack_50);
    ref2::io::File::close(aFStack_16c);
  }
  ref2::io::File::~File(aFStack_16c);
  return;
}


