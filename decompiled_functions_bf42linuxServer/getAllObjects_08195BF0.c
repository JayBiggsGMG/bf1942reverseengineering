// Original: getAllObjects
// Cleaned: getAllObjects
// Address: 0x08195BF0


/* dice::ref2::world::BinTreeCuller::getAllObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&) */

void __thiscall dice::ref2::world::BinTreeCuller::getAllObjects(BinTreeCuller *this,vector *param_1)

{
  *(vector **)(this + 0x224) = param_1;
  if (*(Node **)(this + 8) == (Node *)0x0) {
    return;
  }
  getAllObjects(this,*(Node **)(this + 8));
  return;
}

