/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::scrollUpMapVote
 * Entry: 00500ae0
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::scrollUpMapVote() */

bool __thiscall dice::bf::menu::MapVoteInterface::scrollUpMapVote(MapVoteInterface *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x1c));
  }
  return cVar1 != '\0';
}


