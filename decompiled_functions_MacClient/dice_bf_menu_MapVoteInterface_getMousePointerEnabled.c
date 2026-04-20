/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::getMousePointerEnabled
 * Entry: 00501444
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::getMousePointerEnabled() */

undefined8 __thiscall
dice::bf::menu::MapVoteInterface::getMousePointerEnabled(MapVoteInterface *this)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((this[0x34] == (MapVoteInterface)0x0) && (this[0x14] == (MapVoteInterface)0x0)) {
    uVar1 = 0;
  }
  return uVar1;
}


