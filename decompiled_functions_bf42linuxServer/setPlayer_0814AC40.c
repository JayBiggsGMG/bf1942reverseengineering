// Original: setPlayer
// Cleaned: setPlayer
// Address: 0x0814AC40


/* dice::bf::GhostManager::setPlayer(dice::bf::BFPlayer*) */

void __thiscall dice::bf::GhostManager::setPlayer(GhostManager *this,BFPlayer *param_1)

{
  *(BFPlayer **)(this + 0xfc) = param_1;
  return;
}

