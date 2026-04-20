/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::continueLanJoin
 * Entry: 004c0588
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::continueLanJoin() */

void dice::bf::menu::LanMenu::continueLanJoin(void)

{
  string *psVar1;
  char cVar3;
  int *piVar2;
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  psVar1 = (string *)GeneralOptions::convertPlayerName(*(GeneralOptions **)(menuManager + 0xc));
  std::string::string(asStack_68,psVar1);
  CreateGameMenu::getHostIp();
  BfLoadMenu::getPassword();
  cVar3 = __ZN4dice2bf5Setup13startJoinGameERKSsS4_iSs(setup,asStack_5c,asStack_68,0,asStack_50);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  if ((game != (int *)0x0) && (cVar3 != '\0')) {
    piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,5);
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
  std::string::~string(asStack_68);
  return;
}


