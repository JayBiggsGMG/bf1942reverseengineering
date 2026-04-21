/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::cleanAPISpecifics
 * Entry: 00283c68
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::cleanAPISpecifics() */

void __thiscall dice::ref2::io::MouseDevice::cleanAPISpecifics(MouseDevice *this)

{
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 8))();
    *(undefined4 *)(this + 0x58) = 0;
  }
  return;
}


