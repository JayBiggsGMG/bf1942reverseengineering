/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::closeSky
 * Entry: 00356cc0
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::closeSky() */

void __thiscall dice::ref2::fx::Sky::closeSky(Sky *this)

{
  removeAll(this);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 0x10))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  this[0x3c] = (Sky)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 4))();
    *(undefined4 *)(this + 0x60) = 0;
  }
  if (*(int **)(this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x5c) + 4))();
    *(undefined4 *)(this + 0x5c) = 0;
  }
  return;
}


