/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::enterButtonPressed
 * Entry: 004ba330
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::enterButtonPressed() */

undefined8 __thiscall dice::bf::menu::InternetMenu::enterButtonPressed(InternetMenu *this)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = getConfirmDialogOpen(this);
  if (cVar2 == '\0') {
    if (this[0x1a8] == (InternetMenu)0x0) {
      joinInternetGame(this);
    }
    else {
      Filter::applyFilter(*(Filter **)(menuManager + 0x34));
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


