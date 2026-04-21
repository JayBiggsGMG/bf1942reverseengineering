/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuManager::MenuManager
 * Entry: 004d1cd8
 * Naming: semantic
 */


/* dice::bf::menu::MenuManager::MenuManager() */

void __thiscall dice::bf::menu::MenuManager::MenuManager(MenuManager *this)

{
  Profile *this_00;
  GeneralOptions *this_01;
  SoundOptions *this_02;
  VideoOptions *this_03;
  Controls *this_04;
  CreateGameMenu *this_05;
  ServerInfo *this_06;
  InternetMenu *this_07;
  LanMenu *this_08;
  SingleplayerMenu *this_09;
  CustomGameMenu *this_10;
  Filter *this_11;
  BfLoadMenu *this_12;
  
  *(undefined ***)this = &PTR__MenuManager_0092b6ac;
  *(undefined4 *)(this + 4) = 0;
  menuManager = this;
  this_00 = operator_new(0x4c);
  if (this_00 != (Profile *)0x0) {
    Profile::Profile(this_00);
  }
  *(Profile **)(this + 8) = this_00;
  this_01 = operator_new(0x54);
  if (this_01 != (GeneralOptions *)0x0) {
    GeneralOptions::GeneralOptions(this_01);
  }
  *(GeneralOptions **)(this + 0xc) = this_01;
  this_02 = operator_new(0x4c);
  if (this_02 != (SoundOptions *)0x0) {
    SoundOptions::SoundOptions(this_02);
  }
  *(SoundOptions **)(this + 0x10) = this_02;
  this_03 = operator_new(0xe8);
  if (this_03 != (VideoOptions *)0x0) {
    VideoOptions::VideoOptions(this_03);
  }
  *(VideoOptions **)(this + 0x14) = this_03;
  this_04 = operator_new(0x1424);
  if (this_04 != (Controls *)0x0) {
    Controls::Controls(this_04);
  }
  *(Controls **)(this + 0x18) = this_04;
  this_05 = operator_new(0xa0);
  if (this_05 != (CreateGameMenu *)0x0) {
    CreateGameMenu::CreateGameMenu(this_05);
  }
  *(CreateGameMenu **)(this + 0x1c) = this_05;
  this_06 = operator_new(0x80);
  if (this_06 != (ServerInfo *)0x0) {
    ServerInfo::ServerInfo(this_06);
  }
  *(ServerInfo **)(this + 0x20) = this_06;
  this_07 = operator_new(0x1ac);
  if (this_07 != (InternetMenu *)0x0) {
    InternetMenu::InternetMenu(this_07,*(ServerInfo **)(this + 0x20));
  }
  *(InternetMenu **)(this + 0x24) = this_07;
  this_08 = operator_new(0x20);
  if (this_08 != (LanMenu *)0x0) {
    LanMenu::LanMenu(this_08,*(ServerInfo **)(this + 0x20));
  }
  *(LanMenu **)(this + 0x28) = this_08;
  this_09 = operator_new(0x14);
  if (this_09 != (SingleplayerMenu *)0x0) {
    SingleplayerMenu::SingleplayerMenu(this_09);
  }
  *(SingleplayerMenu **)(this + 0x2c) = this_09;
  this_10 = operator_new(0x34);
  if (this_10 != (CustomGameMenu *)0x0) {
    CustomGameMenu::CustomGameMenu(this_10);
  }
  *(CustomGameMenu **)(this + 0x30) = this_10;
  this_11 = operator_new(0xf8);
  if (this_11 != (Filter *)0x0) {
    Filter::Filter(this_11);
  }
  *(Filter **)(this + 0x34) = this_11;
  this_12 = operator_new(0x78);
  if (this_12 != (BfLoadMenu *)0x0) {
    BfLoadMenu::BfLoadMenu(this_12);
  }
  *(BfLoadMenu **)(this + 0x38) = this_12;
  return;
}


