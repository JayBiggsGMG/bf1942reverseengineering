/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::handleInput
 * Entry: 00031d0c
 * Naming: semantic
 */


/* dice::ref2::world::Player::handleInput(dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::Player::handleInput(PlayerInput *param_1,float param_2)

{
  int *piVar1;
  undefined8 in_r4;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))((double)param_2,piVar1,param_1,in_r4);
  }
  return;
}


