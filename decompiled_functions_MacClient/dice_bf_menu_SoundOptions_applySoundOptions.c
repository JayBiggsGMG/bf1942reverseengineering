/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::applySoundOptions
 * Entry: 0049fa48
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::applySoundOptions() */

void __thiscall dice::bf::menu::SoundOptions::applySoundOptions(SoundOptions *this)

{
  int iVar1;
  uint uVar2;
  string local_60 [16];
  undefined4 local_50;
  uint uStack_4c;
  
  if (this[8] != (SoundOptions)0x0) {
    SoundManager::setGlobalVolume(0.0);
  }
  if ((*(uint *)(this + 0x44) & 0x10) != 0) {
    VoiceManager::setMaxVoices(*(uint *)(this + 0xc));
  }
  if ((*(uint *)(this + 0x44) & 0x20) != 0) {
    VoiceManager::setMaxVoices(*(uint *)(this + 0xc));
    *(undefined4 *)(this + 0x44) = 1;
  }
  if (this[8] == (SoundOptions)0x0) {
    local_50 = 0x43300000;
    uStack_4c = *(uint *)(this + 0x14) ^ 0x80000000;
    SoundManager::setGlobalVolume
              ((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) / 100.0);
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_60 + uVar2 * 4) = 0;
  }
  iVar1 = *(int *)(this + 0x20);
  if (iVar1 == 2) {
    std::string::assign(local_60,"MEDIUM");
  }
  else {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        std::string::assign(local_60,"LOW");
        goto LAB_0049fb88;
      }
    }
    else if (iVar1 < 4) {
      std::string::assign(local_60,"HIGH");
      goto LAB_0049fb88;
    }
    std::string::assign(local_60,"MEDIUM");
  }
LAB_0049fb88:
  SoundScriptParser::setTemplateLevel(local_60);
  iVar1 = (**(code **)(*mills::IDriver::m_driver + 0x20))(mills::IDriver::m_driver);
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 2) {
    this[0x34] = (SoundOptions)0x0;
  }
  else {
    this[0x34] = (SoundOptions)0x1;
  }
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  if ((this[0x35] == (SoundOptions)0x0) || (this[0x34] == (SoundOptions)0x0)) {
    SoundManager::playInSoftware();
  }
  else {
    SoundManager::playInHardware();
    VoiceManager::setMaxVoices(*(uint *)(this + 0x30));
  }
  BfMenu::checkLanguageSoundDir(bfMenu);
  BfMenu::reloadAllSoldierSoundScript(bfMenu);
  std::string::~string(local_60);
  return;
}


