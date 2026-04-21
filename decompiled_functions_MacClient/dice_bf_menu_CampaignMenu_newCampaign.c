/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::newCampaign
 * Entry: 004ab174
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::newCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::newCampaign(CampaignMenu *this)

{
  undefined4 uVar1;
  char cVar2;
  CampaignMenu local_180;
  undefined1 *local_178;
  undefined1 auStack_140 [4];
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 *local_134;
  undefined1 *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  uint local_124;
  uint local_120;
  byte *local_11c;
  byte *local_118;
  byte *local_114;
  byte *local_110;
  byte *local_10c;
  byte *local_108;
  uint local_104;
  uint local_100;
  byte *local_fc;
  byte *local_f8;
  byte *local_f4;
  byte *local_f0;
  byte *local_ec;
  byte *local_e8;
  string *local_e4;
  undefined1 *local_e0;
  GeneralOptions *local_dc;
  GeneralOptions *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 *local_cc;
  undefined1 **local_c8;
  undefined1 **local_c4;
  string asStack_c0 [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 *local_ac;
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  undefined1 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  local_124 = *(uint *)(*(int *)(this + 8) + 0x10);
  uVar1 = *(undefined4 *)(*(int *)(this + 8) + 0x10);
  local_180 = (CampaignMenu)0x0;
  local_12c = uVar1;
  local_128 = uVar1;
  local_120 = local_124;
  local_11c = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_11c << 0x20) >> 0x27) << 0x20) < 0) {
    local_110 = *(byte **)(local_11c + 8);
    local_10c = local_110;
  }
  else {
    local_114 = local_11c + 1;
    local_118 = local_11c;
    local_10c = local_114;
  }
  local_108 = local_10c;
  ref2::formatString((char *)asStack_a8,"save/%s/%d/campaign.con",local_10c,(ulonglong)local_120);
  Setup::getValidLoadSettingsDir(asStack_9c,setup,asStack_a8);
  cVar2 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_9c);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_a8);
  if (cVar2 != '\0') {
    if (*(int *)(this + 0x54) != 1) {
      *(undefined4 *)(this + 0x54) = 1;
      goto LAB_004ab4c8;
    }
  }
  *(undefined4 *)(this + 0x54) = 0;
  local_104 = *(uint *)(*(int *)(this + 8) + 0x10);
  local_100 = local_104;
  local_fc = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_fc << 0x20) >> 0x27) << 0x20) < 0) {
    local_f0 = *(byte **)(local_fc + 8);
    local_ec = local_f0;
  }
  else {
    local_f4 = local_fc + 1;
    local_f8 = local_fc;
    local_ec = local_f4;
  }
  local_e8 = local_ec;
  ref2::formatString((char *)asStack_90,"save/%s/%d/",local_ec,(ulonglong)local_100);
  Setup::getValidLoadSettingsDir(asStack_c0,setup,asStack_90);
  std::string::~string(asStack_90);
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_b4);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,asStack_c0,0,a_Stack_b4);
  local_178 = local_ac;
  while( true ) {
    local_e0 = auStack_b0;
    if (local_178 == auStack_b0) break;
    local_e4 = (string *)(local_178 + 8);
    std::string::string(asStack_78,local_e4);
    local_6c = local_178[0x14];
    local_68 = *(undefined4 *)(local_178 + 0x18);
    local_64 = *(undefined4 *)(local_178 + 0x1c);
    local_60 = *(undefined4 *)(local_178 + 0x20);
    local_5c = *(undefined4 *)(local_178 + 0x24);
    local_58 = *(undefined4 *)(local_178 + 0x28);
    local_54 = *(undefined4 *)(local_178 + 0x2c);
    local_50 = *(undefined4 *)(local_178 + 0x30);
    std::operator+(asStack_84,asStack_c0,asStack_78);
    (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,asStack_84);
    std::string::~string(asStack_84);
    std::string::~string(asStack_78);
    local_178 = *(undefined1 **)(local_178 + 4);
  }
  SingleplayerMenu::loadSinglePlayerSettings(*(SingleplayerMenu **)(this + 8));
  local_dc = *(GeneralOptions **)(menuManager + 0xc);
  local_d8 = local_dc;
  GeneralOptions::loadGeneralOptions(local_dc);
  local_180 = this[0x52];
  local_d4 = *(undefined4 *)(*(int *)(this + 8) + 0x10);
  local_d0 = local_d4;
  selectCampaign(this);
  local_138 = auStack_b0;
  local_c8 = &local_138;
  local_c4 = &local_13c;
  local_134 = local_ac;
  local_13c = local_ac;
  local_130 = local_138;
  local_cc = local_138;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_140,a_Stack_b4);
  std::string::~string(asStack_c0);
LAB_004ab4c8:
  if (local_180 != (CampaignMenu)0x0) {
    *(undefined4 *)(*(int *)(this + 8) + 0x10) = uVar1;
    startCampaign(this);
  }
  return 1;
}


