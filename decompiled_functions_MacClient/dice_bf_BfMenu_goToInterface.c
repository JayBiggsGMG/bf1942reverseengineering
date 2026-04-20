/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::goToInterface
 * Entry: 00427e6c
 * Naming: semantic
 */


/* dice::bf::BfMenu::goToInterface(int) */

void __thiscall dice::bf::BfMenu::goToInterface(BfMenu *this,int param_1)

{
  int iStack0000001c;
  
  *(undefined4 *)(this + 0x15c) = 2;
  this[0x164] = (BfMenu)0x1;
  *(int *)(this + 0x188) = param_1;
  iStack0000001c = param_1;
  if (param_1 == 0) {
    menu::SkirmishMenu::initSkirmish(*(SkirmishMenu **)(*(int *)(menu::menuManager + 0x2c) + 0xc));
  }
  else if (*(int *)(this + 0x188) == 1) {
    menu::CampaignMenu::initCampaign(*(CampaignMenu **)(*(int *)(menu::menuManager + 0x2c) + 8));
  }
  else if (*(int *)(this + 0x188) == 7) {
    menu::LanMenu::startLanJoin(*(LanMenu **)(menu::menuManager + 0x28));
  }
  else if (*(int *)(this + 0x188) == 6) {
    menu::InternetMenu::startInternetJoin(*(InternetMenu **)(menu::menuManager + 0x24));
  }
  else if (*(int *)(this + 0x188) == 3) {
    menu::CreateGameMenu::initCreateGame(*(CreateGameMenu **)(menu::menuManager + 0x1c));
  }
  else if (*(int *)(this + 0x188) == 8) {
    menu::CustomGameMenu::initCustomGame(*(CustomGameMenu **)(menu::menuManager + 0x30));
  }
  *(float *)(this + 0x184) = 2.0;
  return;
}


