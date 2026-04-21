/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::handlePickup
 * Entry: 00551098
 * Naming: semantic
 */


/* dice::bf::Game::handlePickup(dice::ref2::world::IPlayerObject*, dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::Game::handlePickup
               (undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_2 + 8))(param_2,&DAT_0000c49c);
  }
  (**(code **)(*piVar1 + 0xc))(piVar1,param_3,param_4);
  return;
}


