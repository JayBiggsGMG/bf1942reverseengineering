// Original: ~GridCollisionLeaf
// Cleaned: GridCollisionLeaf
// Address: 0x083C71B0


/* dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf() */

void __thiscall dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf(GridCollisionLeaf *this)

{
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x34),*(int *)(this + 0x3c) - (int)*(uint **)(this + 0x34) >> 2);
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 0x28),*(int *)(this + 0x30) - (int)*(ushort **)(this + 0x28) >> 1);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x1c),*(int *)(this + 0x24) - (int)*(uint **)(this + 0x1c) >> 2);
  return;
}

