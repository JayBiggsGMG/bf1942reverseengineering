// Original: stop
// Cleaned: stop
// Address: 0x08111DB0


/* dice::matchmaking::gamespy::GameSpyHost::stop() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::stop(GameSpyHost *this)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    gcd_disconnect_all(0x21d);
    if (*(int *)(this + 0x1020) != -1) {
      gcd_disconnect_all(*(int *)(this + 0x1020));
    }
    qr_send_exiting(0);
    qr_shutdown(0);
    this[0x14] = (GameSpyHost)0x0;
  }
  return;
}

