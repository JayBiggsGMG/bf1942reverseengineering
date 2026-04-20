/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::selectMap
 * Entry: 00500a0c
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::selectMap() */

bool __thiscall dice::bf::menu::MapVoteInterface::selectMap(MapVoteInterface *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(*(int *)(this + 0x1c) + 8);
  }
  return cVar1 != '\0';
}


