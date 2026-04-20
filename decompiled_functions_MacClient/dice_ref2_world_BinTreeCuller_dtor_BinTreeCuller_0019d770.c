/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::~BinTreeCuller
 * Entry: 0019d770
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::~BinTreeCuller() */

void __thiscall dice::ref2::world::BinTreeCuller::~BinTreeCuller(BinTreeCuller *this)

{
  *(undefined ***)this = &PTR_addRef_0090d138;
  (**(code **)(*(int *)this + 0x24))();
  if (*(int **)(this + 0x230) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x230) + 4))();
  }
  operator_delete(this);
  return;
}


