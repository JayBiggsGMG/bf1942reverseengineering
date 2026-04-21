/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::~QuadTreeCuller
 * Entry: 001a80b8
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::~QuadTreeCuller() */

void __thiscall dice::ref2::world::QuadTreeCuller::~QuadTreeCuller(QuadTreeCuller *this)

{
  *(undefined ***)this = &PTR_addRef_0090d3c8;
  if (nodeMemoryPool != (int *)0x0) {
    (**(code **)(*nodeMemoryPool + 4))();
    nodeMemoryPool = (int *)0x0;
  }
  if (objectMemoryPool != (int *)0x0) {
    (**(code **)(*objectMemoryPool + 4))();
    objectMemoryPool = (int *)0x0;
  }
  operator_delete(this);
  return;
}


