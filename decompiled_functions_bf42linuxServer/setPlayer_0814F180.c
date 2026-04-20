// Original: setPlayer
// Cleaned: setPlayer
// Address: 0x0814F180


/* dice::bf::PlayerActionManager::setPlayer(dice::bf::BFPlayer*) */

void __thiscall
dice::bf::PlayerActionManager::setPlayer(PlayerActionManager *this,BFPlayer *param_1)

{
  *(BFPlayer **)(this + 0x70) = param_1;
  return;
}

