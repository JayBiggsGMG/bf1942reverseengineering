// Original: ~QuadTreeCuller
// Cleaned: QuadTreeCuller
// Address: 0x081AAF40


/* dice::ref2::world::QuadTreeCuller::~QuadTreeCuller() */

void __thiscall dice::ref2::world::QuadTreeCuller::~QuadTreeCuller(QuadTreeCuller *this)

{
  *(undefined ***)this = &PTR_addRef_086ce0a8;
  if (nodeMemoryPool != (int *)0x0) {
    (**(code **)(*nodeMemoryPool + 4))(nodeMemoryPool);
    nodeMemoryPool = (int *)0x0;
  }
  if (objectMemoryPool != (int *)0x0) {
    (**(code **)(*objectMemoryPool + 4))(objectMemoryPool);
    objectMemoryPool = (int *)0x0;
  }
  operator_delete(this);
  return;
}

