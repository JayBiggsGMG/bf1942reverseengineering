/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::handleDebriefing
 * Entry: 004460d8
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::handleDebriefing(float, float) */

void __thiscall
dice::bf::menu::DebriefingMenu::handleDebriefing(DebriefingMenu *this,float param_1,float param_2)

{
  char cVar1;
  double dVar2;
  float fStack00000020;
  
  dVar2 = (double)param_1;
  fStack00000020 = param_2;
  cVar1 = BfMenu::isMultiplayerGame(bfMenu);
  if ((cVar1 != '\0') && (this[0x3c] == (DebriefingMenu)0x0)) {
    if (*(float *)(this + 0x38) <= 6.0) {
      if (this[0x34] == (DebriefingMenu)0x0) {
        *(float *)(this + 0x38) = (float)((double)*(float *)(this + 0x38) + dVar2);
      }
    }
    else {
      this[0x34] = (DebriefingMenu)0x1;
    }
  }
  SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(hudManager + 0x30),0);
  bfMenu[0xe9] = (BfMenu)0x1;
  cVar1 = SingleplayerMenu::getDoneSkirmish(*(SingleplayerMenu **)(menuManager + 0x2c));
  if (cVar1 == '\0') {
    cVar1 = SingleplayerMenu::getDoneCampaign(*(SingleplayerMenu **)(menuManager + 0x2c));
    if ((cVar1 == '\0') && (*(char *)(setup + 200) == '\0')) {
      if ((this[0x34] == (DebriefingMenu)0x0) ||
         (cVar1 = BfMenu::isSingleplayerGame(bfMenu), cVar1 != '\0')) {
        *(undefined4 *)(bfMenu + 0xf0) = 3;
        drawPlayerInfoDebriefing();
      }
      else {
        *(undefined4 *)(bfMenu + 0xf0) = 1;
      }
      goto LAB_00446238;
    }
  }
  *(undefined4 *)(bfMenu + 0xf0) = 0;
LAB_00446238:
  BfMenu::updateMusic((float)(dVar2 * (double)fStack00000020));
  Score::outputScore(*(Score **)(hudManager + 0x44));
  bfMenu[0xdc] = (BfMenu)0x0;
  *(undefined1 *)(*(int *)(hudManager + 0x30) + 0x52) = 1;
  *(undefined1 *)(*(int *)(hudManager + 0x44) + 10) = 0;
  BfMenu::clearStatusMessage(bfMenu);
  *(undefined4 *)(bfMenu + 0x470) = 0;
  *(undefined1 *)(*(int *)(hudManager + 0x30) + 0x25) = 0;
  if (*(int *)(bfMenu + 0xf0) == 1) {
    HudManager::setShowScoreboard(hudManager,0,4);
  }
  return;
}


