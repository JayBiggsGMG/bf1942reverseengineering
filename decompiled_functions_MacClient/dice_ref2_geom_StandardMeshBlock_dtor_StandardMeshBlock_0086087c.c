/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshBlock::~StandardMeshBlock
 * Entry: 0086087c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshBlock::~StandardMeshBlock() */

void __thiscall dice::ref2::geom::StandardMeshBlock::~StandardMeshBlock(StandardMeshBlock *this)

{
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  std::string::~string((string *)this);
  return;
}


