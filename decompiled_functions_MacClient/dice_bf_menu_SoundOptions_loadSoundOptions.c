/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::loadSoundOptions
 * Entry: 0049f120
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::loadSoundOptions() */

undefined8 __thiscall dice::bf::menu::SoundOptions::loadSoundOptions(SoundOptions *this)

{
  undefined8 uVar1;
  int iVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  std::string::string(asStack_c0,"Settings/Sound.con");
  Setup::getValidLoadSettingsDir(asStack_b4,setup,asStack_c0);
  std::string::string(asStack_a8,"");
  std::string::string(asStack_9c,"");
  std::string::string(asStack_90,"");
  std::string::string(asStack_84,"");
  std::string::string(asStack_78,"");
  std::string::string(asStack_6c,"");
  std::string::string(asStack_60,"");
  std::string::string(asStack_54,"");
  uVar1 = (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,asStack_b4,asStack_a8,asStack_9c,asStack_90,asStack_84,
                     asStack_78,asStack_6c);
  std::string::~string(asStack_54);
  std::string::~string(asStack_60);
  std::string::~string(asStack_6c);
  std::string::~string(asStack_78);
  std::string::~string(asStack_84);
  std::string::~string(asStack_90);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  iVar2 = (**(code **)(*mills::IDriver::m_driver + 0x20))(mills::IDriver::m_driver);
  *(int *)(this + 0x30) = iVar2;
  if (iVar2 < 2) {
    this[0x34] = (SoundOptions)0x0;
  }
  else {
    this[0x34] = (SoundOptions)0x1;
  }
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return uVar1;
}


