/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::Scoreboard
 * Entry: 004508b0
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::Scoreboard() */

void * __thiscall dice::bf::menu::Scoreboard::Scoreboard(Scoreboard *this)

{
  void *pvVar1;
  uint uVar2;
  
  *(undefined ***)this = &PTR__Scoreboard_0092af40;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Scoreboard)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x3d] = (Scoreboard)0x1;
  this[0x3f] = (Scoreboard)0x1;
  this[0x40] = (Scoreboard)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x6c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x7c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x8c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x9c) = 0;
  }
  this[0xac] = (Scoreboard)0x0;
  this[0xad] = (Scoreboard)0x0;
  this[0xae] = (Scoreboard)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (Scoreboard)0x0;
  pvVar1 = _memset(this + 0xbc,0,0x400);
  return pvVar1;
}


