/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::handlePickup
 * Entry: 000f31c0
 * Naming: semantic
 */


/* dice::ref2::world::Kit::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Kit::handlePickup(Kit *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c),param_1);
  if (iVar1 == 0x9493) {
    iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (iVar1 != 0) {
      (**(code **)(*objectManager + 0xcc))(objectManager,this);
    }
    (**(code **)(*(int *)param_2 + 0x18c))(param_2,this);
  }
  return;
}


