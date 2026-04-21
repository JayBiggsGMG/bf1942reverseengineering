/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::update
 * Entry: 0049eeb4
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::update(void*) */

void dice::bf::menu::SoundOptions::update(void *param_1)

{
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  if ((*(uint *)((int)param_1 + 0x44) & 2) != 0) {
    applySoundOptions(param_1);
    BfMenu::hideInfoDialogNoOk(bfMenu);
    if (*(char *)((int)param_1 + 0x48) != '\0') {
      std::string::string(asStack_50,"CONFIRMATioN_SAVE_RESTART_GAME");
      BfMenu::showInfoDialog(bfMenu,asStack_50);
      std::string::~string(asStack_50);
    }
    if ((*(uint *)((int)param_1 + 0x44) & 4) != 0) {
      std::string::string(asStack_44,"CONFIRMATioN_SAVE_RESTART_GAME");
      BfMenu::showInfoDialog(bfMenu,asStack_44);
      std::string::~string(asStack_44);
      *(undefined1 *)((int)param_1 + 0x48) = 1;
    }
    if ((*(uint *)((int)param_1 + 0x44) & 8) != 0) {
      std::string::string(asStack_38,"CONFIRMATioN_SAVE_RESTART_GAME");
      BfMenu::showInfoDialog(bfMenu,asStack_38);
      std::string::~string(asStack_38);
      *(undefined1 *)((int)param_1 + 0x48) = 1;
    }
    *(undefined4 *)((int)param_1 + 0x44) = 1;
  }
  return;
}


