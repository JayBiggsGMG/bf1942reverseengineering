/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::serverListFullUpdate
 * Entry: 0026b100
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::serverListFullUpdate() */

void __thiscall
dice::matchmaking::gamespy::GameSpyLanJoin::serverListFullUpdate(GameSpyLanJoin *this)

{
  this[0x10] = (GameSpyLanJoin)0x1;
  _ServerBrowserClear(*(undefined4 *)(this + 0x18));
  _ServerBrowserLANUpdate(*(undefined4 *)(this + 0x18),1,22000,0x55fa);
  return;
}


