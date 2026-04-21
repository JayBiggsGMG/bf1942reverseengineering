/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::update
 * Entry: 0053d730
 * Naming: semantic
 */


/* dice::bf::BfMenu::update() */

void __thiscall dice::bf::BfMenu::update(BfMenu *this)

{
  int iVar1;
  undefined4 uVar4;
  string *psVar5;
  char cVar7;
  int *piVar6;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(BfMultiplayerLobby **)(this + 0x4d4) != (BfMultiplayerLobby *)0x0) {
    BfMultiplayerLobby::update(*(BfMultiplayerLobby **)(this + 0x4d4));
  }
  if (menu::menuManager != (MenuManager *)0x0) {
    (**(code **)(*(int *)menu::menuManager + 0x18))(menu::menuManager,0);
  }
  if (this[0xf4] == (BfMenu)0x0) {
    if (this[0xf5] == (BfMenu)0x0) {
      if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x2c) != '\0') {
        menu::BfLoadMenu::getPassword();
        cVar7 = Setup::reconnect(setup,asStack_2c);
        std::string::~string(asStack_2c);
        if (cVar7 != '\0') {
          if (this[0x1f0] == (BfMenu)0x0) {
            if ((game != (int *)0x0) &&
               (piVar6 = (int *)(**(code **)(*game + 8))(game,0x1d4c3), piVar6 != (int *)0x0)) {
              (**(code **)(*piVar6 + 0xc))(piVar6,5);
            }
          }
          else if ((game != (int *)0x0) &&
                  (piVar6 = (int *)(**(code **)(*game + 8))(game,0x1d4c3), piVar6 != (int *)0x0)) {
            iVar1 = *(int *)(*(int *)(menu::menuManager + 0xc) + 0x18);
            if (iVar1 == 3) {
              (**(code **)(*piVar6 + 0xc))(piVar6,4);
            }
            else if (iVar1 < 3) {
              if (iVar1 == 1) {
                (**(code **)(*piVar6 + 0xc))(piVar6,2);
              }
              else if (0 < iVar1) {
                (**(code **)(*piVar6 + 0xc))(piVar6,3);
              }
            }
            else if (iVar1 < 5) {
              (**(code **)(*piVar6 + 0xc))(piVar6,5);
            }
          }
          menu::BriefingMenu::activateInfoMenu(*(BriefingMenu **)(menu::hudManager + 0x34));
          setup[200] = (Setup)0x0;
        }
        *(undefined1 *)(*(int *)(menu::menuManager + 0x38) + 0x2c) = 0;
      }
    }
    else {
      menu::SingleplayerMenu::convertSinglePlayerSettings
                (*(SingleplayerMenu **)(menu::menuManager + 0x2c),1,&local_60,&local_5c,&local_58,
                 &local_54);
      uVar2 = local_5c;
      uVar3 = local_60;
      if (*(int *)(*(int *)(menu::menuManager + 0x2c) + 0x10) == 1) {
        uVar2 = local_60;
        uVar3 = local_5c;
      }
      iVar1 = *(int *)(*(int *)(menu::menuManager + 0x2c) + 8);
      uVar4 = *(undefined4 *)(iVar1 + 0x48);
      if (*(char *)(iVar1 + 0x50) == '\0') {
        psVar5 = (string *)menu::MenuManager::getProfile(menu::menuManager);
        std::string::string(asStack_44,psVar5);
        Setup::continueCampaign((double)local_54,setup,uVar4,asStack_44,uVar2,uVar3,local_58);
        std::string::~string(asStack_44);
      }
      else {
        psVar5 = (string *)menu::MenuManager::getProfile(menu::menuManager);
        std::string::string(asStack_50,psVar5);
        Setup::newCampaign((Setup *)(double)local_54,setup,uVar4,uVar4,asStack_50,uVar2,uVar3,
                           local_58);
        std::string::~string(asStack_50);
      }
      ref2::Locale::getWideLocale(asStack_38);
      menu::BfLoadMenu::setLevelName(*(BfLoadMenu **)(menu::menuManager + 0x38),asStack_38);
      std::wstring::~wstring((wstring *)asStack_38);
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 0x60) = 5;
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 0x3c) = 2;
      Setup::toggleGamePause(setup,1);
      this[0xf5] = (BfMenu)0x0;
    }
  }
  else {
    this[0xf4] = (BfMenu)0x0;
  }
  return;
}


