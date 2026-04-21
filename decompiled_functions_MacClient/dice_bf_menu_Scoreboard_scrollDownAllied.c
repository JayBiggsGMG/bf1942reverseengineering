/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::scrollDownAllied
 * Entry: 004545b8
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::scrollDownAllied() */

bool __thiscall dice::bf::menu::Scoreboard::scrollDownAllied(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 100));
    meme::BfListBoxData::setScrollIndex
              (*(BfListBoxData **)(this + 100),*(int *)(*(int *)(this + 100) + 0x24) + 1);
  }
  return cVar1 != '\0';
}


