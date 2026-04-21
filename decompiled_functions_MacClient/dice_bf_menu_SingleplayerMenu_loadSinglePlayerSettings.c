/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::loadSinglePlayerSettings
 * Entry: 004c71a8
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::loadSinglePlayerSettings() */

void __thiscall dice::bf::menu::SingleplayerMenu::loadSinglePlayerSettings(SingleplayerMenu *this)

{
  byte *pbVar1;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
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
  
  if (*(int *)(levelManager + 4) != 0) {
    local_164 = *(undefined4 *)(*(int *)(this + 0xc) + 0x38);
    local_168 = *(undefined4 *)(*(int *)(this + 0xc) + 0x34);
    local_16c = *(undefined4 *)(this + 0x10);
    local_160 = *(undefined4 *)(*(int *)(this + 0xc) + 0x3c);
    local_15c = *(undefined4 *)(*(int *)(this + 0xc) + 0x40);
    local_158 = *(undefined4 *)(*(int *)(this + 0xc) + 0x48);
  }
  pbVar1 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  ref2::formatString((char *)asStack_b8,"%s/%s/%s","Settings/Profiles",pbVar1,
                     "SinglePlayerSettings.con");
  Setup::getValidLoadSettingsDir(asStack_ac,setup,asStack_b8);
  std::string::string(asStack_a0,"");
  std::string::string(asStack_94,"");
  std::string::string(asStack_88,"");
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  std::string::string(asStack_4c,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_ac);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_ac);
  std::string::~string(asStack_b8);
  if (*(int *)(*(int *)(this + 0xc) + 0x48) == 1) {
    *(undefined1 *)(*(int *)(this + 0xc) + 0x4c) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(this + 0xc) + 0x4c) = 0;
  }
  if (*(int *)(*(int *)(this + 8) + 0x3c) == 1) {
    *(undefined1 *)(*(int *)(this + 8) + 0x40) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(this + 8) + 0x40) = 0;
  }
  if (*(int *)(levelManager + 4) != 0) {
    *(undefined4 *)(this + 0x10) = local_16c;
    *(undefined4 *)(*(int *)(this + 0xc) + 0x34) = local_168;
    *(undefined4 *)(*(int *)(this + 0xc) + 0x38) = local_164;
    *(undefined4 *)(*(int *)(this + 0xc) + 0x3c) = local_160;
    *(undefined4 *)(*(int *)(this + 0xc) + 0x40) = local_15c;
    *(undefined4 *)(*(int *)(this + 0xc) + 0x48) = local_158;
  }
  return;
}


