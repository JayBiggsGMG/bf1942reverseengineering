/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadPreStartUp
 * Entry: 005dc3c4
 * Naming: semantic
 */


/* dice::bf::Setup::loadPreStartUp() */

undefined8 __thiscall dice::bf::Setup::loadPreStartUp(Setup *this)

{
  ulonglong uVar1;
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
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  checkDefaultProfile(this);
  std::string::string(asStack_140,"Settings/");
  getValidLoadSettingsDir(asStack_134,this,asStack_140);
  checkSettingsFiles(this,asStack_134);
  std::string::~string(asStack_134);
  std::string::~string(asStack_140);
  std::string::string(asStack_128,"Settings/Restart/");
  getValidLoadSettingsDir(asStack_11c,this,asStack_128);
  checkSettingsFiles(this,asStack_11c);
  std::string::~string(asStack_11c);
  std::string::~string(asStack_128);
  std::string::string(asStack_110,"Settings/Default.con");
  getValidLoadSettingsDir(asStack_104,this,asStack_110);
  std::string::string(asStack_f8,"");
  std::string::string(asStack_ec,"");
  std::string::string(asStack_e0,"");
  std::string::string(asStack_d4,"");
  std::string::string(asStack_c8,"");
  std::string::string(asStack_bc,"");
  std::string::string(asStack_b0,"");
  std::string::string(asStack_a4,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_104,asStack_f8,asStack_ec,asStack_e0,asStack_d4,
             asStack_c8,asStack_bc);
  std::string::~string(asStack_a4);
  std::string::~string(asStack_b0);
  std::string::~string(asStack_bc);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d4);
  std::string::~string(asStack_e0);
  std::string::~string(asStack_ec);
  std::string::~string(asStack_f8);
  std::string::~string(asStack_104);
  std::string::~string(asStack_110);
  std::string::string(asStack_98,"Settings/Profile.con");
  getValidLoadSettingsDir(asStack_8c,this,asStack_98);
  std::string::string(asStack_f8,"");
  std::string::string(asStack_ec,"");
  std::string::string(asStack_e0,"");
  std::string::string(asStack_d4,"");
  std::string::string(asStack_c8,"");
  std::string::string(asStack_bc,"");
  std::string::string(asStack_b0,"");
  std::string::string(asStack_a4,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_8c,asStack_f8,asStack_ec,asStack_e0,asStack_d4,asStack_c8
             ,asStack_bc);
  std::string::~string(asStack_a4);
  std::string::~string(asStack_b0);
  std::string::~string(asStack_bc);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d4);
  std::string::~string(asStack_e0);
  std::string::~string(asStack_ec);
  std::string::~string(asStack_f8);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_98);
  std::string::string(asStack_80,(string *)(this + 0x5c4));
  BfMenu::setMenuMusicFilename(*(BfMenu **)(this + 0xc4),asStack_80);
  std::string::~string(asStack_80);
  std::string::string(asStack_74,(string *)(this + 0x5d0));
  BfMenu::setLoadMusicFilename(*(BfMenu **)(this + 0xc4),asStack_74);
  std::string::~string(asStack_74);
  std::string::string(asStack_68,(string *)(this + 0x5dc));
  BfMenu::setWinMusicFilename(*(BfMenu **)(this + 0xc4),asStack_68);
  std::string::~string(asStack_68);
  std::string::string(asStack_5c,(string *)(this + 0x5e8));
  BfMenu::setLoseMusicFilename(*(BfMenu **)(this + 0xc4),asStack_5c);
  std::string::~string(asStack_5c);
  std::string::string(asStack_50,(string *)(this + 0x5f4));
  BfMenu::setCampaignLoseMusicFilename(*(BfMenu **)(this + 0xc4),asStack_50);
  std::string::~string(asStack_50);
  std::string::string(asStack_44,(string *)(this + 0x600));
  BfMenu::setDebriefingMusicFilename(*(BfMenu **)(this + 0xc4),asStack_44);
  std::string::~string(asStack_44);
  menu::GeneralOptions::loadGeneralOptions(*(GeneralOptions **)(menu::menuManager + 0xc));
  BfMenu::initIngameChat(*(BfMenu **)(this + 0xc4));
  menu::SoundOptions::loadSoundOptions(*(SoundOptions **)(menu::menuManager + 0x10));
  menu::SoundOptions::applySoundOptions(*(SoundOptions **)(menu::menuManager + 0x10));
  menu::VideoOptions::loadVideoOptions(*(VideoOptions **)(menu::menuManager + 0x14));
  menu::VideoOptions::reApplyAllVideoOptions(*(VideoOptions **)(menu::menuManager + 0x14));
  menu::Controls::loadAllControls(*(Controls **)(menu::menuManager + 0x18));
  menu::Controls::saveCommonControls(*(Controls **)(menu::menuManager + 0x18));
  menu::Controls::saveAirControls(*(Controls **)(menu::menuManager + 0x18));
  if (BF1942::gUnbindControlKey != '\0') {
    BF1942::gUnbindControlKey = '\0';
  }
  if (((ulonglong)(byte)this[0x2c4] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x2c4] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x2c8);
  }
  if (uVar1 != 0) {
    std::string::string(asStack_38,(string *)(this + 0x2c4));
    menu::GeneralOptions::setPlayerName(*(GeneralOptions **)(menu::menuManager + 0xc),asStack_38);
    std::string::~string(asStack_38);
  }
  BfMenu::update(*(BfMenu **)(this + 0xc4));
  std::string::string(asStack_2c,"defaultGameControlMap");
  ThreadedInput::setGameControlMap(*(undefined4 *)(this + 0x1a8),asStack_2c);
  std::string::~string(asStack_2c);
  return 1;
}


