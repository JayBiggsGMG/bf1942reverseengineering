/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::cleanAPISpecifics
 * Entry: 002817f0
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::cleanAPISpecifics() */

void __thiscall dice::ref2::io::GameControllerDevice::cleanAPISpecifics(GameControllerDevice *this)

{
  if (*(int **)(this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xac) + 8))();
    *(undefined4 *)(this + 0xac) = 0;
  }
  return;
}


