/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::loadSinglePlayer
 * Entry: 004c6cec
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::loadSinglePlayer() */

undefined8 dice::bf::menu::SingleplayerMenu::loadSinglePlayer(void)

{
  string asStack_60 [12];
  wstring awStack_54 [84];
  
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 1;
  Level::getFilename();
  BfLoadMenu::getLoadText(awStack_54,*(undefined4 *)(menuManager + 0x38),asStack_60);
  BfLoadMenu::setLoadText(*(BfLoadMenu **)(menuManager + 0x38),awStack_54);
  std::wstring::~wstring(awStack_54);
  std::string::~string(asStack_60);
  if ((*(int *)(bfMenu + 0x4c8) == 1) || (*(int *)(bfMenu + 0x4c8) == 4)) {
    *(undefined1 *)(bfMenu + 0xf5) = 1;
  }
  return 1;
}


