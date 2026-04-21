/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::enable
 * Entry: 0046b160
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::enable() */

void __thiscall dice::bf::menu::Vehicle::enable(Vehicle *this)

{
  this[0x2c] = (Vehicle)0x1;
  *(undefined4 *)(*(int *)(this + 0xc) + 0x20) = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 0xc) = 0;
  *(float *)(*(int *)(this + 0x14) + 8) = 0.0;
  return;
}


