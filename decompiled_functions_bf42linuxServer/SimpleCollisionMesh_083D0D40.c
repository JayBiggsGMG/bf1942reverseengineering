// Original: ~SimpleCollisionMesh
// Cleaned: SimpleCollisionMesh
// Address: 0x083D0D40


/* dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh() */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh(SimpleCollisionMesh *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_addRef_086f5ac8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f5b14;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5b44;
  Bsp::~Bsp((Bsp *)(this + 0x4c));
  for (iVar1 = *(int *)(this + 0x40); iVar1 != *(int *)(this + 0x44); iVar1 = iVar1 + 8) {
  }
  std::__simple_alloc<dice::ref2::geom::CollisionFace,std::__default_alloc_template<true,0>>::
  deallocate(*(CollisionFace **)(this + 0x40),
             *(int *)(this + 0x48) - (int)*(CollisionFace **)(this + 0x40) >> 3);
  for (iVar1 = *(int *)(this + 0x34); iVar1 != *(int *)(this + 0x38); iVar1 = iVar1 + 0x10) {
  }
  std::__simple_alloc<dice::ref2::geom::CollisionVertex,std::__default_alloc_template<true,0>>::
  deallocate(*(CollisionVertex **)(this + 0x34),
             *(int *)(this + 0x3c) - (int)*(CollisionVertex **)(this + 0x34) >> 4);
  operator_delete(this);
  return;
}

