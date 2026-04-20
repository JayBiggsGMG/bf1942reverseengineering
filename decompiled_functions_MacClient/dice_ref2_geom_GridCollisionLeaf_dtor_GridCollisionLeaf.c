/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf
 * Entry: 002f3f64
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf() */

void __thiscall dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf(GridCollisionLeaf *this)

{
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x34));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x28));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  return;
}


