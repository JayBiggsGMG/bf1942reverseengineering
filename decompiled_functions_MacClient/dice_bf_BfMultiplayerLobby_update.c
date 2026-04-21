/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::update
 * Entry: 00541814
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::update() */

void __thiscall dice::bf::BfMultiplayerLobby::update(BfMultiplayerLobby *this)

{
  if (*(JoinMatchmaking **)(this + 4) != (JoinMatchmaking *)0x0) {
    matchmaking::JoinMatchmaking::update(*(JoinMatchmaking **)(this + 4));
  }
  if (*(HostMatchmaking **)(this + 8) != (HostMatchmaking *)0x0) {
    matchmaking::HostMatchmaking::update(*(HostMatchmaking **)(this + 8));
  }
  return;
}


