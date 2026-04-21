/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::~GameControllerDevice
 * Entry: 00281974
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::~GameControllerDevice() */

void __thiscall
dice::ref2::io::GameControllerDevice::~GameControllerDevice(GameControllerDevice *this)

{
  *(undefined ***)this = &PTR_addRef_0091a228;
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
    *(undefined4 *)(this + 0x40) = 0;
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0x20))();
    (**(code **)(**(int **)(this + 0x3c) + 8))();
    *(undefined4 *)(this + 0x3c) = 0;
    *(undefined4 *)(this + 0x9c) = 0xffffffff;
  }
  if (*(int *)(this + 0xac) != 0) {
    cleanAPISpecifics(this);
  }
  return;
}


