/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::isSingleplayerGame
 * Entry: 0053e664
 * Naming: semantic
 */


/* dice::bf::BfMenu::isSingleplayerGame() */

undefined8 __thiscall dice::bf::BfMenu::isSingleplayerGame(BfMenu *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = startingSkirmish(this);
  if ((cVar1 != '\0') || (cVar1 = startingCampaign(this), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


