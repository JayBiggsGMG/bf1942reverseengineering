/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::exit
 * Entry: 00168ca0
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::exit(dice::ref2::world::IPlayer*) */

undefined8 dice::ref2::world::FreeCamera::exit(IPlayer *param_1)

{
  if (*(int *)(param_1 + 0x128) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  return 1;
}


