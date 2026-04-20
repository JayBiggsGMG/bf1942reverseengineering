/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::exit
 * Entry: 00168d24
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::exit(__bool8) */

void dice::ref2::world::FreeCamera::exit(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,0,0xffffffffffffffff);
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  return;
}


