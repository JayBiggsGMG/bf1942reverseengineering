/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::FileStreamIn::~FileStreamIn
 * Entry: 0021f8b8
 * Naming: semantic
 */


/* dice::mills::pc::FileStreamIn::~FileStreamIn() */

void __thiscall dice::mills::pc::FileStreamIn::~FileStreamIn(FileStreamIn *this)

{
  *(undefined ***)this = &PTR_open_00913fe0;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  (**(code **)(*(int *)this + 8))(this);
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  operator_delete(this);
  return;
}


