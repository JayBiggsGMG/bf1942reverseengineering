/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>::~pair
 * Entry: 0086d6c0
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock>::~pair() */

void __thiscall
std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>::~pair
          (pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock> *this)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  string::~string((string *)(this + 4));
  return;
}


