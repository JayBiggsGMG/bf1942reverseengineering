// Original: spawnPlayer
// Cleaned: spawnPlayer
// Address: 0x080654D0


/* dice::bf::Game::spawnPlayer(int) */

bool __thiscall dice::bf::Game::spawnPlayer(Game *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x24))(this,param_1);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x154))(this,iVar1,0,0);
  }
  return iVar1 != 0;
}

