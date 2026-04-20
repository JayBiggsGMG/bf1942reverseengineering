/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::loadFilter
 * Entry: 004d0284
 * Naming: semantic
 */


/* dice::bf::menu::Filter::loadFilter() */

void __thiscall dice::bf::menu::Filter::loadFilter(Filter *this)

{
  byte *pbVar1;
  Filter *pFStack00000018;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  pFStack00000018 = this;
  pbVar1 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  ref2::formatString((char *)asStack_d0,"%s/%s/%s","Settings/Profiles",pbVar1,"Filter.con");
  std::string::string(asStack_c4,asStack_d0);
  Setup::getValidLoadSettingsDir(asStack_b8,setup,asStack_c4);
  std::string::string(asStack_ac,"");
  std::string::string(asStack_a0,"");
  std::string::string(asStack_94,"");
  std::string::string(asStack_88,"");
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_b8,asStack_ac,asStack_a0,asStack_94,asStack_88,asStack_7c
             ,asStack_70);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_ac);
  std::string::~string(asStack_b8);
  std::string::~string(asStack_c4);
  initFilter(pFStack00000018);
  std::string::~string(asStack_d0);
  return;
}


