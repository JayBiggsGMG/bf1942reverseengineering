/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::setPlayer
 * Entry: 003e1e98
 * Naming: semantic
 */


/* dice::bf::GhostManager::setPlayer(dice::bf::BFPlayer*) */

void __thiscall dice::bf::GhostManager::setPlayer(GhostManager *this,BFPlayer *param_1)

{
  *(BFPlayer **)(this + 0xe4) = param_1;
  return;
}


