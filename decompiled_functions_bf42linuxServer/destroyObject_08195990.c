// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x08195990


/* dice::ref2::world::BinTreeCuller::destroyObject(unsigned int) */

void __thiscall dice::ref2::world::BinTreeCuller::destroyObject(BinTreeCuller *this,uint param_1)

{
  if ((this[0xa34] == (BinTreeCuller)0x0) && (param_1 != 0)) {
    removeNode(this,(Node *)param_1);
    (**(code **)(**(int **)(this + 0x230) + 0x10))(*(int **)(this + 0x230),param_1);
  }
  return;
}

