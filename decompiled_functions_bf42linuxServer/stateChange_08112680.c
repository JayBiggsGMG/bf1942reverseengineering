// Original: stateChange
// Cleaned: stateChange
// Address: 0x08112680


/* dice::matchmaking::gamespy::GameSpyHost::stateChange() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::stateChange(GameSpyHost *this)

{
  if (this[0x14] == (GameSpyHost)0x0) {
    return;
  }
  qr_send_statechanged();
  return;
}

