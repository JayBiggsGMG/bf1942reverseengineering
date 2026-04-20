/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::toggleDebriefing
 * Entry: 00446c98
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::toggleDebriefing() */

undefined8 __thiscall dice::bf::menu::DebriefingMenu::toggleDebriefing(DebriefingMenu *this)

{
  char cVar1;
  
  cVar1 = BfMenu::isMultiplayerGame(bfMenu);
  if (cVar1 != '\0') {
    if (this[0x34] == (DebriefingMenu)0x0) {
      this[0x34] = (DebriefingMenu)0x1;
    }
    else {
      *(float *)(this + 0x38) = 0.0;
      this[0x34] = (DebriefingMenu)0x0;
    }
  }
  this[0x3c] = (DebriefingMenu)0x1;
  return 1;
}


