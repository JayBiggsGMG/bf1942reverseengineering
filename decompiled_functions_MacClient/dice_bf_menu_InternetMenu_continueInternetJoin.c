/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::continueInternetJoin
 * Entry: 004bd790
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::continueInternetJoin() */

void dice::bf::menu::InternetMenu::continueInternetJoin(void)

{
  int iVar1;
  string *psVar2;
  char cVar4;
  int *piVar3;
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  psVar2 = (string *)GeneralOptions::convertPlayerName(*(GeneralOptions **)(menuManager + 0xc));
  std::string::string(asStack_64,psVar2);
  CreateGameMenu::getHostIp();
  BfLoadMenu::getPassword();
  cVar4 = __ZN4dice2bf5Setup13startJoinGameERKSsS4_iSs(setup,asStack_58,asStack_64,0,asStack_4c);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  if ((game != (int *)0x0) && (cVar4 != '\0')) {
    piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
    if (piVar3 != (int *)0x0) {
      iVar1 = *(int *)(*(int *)(menuManager + 0xc) + 0x18);
      if (iVar1 == 3) {
        (**(code **)(*piVar3 + 0xc))(piVar3,4);
      }
      else if (iVar1 < 3) {
        if (iVar1 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3,2);
        }
        else if (0 < iVar1) {
          (**(code **)(*piVar3 + 0xc))(piVar3,3);
        }
      }
      else if (iVar1 < 5) {
        (**(code **)(*piVar3 + 0xc))(piVar3,5);
      }
    }
    BriefingMenu::activateInfoMenu(*(BriefingMenu **)(hudManager + 0x34));
    if (*(int *)(bfMenu + 0x4c8) == 2) {
      setup[200] = (Setup)0x0;
    }
    else {
      setup[200] = (Setup)0x1;
      Setup::catchUp(setup);
    }
  }
  std::string::~string(asStack_64);
  return;
}


