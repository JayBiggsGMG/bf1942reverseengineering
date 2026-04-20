/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::scrollDownAxis
 * Entry: 004544fc
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::scrollDownAxis() */

bool __thiscall dice::bf::menu::Scoreboard::scrollDownAxis(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x68));
  }
  return cVar1 != '\0';
}


