/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::update
 * Entry: 0026b0d0
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::update() */

void __thiscall dice::matchmaking::gamespy::GameSpyLanJoin::update(GameSpyLanJoin *this)

{
  if (this[0x10] != (GameSpyLanJoin)0x0) {
    _ServerBrowserThink(*(undefined4 *)(this + 0x18));
  }
  return;
}


