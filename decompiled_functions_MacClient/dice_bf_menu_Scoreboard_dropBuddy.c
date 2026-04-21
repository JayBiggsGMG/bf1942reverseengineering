/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::dropBuddy
 * Entry: 00454438
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::dropBuddy() */

bool __thiscall dice::bf::menu::Scoreboard::dropBuddy(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    MenuMapNode::removePlayerFromBuddyList(*(MenuMapNode **)(bfMenu + 0x4d0),*(int *)(this + 0x4c));
  }
  return cVar1 != '\0';
}


