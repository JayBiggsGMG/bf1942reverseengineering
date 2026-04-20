/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::~Driver
 * Entry: 0021f224
 * Naming: semantic
 */


/* dice::mills::pc::Driver::~Driver() */

void __thiscall dice::mills::pc::Driver::~Driver(Driver *this)

{
  *(undefined ***)this = &PTR__Driver_00913fa8;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 8))();
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 8))();
  }
  *(undefined ***)this = &PTR__IDriver_00968ff8;
  operator_delete(this);
  return;
}


