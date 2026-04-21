/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::stopUpdate
 * Entry: 0026a950
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::stopUpdate() */

void __thiscall dice::matchmaking::gamespy::GameSpyJoin::stopUpdate(GameSpyJoin *this)

{
  this[0x10] = (GameSpyJoin)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
  return;
}


