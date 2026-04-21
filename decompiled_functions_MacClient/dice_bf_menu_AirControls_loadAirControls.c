/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::loadAirControls
 * Entry: 00471860
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::loadAirControls() */

undefined8 __thiscall dice::bf::menu::AirControls::loadAirControls(AirControls *this)

{
  string *psVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [60];
  
  Controls::clearControls(*(Controls **)(this + 8),4);
  psVar2 = (string *)MenuManager::getProfile(menuManager);
  std::string::string(asStack_60,psVar2);
  iVar3 = std::string::compare(asStack_60,"Default");
  if (iVar3 != 0) {
    std::string::string(asStack_54,"Default");
    MenuManager::setProfile(menuManager,asStack_54);
    std::string::~string(asStack_54);
    cVar4 = internalLoadAirControls(this,1);
    if (cVar4 == '\0') {
      std::string::string(asStack_48,asStack_60);
      MenuManager::setProfile(menuManager,asStack_48);
      std::string::~string(asStack_48);
      std::string::~string(asStack_60);
      return 0;
    }
  }
  std::string::string(asStack_3c,asStack_60);
  MenuManager::setProfile(menuManager,asStack_3c);
  std::string::~string(asStack_3c);
  uVar1 = internalLoadAirControls(this,0);
  std::string::~string(asStack_60);
  return uVar1;
}


