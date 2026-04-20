/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::isInGame
 * Entry: 0053e5ec
 * Naming: semantic
 */


/* dice::bf::BfMenu::isInGame() */

undefined8 __thiscall dice::bf::BfMenu::isInGame(BfMenu *this)

{
  if (*(int *)(this + 0xec) == 1) {
    return 1;
  }
  if (*(int *)(this + 0xec) == 3) {
    return 1;
  }
  return 0;
}


