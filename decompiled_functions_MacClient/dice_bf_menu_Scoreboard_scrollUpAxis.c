/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::scrollUpAxis
 * Entry: 0045449c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::scrollUpAxis() */

bool __thiscall dice::bf::menu::Scoreboard::scrollUpAxis(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x68));
  }
  return cVar1 != '\0';
}


