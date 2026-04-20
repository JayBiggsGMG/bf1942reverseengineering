// Original: update
// Cleaned: update
// Address: 0x08052D70


/* dice::bf::BfMultiplayerLobby::update() */

void __thiscall dice::bf::BfMultiplayerLobby::update(BfMultiplayerLobby *this)

{
  if (*(HostMatchmaking **)(this + 8) == (HostMatchmaking *)0x0) {
    return;
  }
  matchmaking::HostMatchmaking::update(*(HostMatchmaking **)(this + 8));
  return;
}

