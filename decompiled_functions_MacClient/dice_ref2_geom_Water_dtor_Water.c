/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::~Water
 * Entry: 002cc964
 * Naming: semantic
 */


/* dice::ref2::geom::Water::~Water() */

void __thiscall dice::ref2::geom::Water::~Water(Water *this)

{
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x50));
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 4))();
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 4))();
    *(undefined4 *)(this + 0x28) = 0;
  }
  return;
}


