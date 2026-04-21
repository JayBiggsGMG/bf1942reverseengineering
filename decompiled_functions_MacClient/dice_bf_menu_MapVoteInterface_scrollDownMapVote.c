/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::scrollDownMapVote
 * Entry: 00500b40
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::scrollDownMapVote() */

bool __thiscall dice::bf::menu::MapVoteInterface::scrollDownMapVote(MapVoteInterface *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x1c));
  }
  return cVar1 != '\0';
}


