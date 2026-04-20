/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::scrollUpAllied
 * Entry: 0045455c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::scrollUpAllied() */

bool __thiscall dice::bf::menu::Scoreboard::scrollUpAllied(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 100));
    meme::BfListBoxData::setScrollIndex
              (*(BfListBoxData **)(this + 100),*(int *)(*(int *)(this + 100) + 0x24) + -1);
  }
  return cVar1 != '\0';
}


