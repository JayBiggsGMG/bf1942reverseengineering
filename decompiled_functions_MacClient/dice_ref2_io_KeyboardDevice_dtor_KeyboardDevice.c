/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::~KeyboardDevice
 * Entry: 00283208
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::~KeyboardDevice() */

void __thiscall dice::ref2::io::KeyboardDevice::~KeyboardDevice(KeyboardDevice *this)

{
  *(undefined ***)this = &PTR_addRef_0091a2d8;
  if (*(int **)(this + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20c) + 0x20))();
    (**(code **)(**(int **)(this + 0x20c) + 8))();
    *(undefined4 *)(this + 0x20c) = 0;
  }
  if (*(int *)(this + 0x210) != 0) {
    cleanAPISpecifics(this);
  }
  return;
}


