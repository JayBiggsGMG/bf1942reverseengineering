/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh
 * Entry: 002f6a50
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh() */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh(SimpleCollisionMesh *this)

{
  *(undefined ***)this = &PTR_addRef_0091eb18;
  *(undefined ***)(this + 4) = &PTR_addRef_0091eb64;
  *(undefined ***)(this + 8) = &PTR_addRef_0091eb94;
  Bsp::~Bsp((Bsp *)(this + 0x4c));
  std::
  __vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
                  *)(this + 0x40));
  std::
  __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                    *)(this + 0x34));
  operator_delete(this);
  return;
}


