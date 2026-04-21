/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::exitPlayer
 * Entry: 00168d7c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::exitPlayer() */

undefined8 __thiscall dice::ref2::world::FreeCamera::exitPlayer(FreeCamera *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x128);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,0,0xffffffffffffffff);
    *(undefined4 *)(this + 0x128) = 0;
  }
  return 0;
}


