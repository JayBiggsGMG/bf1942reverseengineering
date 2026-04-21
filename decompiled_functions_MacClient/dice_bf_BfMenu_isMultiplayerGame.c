/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::isMultiplayerGame
 * Entry: 0053e60c
 * Naming: semantic
 */


/* dice::bf::BfMenu::isMultiplayerGame() */

undefined8 __thiscall dice::bf::BfMenu::isMultiplayerGame(BfMenu *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = startingJoin(this);
  if ((cVar1 != '\0') || (cVar1 = startingHost(this), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


