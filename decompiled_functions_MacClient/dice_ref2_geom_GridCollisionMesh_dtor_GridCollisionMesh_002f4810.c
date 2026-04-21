/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::~GridCollisionMesh
 * Entry: 002f4810
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::~GridCollisionMesh() */

void __thiscall dice::ref2::geom::GridCollisionMesh::~GridCollisionMesh(GridCollisionMesh *this)

{
  *(undefined ***)this = &PTR_addRef_0091ea18;
  *(undefined ***)(this + 4) = &PTR_addRef_0091ea50;
  std::__vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)(this + 0x80));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x74));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x68));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x5c));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x50));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x44));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x38));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x2c));
  std::
  __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                    *)(this + 0x1c));
  operator_delete(this);
  return;
}


