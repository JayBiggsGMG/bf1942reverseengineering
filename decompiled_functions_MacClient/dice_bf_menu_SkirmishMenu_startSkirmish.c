/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::startSkirmish
 * Entry: 004c9cd0
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::startSkirmish() */

undefined1 __thiscall dice::bf::menu::SkirmishMenu::startSkirmish(SkirmishMenu *this)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  string local_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  if (*levelManager == 0) {
    uVar2 = 0;
  }
  else {
    cVar1 = Setup::checkSetupDotIniOnCD(setup,0);
    if (cVar1 == '\0') {
      for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
        *(undefined4 *)(local_7c + uVar3 * 4) = 0;
      }
      Setup::getGameId();
      XpackUtils::getXpackCustomGameErrorString(asStack_70,local_7c);
      std::string::~string(asStack_70);
      std::string::string(asStack_64,local_7c);
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_64);
      *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
      std::string::~string(local_7c);
      uVar2 = 0;
    }
    else {
      if (((*(int *)(bfMenu + 0x4c8) != -1) && (*(int *)(*(int *)(menuManager + 0x38) + 0x3c) != 0))
         && (*(int *)(this + 0x50) == 0)) {
        *(undefined4 *)(this + 0x50) = 1;
        BfMenu::playMenuCancel(bfMenu);
        return 1;
      }
      if (*(int *)(this + 0x50) == 2) {
        *(undefined4 *)(this + 0x50) = 0;
      }
      SingleplayerMenu::saveSinglePlayerSettings(*(SingleplayerMenu **)(this + 8));
      GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menuManager + 0xc));
      BfMenu::playMenuOk(bfMenu);
      if (game == 0) {
        restartStartSkirmish(this);
      }
      else {
        std::string::string(asStack_58,"+continueSkirmish 1");
        std::string::string(asStack_4c,"");
        Setup::restartBf1942exe(setup,asStack_58,asStack_4c);
        std::string::~string(asStack_4c);
        std::string::~string(asStack_58);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


