/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::voteMap
 * Entry: 00500a58
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::voteMap() */

bool __thiscall dice::bf::menu::MapVoteInterface::voteMap(MapVoteInterface *this)

{
  char cVar2;
  int *piVar1;
  
  cVar2 = getMousePointerEnabled(this);
  if (cVar2 != '\0') {
    piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
    (**(code **)(*piVar1 + 0x40))(piVar1,*(undefined4 *)(this + 0x18));
  }
  return cVar2 != '\0';
}


