/*
 * Program: Battlefield 1942
 * Function: FUN_0058e3a8
 * Entry: 0058e3a8
 * Naming: address-based
 */


undefined8 FUN_0058e3a8(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::showPorts(dice::bf::setup);
  }
  return 0;
}


