// Original: killPlayer
// Cleaned: killPlayer
// Address: 0x08065580


/* dice::bf::Game::killPlayer(int) */

bool __thiscall dice::bf::Game::killPlayer(Game *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x24))(this,param_1);
  return iVar1 != 0;
}

