/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::MapVoteInterface
 * Entry: 004ff1a4
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::MapVoteInterface() */

void __thiscall dice::bf::menu::MapVoteInterface::MapVoteInterface(MapVoteInterface *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__MapVoteInterface_0092dfc8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (MapVoteInterface)0x1;
  this[10] = (MapVoteInterface)0x0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (MapVoteInterface)0x0;
  this[0x15] = (MapVoteInterface)0x1;
  *(undefined4 *)(this + 0x18) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (MapVoteInterface)0x0;
  return;
}


