// Original: setLocalHumanPlayer
// Cleaned: setLocalHumanPlayer
// Address: 0x08268050


/* dice::ref2::world::PlayerManager::setLocalHumanPlayer(int) */

void __thiscall
dice::ref2::world::PlayerManager::setLocalHumanPlayer(PlayerManager *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1);
  *(undefined4 *)(this + 0x44) = uVar1;
  return;
}

