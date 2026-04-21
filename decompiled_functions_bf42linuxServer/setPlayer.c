// Original: setPlayer
// Cleaned: setPlayer
// Address: 0x0811D0D0


/* dice::bf::ClientConnection::setPlayer(dice::bf::BFPlayer*) */

void __thiscall dice::bf::ClientConnection::setPlayer(ClientConnection *this,BFPlayer *param_1)

{
  *(BFPlayer **)(this + 4) = param_1;
  if (*(PlayerActionManager **)(this + 0x1c) != (PlayerActionManager *)0x0) {
    PlayerActionManager::setPlayer(*(PlayerActionManager **)(this + 0x1c),param_1);
  }
  if (*(GhostManager **)(this + 0x24) == (GhostManager *)0x0) {
    return;
  }
  GhostManager::setPlayer(*(GhostManager **)(this + 0x24),param_1);
  return;
}

