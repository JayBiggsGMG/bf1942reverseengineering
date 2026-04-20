/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::cleanAPISpecifics
 * Entry: 0028315c
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::cleanAPISpecifics() */

void __thiscall dice::ref2::io::KeyboardDevice::cleanAPISpecifics(KeyboardDevice *this)

{
  if (*(int **)(this + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x210) + 8))();
    *(undefined4 *)(this + 0x210) = 0;
  }
  return;
}


