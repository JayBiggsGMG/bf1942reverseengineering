/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::activateCustomGame
 * Entry: 004b65ec
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::activateCustomGame() */

undefined1 __thiscall dice::bf::menu::CustomGameMenu::activateCustomGame(CustomGameMenu *this)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  string asStack_9c [12];
  string local_90 [12];
  string local_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  meme::BfListBoxData::getActiveCellData((int)asStack_9c);
  cVar1 = Setup::checkSetupDotIniOnCD(setup,asStack_9c,1);
  if (cVar1 == '\0') {
    for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
      *(undefined4 *)(local_90 + uVar3 * 4) = 0;
    }
    XpackUtils::getXpackCustomGameErrorString(asStack_9c,local_90);
    std::string::string(asStack_78,local_90);
    BfMenu::showErrorDialog(bfMenu,asStack_78);
    std::string::~string(asStack_78);
    std::string::~string(local_90);
    std::string::~string(asStack_9c);
    uVar2 = 0;
  }
  else {
    cVar1 = Setup::checkSafeDiskOnly(setup);
    if (cVar1 == '\0') {
      for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
        *(undefined4 *)(local_84 + uVar3 * 4) = 0;
      }
      XpackUtils::getXpackCustomGameErrorString(asStack_9c,local_84);
      std::string::string(asStack_6c,local_84);
      BfMenu::showErrorDialog(bfMenu,asStack_6c);
      std::string::~string(asStack_6c);
      std::string::~string(local_84);
      std::string::~string(asStack_9c);
      uVar2 = 0;
    }
    else {
      if (*(int *)(bfMenu + 0x4c8) != -1) {
        if (*(int *)(this + 0x2c) == 0) {
          this[0x30] = (CustomGameMenu)0x0;
          *(undefined4 *)(this + 0x2c) = 1;
          std::string::~string(asStack_9c);
          return 1;
        }
        if (*(int *)(this + 0x2c) == 2) {
          if (this[0x30] != (CustomGameMenu)0x0) {
            visitWebPage(this);
            std::string::~string(asStack_9c);
            return 0;
          }
          *(undefined4 *)(this + 0x2c) = 0;
        }
      }
      ref2::formatString((char *)asStack_60,"+goToInterface 8");
      std::string::string(asStack_54,asStack_9c);
      Setup::restartBf1942exe((Setup *)setup,asStack_60,asStack_54);
      std::string::~string(asStack_54);
      std::string::~string(asStack_60);
      std::string::~string(asStack_9c);
      uVar2 = 1;
    }
  }
  return uVar2;
}


