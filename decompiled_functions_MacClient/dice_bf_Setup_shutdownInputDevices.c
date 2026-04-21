/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::shutdownInputDevices
 * Entry: 005d6414
 * Naming: semantic
 */


/* dice::bf::Setup::shutdownInputDevices() */

undefined8 __thiscall dice::bf::Setup::shutdownInputDevices(Setup *this)

{
  ThreadedInput *this_00;
  
  this_00 = *(ThreadedInput **)(this + 0x1a8);
  if (this_00 != (ThreadedInput *)0x0) {
    ThreadedInput::~ThreadedInput(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x1a8) = 0;
  }
  if (ref2::io::inputDeviceManager != (int *)0x0) {
    (**(code **)(*ref2::io::inputDeviceManager + 4))();
  }
  return 1;
}


