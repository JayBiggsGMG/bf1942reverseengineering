/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::stopUpdate
 * Entry: 0026b1f4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::stopUpdate() */

void __thiscall dice::matchmaking::gamespy::GameSpyLanJoin::stopUpdate(GameSpyLanJoin *this)

{
  this[0x10] = (GameSpyLanJoin)0x0;
  _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
  return;
}


