/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::saveFavoriteServers
 * Entry: 004bacd4
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::saveFavoriteServers() */

void __thiscall dice::bf::menu::InternetMenu::saveFavoriteServers(InternetMenu *this)

{
  byte *pbVar1;
  char cVar2;
  int local_70;
  undefined4 *local_6c;
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  ref2::io::File::File((File *)&local_70);
  pbVar1 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  ref2::formatString((char *)asStack_68,"%s/%s/%s","Settings/Profiles",pbVar1,
                     "ServerListFavorites.dat");
  std::string::string(asStack_5c,asStack_68);
  Setup::getValidSaveSettingsDir(asStack_50,setup,asStack_5c);
  cVar2 = ref2::io::File::open((File *)&local_70,asStack_50,0,1,0);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  if (cVar2 == '\0') {
    std::string::~string(asStack_68);
    ref2::io::File::~File((File *)&local_70);
  }
  else {
    if (local_70 != 0) {
      (**(code **)*local_6c)();
    }
    saveServers((InternetMenu *)(longlong)(int)this,
                (undefined8)((InternetMenu *)(longlong)(int)this + 0x170),&local_6c);
    ref2::io::File::~File((File *)&local_6c);
    std::string::~string(asStack_68);
    ref2::io::File::~File((File *)&local_70);
  }
  return;
}


