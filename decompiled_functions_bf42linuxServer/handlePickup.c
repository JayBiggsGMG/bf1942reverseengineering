// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x08064B50


/* dice::bf::Game::handlePickup(dice::ref2::world::IPlayerObject*, dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*, bool) */

void __thiscall
dice::bf::Game::handlePickup
          (Game *this,IPlayerObject *param_1,IPlayer *param_2,IPlayerObject *param_3,bool param_4)

{
  int *in_EAX;
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (param_1 != (IPlayerObject *)0x0) {
    in_EAX = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_IItemObject);
    piVar1 = in_EAX;
  }
  (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,in_EAX);
  return;
}

