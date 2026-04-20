/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::initSoundFormat
 * Entry: 005e80b4
 * Naming: semantic
 */


/* dice::bf::SoundSetup::initSoundFormat() */

ulonglong __thiscall dice::bf::SoundSetup::initSoundFormat(SoundSetup *this)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  
  if (mills::IDriver::m_driver == (int *)0x0) {
    uVar2 = 0;
  }
  else if (this[4] == (SoundSetup)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(menu::menuManager + 0x10) + 0x28);
    uVar3 = iVar1 == 1;
    if (iVar1 == 2) {
      uVar3 = 2;
    }
    uVar2 = (**(code **)(*mills::IDriver::m_driver + 0xc))(mills::IDriver::m_driver,uVar3);
    if ((uVar2 & 0xff) == 0) {
      uVar2 = 0;
    }
    else {
      VoiceManager::flush();
      VoiceManager::reInit();
    }
  }
  return uVar2;
}


