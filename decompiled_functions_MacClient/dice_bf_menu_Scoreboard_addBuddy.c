/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::addBuddy
 * Entry: 004543d4
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::addBuddy() */

bool __thiscall dice::bf::menu::Scoreboard::addBuddy(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    MenuMapNode::addPlayerToBuddyList(*(MenuMapNode **)(bfMenu + 0x4d0),*(int *)(this + 0x4c));
  }
  return cVar1 != '\0';
}


