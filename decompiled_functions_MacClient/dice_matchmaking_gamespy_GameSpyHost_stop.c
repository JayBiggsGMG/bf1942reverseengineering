/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::stop
 * Entry: 00269800
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::stop() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::stop(GameSpyHost *this)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    _gcd_disconnect_all(0x21d);
    if (*(int *)(this + 0x1018) != -1) {
      _gcd_disconnect_all();
    }
    _qr_send_exiting(0);
    _qr_shutdown(0);
    this[0x14] = (GameSpyHost)0x0;
  }
  return;
}


