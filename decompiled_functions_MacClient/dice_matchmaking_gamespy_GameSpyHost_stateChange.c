/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::stateChange
 * Entry: 0026a020
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::stateChange() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::stateChange(GameSpyHost *this)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    _qr_send_statechanged(0);
  }
  return;
}


