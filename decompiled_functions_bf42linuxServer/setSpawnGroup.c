// Original: setSpawnGroup
// Cleaned: setSpawnGroup
// Address: 0x08064A00


/* dice::bf::Game::setSpawnGroup(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::Game::setSpawnGroup(Game *this,BFPlayer *param_1,int param_2)

{
  if (param_1 != (BFPlayer *)0x0) {
    *(int *)(param_1 + 0x90) = param_2;
  }
  return;
}

