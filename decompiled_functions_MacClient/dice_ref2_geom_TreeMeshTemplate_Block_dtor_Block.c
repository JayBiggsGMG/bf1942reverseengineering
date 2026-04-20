/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::Block::~Block
 * Entry: 00874d94
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::Block::~Block() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::Block::~Block(Block *this)

{
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  std::string::~string((string *)(this + 8));
  return;
}


