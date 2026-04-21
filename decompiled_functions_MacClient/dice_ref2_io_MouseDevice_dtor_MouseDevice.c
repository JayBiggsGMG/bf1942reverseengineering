/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::~MouseDevice
 * Entry: 00283d8c
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::~MouseDevice() */

void __thiscall dice::ref2::io::MouseDevice::~MouseDevice(MouseDevice *this)

{
  *(undefined ***)this = &PTR_addRef_0091a33c;
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 0x20))();
    (**(code **)(**(int **)(this + 0x54) + 8))();
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (*(int *)(this + 0x58) != 0) {
    cleanAPISpecifics(this);
  }
  return;
}


